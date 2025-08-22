/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ryachan <ryachan@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 01:32:55 by ryachan           #+#    #+#             */
/*   Updated: 2025/08/23 01:32:55 by ryachan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "libft/libft.h"
# include <stdarg.h>
# include <unistd.h>
# include <stdlib.h>

int ft_print_str(char *str);
int ft_print_char(char c);
int ft_print_int(int n);
int ft_print_hex_lower(unsigned long num);
int ft_print_hex_upper(unsigned long num);
int ft_print_ptr(void *ptr);
int ft_print_uint(unsigned int n);
int ft_print_percent(void);
int count_num(unsigned int num);
int ft_format(va_list args, char format);
int ft_printf(const char *format, ...);

#endif