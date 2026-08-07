#include "main.h"

/**
 * print_char - prints a single character argument
 * @args: the list of variadic arguments; next one is read as int
 *
 * Return: number of characters printed (always 1)
 */
int print_char(va_list args)
{
	return (_putchar(va_arg(args, int)));
}

/**
 * print_percent - prints a literal percent sign
 * @args: the list of variadic arguments (unused)
 *
 * Return: number of characters printed (always 1)
 */
int print_percent(va_list args)
{
	(void)args;
	return (_putchar('%'));
}
