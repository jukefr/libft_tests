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

all: $(SRCS)

unity: unity.c
	cc -Wall -Wextra -Werror -c -o unity.o unity.c -D UNITY_OUTPUT_COLOR
	ar -r -c -s libunity.a unity.o

%.test.c: unity
	cc -Wall -Wextra -Werror $@ -g3 -L. -lunity -lbsd -o $(@:.test.c=).out
	# ./$(@:.test.c=.out)
	valgrind -q --leak-check=full --exit-on-first-error=yes --error-exitcode=1 ./$(@:.test.c=.out)
	rm -f $(@:.test.c=.out)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re test-lib test lint
