/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.test.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 18:59:12 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 12:36:52 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_putendl_fd.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"
#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>

void	setUp(void)
{
}

void	tearDown(void)
{
}

void	test_ft_putstr_fd(void)
{
	int		fd;
	char	expected_buffer[] = {'a', 'b', 'c', '\n'};
	char	*testing_buffer;
	size_t	res_read;

	testing_buffer = calloc(4, sizeof(char));
	fd = open("testing", O_RDWR | O_CREAT, 0666);
	ft_putendl_fd("abc", fd);
	close(fd);
	fd = open("testing", O_RDWR | O_CREAT, 0666);
	res_read = read(fd, testing_buffer, 4);
	(void)res_read;
	close(fd);
	TEST_ASSERT_EQUAL_MEMORY(expected_buffer, testing_buffer, 4);
	free(testing_buffer);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_putstr_fd);
	return (UNITY_END());
}

