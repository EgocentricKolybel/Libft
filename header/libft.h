/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: desantos <desantos@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 12:42:40 by desantos          #+#    #+#             */
/*   Updated: 2026/04/25 10:47:20 by desantos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H
# include <unistd.h>
# include <stdlib.h>
# include <stddef.h>
# include <stdint.h>

typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;

/* "IS" Functions */
int		ft_isalpha(int c);
int		ft_isdigit(int c);
int		ft_isalnum(int c);
int		ft_isascii(int c);
int		ft_isprint(int c);

/* "TO" Functions */
int		ft_toupper(int c);
int		ft_tolower(int c);

/* "STR" Functions */
size_t	ft_strlen(const char *s);
char	*ft_strchr(const char *s, int c);
char	*ft_strrchr(const char *s, int c);
int		ft_strncmp(const char *s1, const char *s2, size_t n);
char	*ft_strnstr(const char *haystack, const char *needle, size_t len);
size_t	ft_strlcpy(char *dst, const char *src, size_t dstsize);
size_t	ft_strlcat(char *dst, const char *src, size_t dstsize);
char	*ft_strdup(const char *s1);

/* "MEM" Functions */
void	*ft_memset(void *b, int c, size_t len);
void	ft_bzero(void *s, size_t n);
void	*ft_memcpy(void *dst, const void *src, size_t n);
void	*ft_memmove(void *dst, const void *src, size_t len);
void	*ft_memchr(const void *s, int c, size_t n);
int		ft_memcmp(const void *s1, const void *s2, size_t n);

/* Alloc and Calloc */
int		ft_atoi(const char *str);
void	*ft_calloc(size_t count, size_t size);

/* Additional Functions */
char	*ft_substr(char const *s, unsigned int start, size_t len);
char	*ft_strjoin(char const *s1, char const *s2);
char	*ft_strtrim(char const *s1, char const *set);
char	**ft_split(char const *s, char c);
char	*ft_itoa(int n);
char	*ft_strmapi(char const *s, char (*f)(unsigned int, char));
void	ft_striteri(char *s, void (*f)(unsigned int, char *));

/* "PUT" Functions */
void	ft_putchar_fd(char c, int fd);
void	ft_putstr_fd(char *s, int fd);
void	ft_putendl_fd(char *s, int fd);
void	ft_putnbr_fd(int n, int fd);

/* Bónus */
t_list	*ft_lstnew(void *content);
void	ft_lstadd_front(t_list **lst, t_list *new);
int		ft_lstsize(t_list *lst);
t_list	*ft_lstlast(t_list *lst);
void	ft_lstadd_back(t_list **lst, t_list *new);
void	ft_lstdelone(t_list *lst, void (*del)(void *));
void	ft_lstclear(t_list **lst, void (*del)(void *));
void	ft_lstiter(t_list *lst, void (*f)(void *));
t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *));
/*
#include <stdio.h>

int main(void)
{
	// --- Teste da ft_itoa ---
	printf("--- Teste ft_itoa ---\n");
	char *res_itoa = ft_itoa(-2147483648);
	printf("Esperado: -2147483648 | Resultado: %s\n\n", res_itoa);
	free(res_itoa);

	// --- Teste da ft_split ---
	printf("--- Teste ft_split ---\n");
	char **res_split = ft_split("  Ola  tudo bem?  ", ' ');
	int i = 0;
	while (res_split && res_split[i])
	{
		printf("Palavra [%d]: %s\n", i, res_split[i]);
		free(res_split[i]); // Limpar cada palavra
		i++;
	}
	free(res_split); // Limpar o array principal
	printf("\n");

	// --- Teste da ft_strnstr ---
	printf("--- Teste ft_strnstr ---\n");
	char *h = "lorem ipsum dolor sit amet";
	char *n = "ipsum";
	printf("Procurando 'ipsum' em 15 chars: %s\n", ft_strnstr(h, n, 15));
	
	return (0);
}
*/

#endif