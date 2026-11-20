#include <stdio.h>
#include <limits.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>

int	ft_printf(const char *format, ...);

static int	g_fails = 0;

static void	check(const char *label, int r_std, int r_ft)
{
	if (r_std == r_ft)
		printf("  [OK] %s (ret = %d)\n", label, r_ft);
	else
	{
		printf("  [KO] %s -> STD: %d | FT: %d\n", label, r_std, r_ft);
		g_fails++;
	}
}

int	main(void)
{
	int		r1;
	int		r2;
	int		a = 1, b = 2, c = 3;
	char	*null_s = NULL;
	void	*null_p = NULL;
	char	*big_str;

	printf("=== 1. CAS LIMITES & NULL ===\n");
	r1 = printf("");
	r2 = ft_printf("");
	check("Chaine vide", r1, r2);

	r2 = ft_printf(NULL);
	if (r2 == -1)
		printf("  [OK] ft_printf(NULL) renvoie -1 sans segfault\n");
	else
	{
		printf("  [KO] ft_printf(NULL) a renvoye %d (attendu -1)\n", r2);
		g_fails++;
	}

	r1 = printf("%s%s%s\n", null_s, "", null_s);
	r2 = ft_printf("%s%s%s\n", null_s, "", null_s);
	check("Multiples NULL et vides colles", r1, r2);

	printf("\n=== 2. POURCENTAGES PIEGES ===\n");
	r1 = printf("%%%%%%\n");
	r2 = ft_printf("%%%%%%\n");
	check("Suite de %%%%%%", r1, r2);

	r1 = printf("%%d %%s %%p %%x\n");
	r2 = ft_printf("%%d %%s %%p %%x\n");
	check("Faux flags echappes", r1, r2);

	printf("\n=== 3. CHARS SPECIAUX & NON-IMPRIMABLES ===\n");
	r1 = printf("%c%c%c%c%c\n", '\0', '\n', '\t', 127, -1);
	r2 = ft_printf("%c%c%c%c%c\n", '\0', '\n', '\t', 127, -1);
	check("Chars \\0, \\n, \\t, 127, -1", r1, r2);

	printf("\n=== 4. POINTEURS EXTREMES (64 BITS) ===\n");
	r1 = printf("%p | %p | %p | %p | %p\n", null_p, (void *)0, (void *)1, (void *)LONG_MIN, (void *)ULONG_MAX);
	r2 = ft_printf("%p | %p | %p | %p | %p\n", null_p, (void *)0, (void *)1, (void *)LONG_MIN, (void *)ULONG_MAX);
	check("Pointeurs 0, 1, LONG_MIN, ULONG_MAX", r1, r2);

	r1 = printf("%p%p%p\n", &a, &b, &c);
	r2 = ft_printf("%p%p%p\n", &a, &b, &c);
	check("Pointeurs colles", r1, r2);

	printf("\n=== 5. ENTIERS EXTREMES & OVERFLOWS ===\n");
	r1 = printf("%d %i %d %i %d %i\n", 0, -0, INT_MAX, INT_MIN, INT_MAX + 1, INT_MIN - 1);
	r2 = ft_printf("%d %i %d %i %d %i\n", 0, -0, INT_MAX, INT_MIN, INT_MAX + 1, INT_MIN - 1);
	check("INT_MAX, INT_MIN et overflows volontaires", r1, r2);

	r1 = printf("%u %u %u %u %u\n", 0, 1, -1, INT_MIN, UINT_MAX);
	r2 = ft_printf("%u %u %u %u %u\n", 0, 1, -1, INT_MIN, UINT_MAX);
	check("Unsigned avec negatifs et UINT_MAX", r1, r2);

	printf("\n=== 6. HEXADECIMAL & TRONCATURE 32 BITS ===\n");
	r1 = printf("%x %X %x %X %x %X\n", 0, 0, INT_MIN, INT_MAX, -1, UINT_MAX);
	r2 = ft_printf("%x %X %x %X %x %X\n", 0, 0, INT_MIN, INT_MAX, -1, UINT_MAX);
	check("Hexa avec INT_MIN, -1, UINT_MAX", r1, r2);

	printf("\n=== 7. GROSSE CHAINE DYNAMIQUE (10 000 chars) ===\n");
	big_str = malloc(10001);
	if (big_str)
	{
		memset(big_str, 'A', 10000);
		big_str[10000] = '\0';
		r1 = printf("%s", big_str);
		r2 = ft_printf("%s", big_str);
		printf("\n");
		check("Chaine de 10 000 caracteres", r1, r2);
		free(big_str);
	}

	printf("\n=== 8. STRESS MULTI-ARGUMENTS (15 args) ===\n");
	r1 = printf("%c %s %p %d %i %u %x %X %% %c %s %p %d %u %x\n",
		'1', "two", &a, -3, 4, 5, 6, 7, '8', NULL, NULL, INT_MIN, UINT_MAX, 0xabcdef);
	r2 = ft_printf("%c %s %p %d %i %u %x %X %% %c %s %p %d %u %x\n",
		'1', "two", &a, -3, 4, 5, 6, 7, '8', NULL, NULL, INT_MIN, UINT_MAX, 0xabcdef);
	check("15 arguments melanges", r1, r2);

	printf("\n================ BILAN FINAL ================\n");
	if (g_fails == 0)
		printf("PARFAIT : 0 erreur sur tous les tests pousses !\n");
	else
		printf("ATTENTION : %d test(s) ont echoue.\n", g_fails);

	return (0);
}
