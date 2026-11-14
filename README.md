_This activity has been created as part of the 42 curriculum by ykhloufi, yassine.khloufi@learner.42.tech._

----------------------------------------------------------------------------------------------------
Le fichier README.md doit contenir au minimum :

• La toute première ligne doit être en italique et se lire comme suit : « Cette activité a été créée
dans le cadre du programme de formation de 42 par <login1>[, <login2>[, <login3>[...]]]. »

• Une section « Description » présentant clairement l’activité, notamment son objectif et un bref
aperçu.

• Une section « Instructions » contenant toutes les informations pertinentes concernant la
compilation, l’installation et/ou l’exécution.

• Une section « Ressources » répertoriant les références classiques liées au sujet
(documentation, articles, tutoriels, etc.), ainsi qu’une description de la manière dont l’IA a été
utilisée — en précisant pour quelles tâches et quelles parties de l’activité.

➠ Des sections supplémentaires peuvent être requises en fonction de l’activité (par exemple, des
exemples d’utilisation, une liste des fonctionnalités, les choix techniques, etc.).
Tout ajout requis sera explicitement indiqué ci-dessous.

• Une description détaillée de la bibliothèque créée pour ce projet doit également être incluse.
----------------------------------------------------------------------------------------------------

# Description

Mettre ici une description en anglais

# Instructions

Mettre ici une instructions en anglais

# Ressources 📚

Dans le cadre de ce projet, l'IA a été utilisée comme un outil d'assistance pédagogique et de structuration, dans le respect des règles de l'école :

* **Compréhension des notions :** Explication de concepts théoriques du langage C (gestion de la mémoire, pointeurs, listes chaînées) et clarification du comportement attendu de certaines fonctions de la libc.
* **Entraînement :** Génération d'exercices pratiques ciblés pour assimiler la logique algorithmique avant de coder les fonctions du projet.
* **Débogage et optimisation :** Aide à l'identification de cas limites (*edge cases*), analyse de bugs et suggestions de refactoring pour améliorer la lisibilité du code et respecter la Norme 42 (sans génération directe du code final).
* **Documentation :** Structuration, mise en page et assistance à la rédaction de ce fichier `README.md`.

### 📖 Références et documentation C
- [C reference "FR"](https://fr.cppreference.com/c) - Référence complète du langage C en français.
- [The GNU C Library (glibc) manual](https://sourceware.org/glibc/manual/) - Manuel officiel de la bibliothèque standard GNU.
- [The C Library Reference Guide](http://www.fortran-2000.com/ArnaudRecipes/Cstd/) - Guide de référence des fonctions standard.
- [index : musl](https://git.musl-libc.org/cgit/musl/tree/src/ctype/) - Code source de l'implémentation légère musl (très utile pour voir comment les fonctions de base sont codées).
- [Include Syntax (GCC)](https://gcc.gnu.org/onlinedocs/cpp/Include-Syntax.html) - Documentation sur le fonctionnement des `#include`.
- [comp.lang.c FAQ](https://c-faq.com/index.html) - Foire aux questions sur les subtilités du langage C.
- [The Unofficial C For Dummies Website](https://c-for-dummies.com/) - Ressources et explications accessibles sur le C.
- [Table des codes ASCII](https://www.ascii-code.com/fr) - Tableau complet des caractères ASCII et leurs valeurs.

### C Tutorials
- [C Programming Language](https://www.tutorialspoint.com/cprogramming/index.htm)
- [C Tutorial W3Schools](https://www.w3schools.com/c/)

### 🛠️ Compilateurs et visualiseurs en ligne
- [Python Tutor (C)](https://pythontutor.com/c.html#) - Visualisation étape par étape de l'exécution et de la mémoire (pointeurs, stack, heap).
- [Code Visualizer](https://c-code-visualizer.vercel.app/) - Autre outil pour visualiser l'exécution du code C.
- [C Code Playground](https://www.codevisualizer.app/playground/c) - Environnement pour exécuter et déboguer du C en ligne.
- [myCompiler](https://www.mycompiler.io/fr/) - Compilateur en ligne rapide.

### ⚙️ Compilation et Makefile
- [Introduction à Makefile "FR"](https://gl.developpez.com/tutoriel/outil/makefile/) - Tutoriel complet en français pour comprendre les Makefiles.
- [Learn Makefiles](https://makefiletutorial.com/) - Guide pratique et progressif sur les Makefiles.
- [GNU make](https://www.gnu.org/software/make/manual/make.html) - Manuel officiel de GNU Make.

### 📏 Norme et Qualité de code (42)
- [Norminette (42School)](https://github.com/42School/norminette) - L'outil officiel de l'école 42 pour vérifier que le code C respecte strictement les règles de la Norme.

### 🧪 Tests et validation (Libft)
- [libftTester (v19.1)](https://github.com) - Testeur automatisé de Tripouille pour valider les fonctions de la libft.
- [libft-unit-test](https://github.com/alelievr/libft-unit-test) - Suite de tests unitaires complète permettant de vérifier les cas limites et de comparer les performances (benchmark) avec la libc système.
- [Libftest](https://github.com/jtoty/Libftest) - Script de test classique vérifiant la structure du projet, le Makefile, les fonctions interdites, la norme et le comportement des fonctions.
- [libft Tester](https://github.com/Sfabi28/libft_tester) - Testeur strict intégrant une détection intelligente des fuites mémoire via Valgrind (ciblée sur les fonctions utilisant l'allocation dynamique) ainsi que la vérification des crashs et timeouts.

### 📝 Rédaction Markdown & GitHub
- [La syntaxe markdown](https://docs.framasoft.org/fr/grav/markdown.html) - Aide-mémoire sur la syntaxe Markdown.
- [README GitHub](https://docs.github.com/fr/get-started/writing-on-github/getting-started-with-writing-and-formatting-on-github/quickstart-for-writing-on-github) - Guide officiel pour bien formater ses fichiers sur GitHub.

# Features

Mettre ici une features en anglais

# Exemples
### Makefile : executer des commandes

| Commande  |		| Résultat |
| :--------------- |:--------------- |-----:|
| make  | ---> |  compile la bibliothèque |
| make clean  | ---> |  supprime les .o |
| make fclean  | ---> |  supprime les .o et libft.a |
| make re  | ---> |  nettoie et compile |

### Makefile : le code
```
NAME = libft.a

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = $(wildcard ft_*.c)

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) 
	ar rcs $(NAME) $(OBJS)

%.o: %.c libft.h 
	$(CC) $(CFLAGS) -c $< -o $@

clean: 
	rm -f $(OBJS)

fclean: clean 
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
```

### Makefile : les options du fichier

| Commande  |		| Résultat |
| :--------------- |:--------------- |-----:|
| NAME  | ---> |  défini le nom de la bibliothèque |
| CC  | ---> |  évite de répéter cc |
| CFLAGS  | ---> |  centralise les options de la compilation |
| SRCS  | ---> |  liste les fichiers à compiler |
| OBJS  | ---> |  défini automatiquement les fichiers .o |
| all  | ---> |  c'est la cible principale |
| $(NAME)  | ---> |  crée la bibliotheque |
| %.o  | ---> |  explique comment compiler les fichiers .c |
| clean  | ---> |  supprime les fichiers objets |
| fclean  | ---> |  supprime aussi la bibliothèque |
| re  | ---> |  reconstruit tout |
| .PHONY  | ---> |  évite les conflits avec des fichiers portant ces noms |

> **Note :** La fonction wildcard « * » permet notamment d'obtenir la liste de tous les fichiers source C présents dans un répertoire, comme ceci : 

```
$(wildcard ft_*.c) 
```

au lieu de lister tous les fichiers comme ceci : 

```
ft_isalpha.c ft_isdigit.c ft_isalnum.c ft_isascii.c \
ft_isprint.c ft_strlen.c ft_memset.c ft_bzero.c \
ft_memcpy.c ft_memmove.c ft_strlcpy.c ft_strlcat.c \
ft_tolower.c ft_toupper.c ft_strchr.c ft_strrchr.c \
ft_strncmp.c ft_memchr.c ft_memcmp.c ft_strnstr.c \
ft_atoi.c ft_calloc.c ft_strdup.c ft_substr.c \
ft_strjoin.c ft_strtrim.c ft_split.c ft_itoa.c \
ft_strmapi.c ft_striteri.c ft_putchar_fd.c ft_putstr_fd.c \
ft_putendl_fd.c ft_putnbr_fd.c ft_lstnew.c ft_lstadd_front.c \
ft_lstsize.c ft_lstlast.c ft_lstadd_back.c ft_lstdelone.c \
ft_lstclear.c ft_lstiter.c ft_lstmap.c
```