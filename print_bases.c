#include "main.h"

/**
 * print_unsigned - prints an unsigned decimal integer argument
 * @args: the list of variadic arguments; next one is read as unsigned
 *
 * Return: number of characters printed
 */
int print_unsigned(va_list args)
{
	return (print_number_base(va_arg(args, unsigned int), 10, 0));
}

/**
 * print_octal - prints an unsigned integer argument in octal
 * @args: the list of variadic arguments; next one is read as unsigned
 *
 * Return: number of characters printed
 */
int print_octal(va_list args)
{
	return (print_number_base(va_arg(args, unsigned int), 8, 0));
}

/**
 * print_hex_lower - prints an unsigned integer argument in lowercase hex
 * @args: the list of variadic arguments; next one is read as unsigned
 *
 * Return: number of characters printed
 */
int print_hex_lower(va_list args)
{
	return (print_number_base(va_arg(args, unsigned int), 16, 0));
}

/**
 * print_hex_upper - prints an unsigned integer argument in uppercase hex
 * @args: the list of variadic arguments; next one is read as unsigned
 *
 * Return: number of characters printed
 */
int print_hex_upper(va_list args)
{
	return (print_number_base(va_arg(args, unsigned int), 16, 1));
}
