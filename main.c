#include "libftprintf.h"
#include <stdio.h>

int main()
{
	char *str = "";

	ft_printf("Esse é o fake do 'c': %c.\n", 'a');
	printf("Esse é o original do 'c': %c.\n", 'a');
	ft_printf("Esse é o fake do 's': %s.\n" , str);
	printf("Esse é o original do 's': %s.\n", str);
	ft_printf("Esse é o fake do 'p': %p.\n", &str);
	printf("Esse é o original do 'p': %p.\n", &str);
	ft_printf("Esse é o fake do 'd': %d.\n", 40);
	printf("Esse é o original do 'd': %d.\n", 40);
	ft_printf("Esse é o fake do 'i': %i.\n", -2147483648);
	printf("Esse é o original do 'i': %i.\n", -2147483648);
	ft_printf("Esse é o fake do 'u': %u.\n", 64);
	printf("Esse é o original do 'u': %u.\n", 64);
	ft_printf("Esse é o fake do 'x': %x.\n", 300);
	printf("Esse é o original do 'x': %x.\n", 300);
	ft_printf("Esse é o fake do 'X': %X.\n", 300);
	printf("Esse é o original do 'X': %X.\n", 300);
	ft_printf("Esse é o fake 'PORCENTAGEM': %%.\n");
	printf("Esse é o original 'PORCENTAGEM': %%.\n");

	return (0);
}
