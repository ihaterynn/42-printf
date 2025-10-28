/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ryachan <ryachan@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 01:32:24 by ryachan           #+#    #+#             */
/*   Updated: 2025/08/23 01:32:24 by ryachan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "ft_printf.h"

int ft_print_char(char c)
{
    write(1, &c, 1);
    return (1);
}

int ft_print_str(char *str)
{
    int i;

    if (str == NULL)
            return (write(1, "(null)", 6));
    i = 0;
    while (str[i] != '\0')
    {
        write(1, &str[i], 1);
        i++;
    }
    return (i);
}

int ft_print_percent(void)
{
    write(1, "%", 1);
    return (1);
}

int ft_format(va_list args, char format)
{
    int bytes;

    bytes = 0;
    if (format == 's')
        bytes += ft_print_str(va_arg(args, char *));
    if (format == 'c')
		bytes += ft_print_char(va_arg(args, int));
    if (format == 'd')
        bytes += ft_print_int(va_arg(args, int));
    if (format == 'i')
        bytes += ft_print_int(va_arg(args, int));
    if (format == 'x')
        bytes += ft_print_hex_lower(va_arg(args, unsigned int));
    if (format == 'X')
        bytes += ft_print_hex_upper(va_arg(args, unsigned int));
    if (format == 'p')
        bytes += ft_print_ptr(va_arg(args, void *));
    if (format == 'u')
        bytes += ft_print_uint(va_arg(args, unsigned int));
    if (format == '%')
        bytes += ft_print_percent();
    return (bytes);
}

int ft_printf(char const *str, ...)
{
    va_list args;
    int i;
    int bytes;

    bytes = 0;
    va_start(args, str);
    i = 0;
    while (str[i] != '\0')
    {
        if (str[i] == '%')
        {
            bytes += ft_format(args, str[i + 1]);
            i += 2;
        }
        else
            bytes += write(1, &str[i++], 1);
    }
    va_end(args);
    return (bytes);
}