#include "main.h"

/**
 * print_binary - prints an unsigned integer argument in binary
 * @args: the list of variadic arguments; next one is read as unsigned
 *
 * Return: number of characters printed
 */
int print_binary(va_list args)
{
	return (print_number_base(va_arg(args, unsigned int), 2, 0));
}
