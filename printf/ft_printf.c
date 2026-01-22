/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sadavaas <sadavaas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 16:17:44 by sadavaas          #+#    #+#             */
/*   Updated: 2026/01/22 20:26:28 by sadavaas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdarg.h>
#include "ft_printf.h"

int ft_putchar(int c)
{
	write(1, &c, 1);
	return (1);
}

int ft_putstr(char *str)
{
	int i;
	i = 0;
	
	if(str == NULL)
		return(ft_putstr("(null)"));
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
	return(i);
}

int ft_signs(va_list args, const char format)
{
	int counting;
	counting = 0;
	if (format == 'c')
	{
		counting = counting + ft_putchar(va_arg(args, int));
	}
		if (format == 's')
	{
		counting = counting + ft_putstr(va_arg(args, char *));
	}
	return(counting);
}

int ft_printf(const char * format, ...)
{
	int i;
	int counting;
	va_list args;
	
	i = 0;
	counting = 0;
	va_start(args, format);
	while(format[i])
	{
		if(format[i] == '%')
		{
			counting = counting + ft_signs(args, format[i + 1]);
			i++;
		}
		else
			counting = counting + ft_putchar(format[i]);
		i++;
	}
	
	va_end(args);
	return (counting);
}


int main(void)
{

	ft_printf("hello %c \n", '9');
	ft_printf("hello %s \n", "maxim");
	
	return 0;
}