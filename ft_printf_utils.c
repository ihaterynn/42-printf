/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ryachan <ryachan@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 01:32:37 by ryachan           #+#    #+#             */
/*   Updated: 2025/08/23 01:32:37 by ryachan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "ft_printf.h"

int ft_print_hex_lower(unsigned long num)
{
    char *hexcode;
    char c;
    int count;

    count = 0;
    hexcode = "0123456789abcdef";
    if (num >= 16)
        count += ft_print_hex_lower(num / 16);
    c = hexcode[num % 16];
    write(1, &c, 1);
    return (count + 1);
}

int ft_print_hex_upper(unsigned long num)
{
    char *hexcode;
    char c;
    int count;

    count = 0;
    hexcode = "0123456789ABCDEF";
    if (num >= 16)
        count += ft_print_hex_upper(num / 16);
    c = hexcode[num % 16];
    write(1, &c, 1);
    return (count + 1);
}

int ft_print_ptr(void *ptr)
{
    unsigned long address;
    int bytes;

    if (ptr == NULL)
        return (write(1, "(nil)", 5));
    address = (unsigned long)ptr;
    write(1, "0x", 2);
    bytes = ft_print_hex_lower(address);
    return (bytes + 2);
}

int ft_print_int(int c)
{
    int i;
    char *str;

    str = ft_itoa(c);
    i = 0;
    while (str[i] != '\0')
    {
        write(1, &str[i], 1);
        i++;
    }
    free(str);
    return (i);
}

int ft_print_uint(unsigned int num)
{
    char digit;
    int count;

    count = 0;
    if (num > 9)
        count += ft_print_uint(num / 10);
    digit = (num % 10) + '0';
    write(1, &digit, 1);
    return (count + 1);
}