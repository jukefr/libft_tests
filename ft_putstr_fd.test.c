/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.test.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 18:58:49 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 00:25:11 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_putstr_fd.c"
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
void	test_without_newline(void)
{
	int		fd;
	char	expected_buffer[] = "abc";
	char	*testing_buffer;
	size_t	res_read;

	testing_buffer = calloc(3, sizeof(char));
	fd = open("testing", O_RDWR | O_CREAT, 0666);
	ft_putstr_fd("abc", fd);
	close(fd);
	fd = open("testing", O_RDWR | O_CREAT, 0666);
	res_read = read(fd, testing_buffer, 3);
	(void)res_read;
	close(fd);
	TEST_ASSERT_EQUAL_MEMORY(expected_buffer, testing_buffer, 3);
	free(testing_buffer);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_without_newline);
	return (UNITY_END());
}

