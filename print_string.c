#include "main.h"

/**
 * print_string - prints a string argument
 * @args: the list of variadic arguments; next one is read as char *
 *
 * Return: number of characters printed
 */
int print_string(va_list args)
{
	char *s = va_arg(args, char *);
	int count = 0;

	if (s == NULL)
		s = "(null)";
	while (s[count] != '\0')
		_putchar(s[count++]);
	return (count);
}
