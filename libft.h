/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhloufi <ykhloufi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 14:58:07 by ykhloufi          #+#    #+#             */
/*   Updated: 2026/11/10 14:58:16 by ykhloufi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

# include <stdio.h>
# include <stdlib.h>
# include <string.h>
# include <unistd.h>

/*
** Tests et conversions de caractères
*/

/* Renvoie 1 si c est une lettre (A-Z ou a-z), sinon 0. */
int				ft_isalpha(int c);
/* Renvoie 1 si c est un chiffre (0-9), sinon 0. */
int				ft_isdigit(int c);
/* Renvoie 1 si c est une lettre ou un chiffre, sinon 0. */
int				ft_isalnum(int c);
/* Renvoie 1 si c est dans la table ASCII (0 a 127), sinon 0. */
int				ft_isascii(int c);
/* Renvoie 1 si c est un caractere affichable (32 a 126), sinon 0. */
int				ft_isprint(int c);
/* Convertit une majuscule en minuscule. */
int				ft_tolower(int c);
/* Convertit une minuscule en majuscule. */
int				ft_toupper(int c);

/*
** Manipulation de chaînes de caractères (str)
*/

/* Calcule la longueur de str (sans le '\0'). */
size_t			ft_strlen(const char *str);
/* Convertit une chaine de chiffres en entier (int). */
int				ft_atoi(const char *nptr);
/* Cherche la 1re occurrence de c dans s (pointeur ou NULL). */
char			*ft_strchr(const char *s, int c);
/* Cherche la derniere occurrence de c dans s (pointeur ou NULL). */
char			*ft_strrchr(const char *s, int c);
/* Compare les n premiers caracteres de s1 et s2 (0 si identiques). */
int				ft_strncmp(const char *s1, const char *s2, size_t n);
/* Copie src dans dst (max size - 1 octets + '\0'), renvoie len(src). */
size_t			ft_strlcpy(char *dst, const char *src, size_t size);
/* Ajoute src a la fin de dst (max size), renvoie longueur totale. */
size_t			ft_strlcat(char *dst, const char *src, size_t size);
/* Cherche la sous-chaine little dans les len premiers octets de big. */
char			*ft_strnstr(const char *big, const char *little, size_t len);

/*
** Manipulation de la mémoire brute (mem)
*/

/* Remplit les n premiers octets de s avec l'octet c. */
void			*ft_memset(void *s, int c, size_t n);
/* Met a zero ('\0') les n premiers octets de s. */
void			ft_bzero(void *s, size_t n);
/* Copie n octets de src vers dest (sans chevauchement). */
void			*ft_memcpy(void *dest, const void *src, size_t n);
/* Cherche l'octet c dans les n premiers octets de s. */
void			*ft_memchr(const void *s, int c, size_t n);
/* Compare les n premiers octets de s1 et s2. */
int				ft_memcmp(const void *s1, const void *s2, size_t n);
/* Copie len octets de src vers dst (gere le chevauchement). */
void			*ft_memmove(void *dst, const void *src, size_t len);

/*
** Allocation dynamique (malloc) — Partie 1 & 2
*/

/* Alloue (count * size) octets et met tout a zero. */
void			*ft_calloc(size_t count, size_t size);
/* Alloue et renvoie une copie exacte de la chaine s. */
char			*ft_strdup(const char *s);
/* Extrait une sous-chaine de s depuis start de taille max len. */
char			*ft_substr(char const *s, unsigned int start, size_t len);
/* Alloue et renvoie la concatenation de s1 et s2. */
char			*ft_strjoin(char const *s1, char const *s2);
/* Alloue s1 sans les caracteres de set au debut et a la fin. */
char			*ft_strtrim(char const *s1, char const *set);
/* Decoupe s selon le delimiteur c et renvoie un tableau alloue. */
char			**ft_split(char const *s, char c);
/* Convertit un entier (int) en chaine de caracteres allouee. */
char			*ft_itoa(int n);
/* Applique f a chaque caractere de s et renvoie une nouvelle chaine. */
char			*ft_strmapi(char const *s, char (*f)(unsigned int, char));
/* Applique f a chaque caractere de s en le modifiant directement. */
void			ft_striteri(char *s, void (*f)(unsigned int, char*));

/*
** Écriture sur descripteur de fichier (fd) — Partie 2
*/

/* Ecrit le caractere c sur le descripteur de fichier fd. */
void			ft_putchar_fd(char c, int fd);
/* Ecrit la chaine s sur le descripteur de fichier fd. */
void			ft_putstr_fd(char *s, int fd);
/* Ecrit la chaine s suivie d'un retour a la ligne sur fd. */
void			ft_putendl_fd(char *s, int fd);
/* Ecrit l'entier n sur le descripteur de fichier fd. */
void			ft_putnbr_fd(int n, int fd);

/*
** Liste chaînée t_list — Partie 3
*/

typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}					t_list;

/* Alloue et renvoie un nouveau maillon initialise avec content. */
t_list			*ft_lstnew(void *content);
/* Ajoute le maillon new au debut de la liste lst. */
void			ft_lstadd_front(t_list **lst, t_list *new);
/* Compte et renvoie le nombre de maillons de la liste lst. */
unsigned int	ft_lstsize(t_list *lst);
/* Renvoie le dernier maillon de la liste lst (ou NULL si vide). */
t_list			*ft_lstlast(t_list *lst);
/* Ajoute le maillon new a la fin de la liste lst. */
void			ft_lstadd_back(t_list **lst, t_list *new);
/* Libere le contenu d'un maillon avec del puis libere le maillon. */
void			ft_lstdelone(t_list *lst, void (*del)(void *));
/* Supprime et libere tous les maillons depuis lst et met *lst a NULL. */
void			ft_lstclear(t_list **lst, void (*del)(void *));
/* Parcourt la liste lst et applique f au contenu de chaque maillon. */
void			ft_lstiter(t_list *lst, void (*f)(void *));
/* Cree une nouvelle liste en appliquant f a chaque maillon de lst. */
t_list			*ft_lstmap(t_list *lst, void *(*f)(void *),
					void (*del)(void *));

#endif