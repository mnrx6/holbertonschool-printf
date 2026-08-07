#include "main.h"

/**
 * print_number_base - recursively prints an unsigned number in a base
 * @n: the number to print
 * @base: the numeric base to print in (2 to 16)
 * @uppercase: non-zero to use uppercase digits above 9
 *
 * Return: number of characters printed
 */
int print_number_base(unsigned long n, unsigned int base, int uppercase)
{
	char *digits = "0123456789abcdef";
	int count = 0;

	if (uppercase)
		digits = "0123456789ABCDEF";
	if (n >= base)
		count += print_number_base(n / base, base, uppercase);
	count += _putchar(digits[n % base]);
	return (count);
}

/**
 * print_int - prints a signed decimal integer argument
 * @args: the list of variadic arguments; next one is read as int
 *
 * Return: number of characters printed
 */
int print_int(va_list args)
{
	long n = va_arg(args, int);
	int count = 0;

	if (n < 0)
	{
		count += _putchar('-');
		n = -n;
	}
	count += print_number_base(n, 10, 0);
	return (count);
}
