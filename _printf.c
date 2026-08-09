#include "main.h"
/**
 * _printf - Prints output according to a format
 * @format: format string
 *
 * Return: Number of characters printed, or -1 on failure
 */
int _printf(const char *format, ...)
{
	va_list args;
	int count = 0;
	const char *ptr;

	if (format == NULL)
		return (-1);

	ptr = format;
	va_start(args, format);

	while (*ptr != '\0')
	{
		if (*ptr == '%')
		{
			ptr++;

			if (*ptr == '\0')
			{
				va_end(args);
				return (-1);
			}

			if (*ptr == 'c')
				count += print_char(args);
			else if (*ptr == 's')
				count += print_string(args);
			else if (*ptr == 'i' || *ptr == 'd')
				count += print_int(args);
			else if (*ptr == 'b')
                                count += print_binary(args);
			else if (*ptr == 'u')
                                count += print_unsigned(args);
                        else if (*ptr == 'o')
                                count += print_octal(args);
                        else if (*ptr == 'x')
                                count += print_hex_lower(args);
                        else if (*ptr == 'X')
                                count += print_hex_upper(args);
			else if (*ptr == '%')
				count += _putchar('%');
			else
			{
				count += _putchar('%');
				count += _putchar(*ptr);
			}
		}
		else
		{
			count += _putchar(*ptr);
		}

		ptr++;
	}

	va_end(args);
	return (count);
}
