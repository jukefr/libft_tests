SRCS := \
	ft_isalpha.test.c \
	ft_isdigit.test.c \
	ft_isalnum.test.c \
	ft_isascii.test.c \
	ft_isprint.test.c \
	ft_strlen.test.c \
	ft_memset.test.c \
	ft_bzero.test.c \
	ft_memcpy.test.c \
	ft_memmove.test.c \
	ft_strlcpy.test.c \
	ft_strlcat.test.c \
	ft_toupper.test.c \
	ft_tolower.test.c \
	ft_strchr.test.c \
	ft_strrchr.test.c \
	ft_strncmp.test.c \
	ft_memchr.test.c \
	ft_memcmp.test.c \
	ft_strnstr.test.c \
	ft_atoi.test.c \
	ft_calloc.test.c \
	ft_strdup.test.c \
	ft_substr.test.c \
	ft_strjoin.test.c \
	ft_strtrim.test.c \
	ft_split.test.c \
	ft_itoa.test.c \
	ft_strmapi.test.c \
	ft_striteri.test.c \
	ft_putchar_fd.test.c \
	ft_putstr_fd.test.c \
	ft_putendl_fd.test.c \
	ft_putnbr_fd.test.c

BONUS := \
	ft_lstnew_bonus.test.c \
	ft_lstadd_front_bonus.test.c \
	ft_lstsize_bonus.test.c \
	ft_lstlast_bonus.test.c \
	ft_lstadd_back_bonus.test.c \
	ft_lstdelone_bonus.test.c \
	ft_lstclear_bonus.test.c \
	ft_lstiter_bonus.test.c \
	ft_lstmap_bonus.test.c


all: libft_make $(SRCS)

bonus: libft_make_bonus $(BONUS)

unity: unity.c unity.h unity_internals.h
	@cc -Wall -Wextra -Werror -c -o unity.o unity.c -D UNITY_OUTPUT_COLOR

mallocfail: mallocfail.c mallocfail.h
	@cc -Wall -Wextra -Werror -fPIC -c -o mallocfail.o mallocfail.c -D_GNU_SOURCE

%.test.c: mallocfail unity
	@cc -Wall -Wextra -Werror $@ mallocfail.o unity.o -g3 -D_GNU_SOURCE -L. -lbsd -lft -o $(@:.test.c=).out
	@#valgrind -q --leak-check=full --exit-on-first-error=yes --error-exitcode=1 ./$(@:.test.c=.out)
	@./$(@:.test.c=.out)
	@rm -f $(@:.test.c=.out)
	@rm -f testing

%_bonus.test.c: mallocfail unity
	@cc -Wall -Wextra -Werror $@ mallocfail.o unity.o -g3 -D_GNU_SOURCE -L. -lbsd -lft -o $(@:.test.c=).out
	@#valgrind -q --leak-check=full --exit-on-first-error=yes --error-exitcode=1 ./$(@:.test.c=.out)
	@./$(@:.test.c=.out)
	@rm -f $(@:.test.c=.out)

libft_make:
	@make -C ../
	@make -C ../ clean
	@cp ../libft.a .

libft_make_bonus:
	@make -C ../ bonus
	@make -C ../ clean
	@cp ../libft.a .

clean:
	@rm -f unity.o
	@rm -f mallocfail.o

fclean: clean
	@rm -f libft.a

re: fclean all

.PHONY: all unity clean fclean re libft_make libft_make_bonus mallocfail
