/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.test.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 18:59:38 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 18:04:38 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_putnbr_fd.c"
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

void	test_ft_putstr_fd_positive(void)
{
	int		fd;
	char	expected_buffer[] = "123";
	char	*testing_buffer;
	size_t	res_read;

	testing_buffer = calloc(3, sizeof(char));
	fd = open("testing", O_RDWR | O_CREAT, 0666);
	ft_putnbr_fd(123, fd);
	close(fd);
	fd = open("testing", O_RDWR | O_CREAT, 0666);
	res_read = read(fd, testing_buffer, 3);
	(void)res_read;
	close(fd);
	TEST_ASSERT_EQUAL_MEMORY(expected_buffer, testing_buffer, 3);
	free(testing_buffer);
}

void	test_ft_putstr_fd_negative(void)
{
	int		fd;
	char	expected_buffer[] = "-12";
	char	*testing_buffer;
	size_t	res_read;

	testing_buffer = calloc(3, sizeof(char));
	fd = open("testing", O_RDWR | O_CREAT, 0666);
	ft_putnbr_fd(-12, fd);
	close(fd);
	fd = open("testing", O_RDWR | O_CREAT, 0666);
	res_read = read(fd, testing_buffer, 3);
	(void)res_read;
	close(fd);
	TEST_ASSERT_EQUAL_MEMORY(expected_buffer, testing_buffer, 3);
	free(testing_buffer);
}

void	test_ft_putstr_fd_zero(void)
{
	int		fd;
	char	expected_buffer[] = "0";
	char	*testing_buffer;
	size_t	res_read;

	testing_buffer = calloc(1, sizeof(char));
	fd = open("testing", O_RDWR | O_CREAT, 0666);
	ft_putnbr_fd(0, fd);
	close(fd);
	fd = open("testing", O_RDWR | O_CREAT, 0666);
	res_read = read(fd, testing_buffer, 1);
	(void)res_read;
	close(fd);
	TEST_ASSERT_EQUAL_MEMORY(expected_buffer, testing_buffer, 1);
	free(testing_buffer);
}

void	test_ft_putstr_fd_int_min(void)
{
	int		fd;
	char	expected_buffer[] = "-2147483648";
	char	*testing_buffer;
	size_t	res_read;

	testing_buffer = calloc(11, sizeof(char));
	fd = open("testing", O_RDWR | O_CREAT, 0666);
	ft_putnbr_fd(INT_MIN, fd);
	close(fd);
	fd = open("testing", O_RDWR | O_CREAT, 0666);
	res_read = read(fd, testing_buffer, 11);
	(void)res_read;
	close(fd);
	TEST_ASSERT_EQUAL_MEMORY(expected_buffer, testing_buffer, 11);
	free(testing_buffer);
}


void	test_ft_putstr_fd_int_max(void)
{
	int		fd;
	char	expected_buffer[] = "2147483647";
	char	*testing_buffer;
	size_t	res_read;

	testing_buffer = calloc(10, sizeof(char));
	fd = open("testing", O_RDWR | O_CREAT, 0666);
	ft_putnbr_fd(INT_MAX, fd);
	close(fd);
	fd = open("testing", O_RDWR | O_CREAT, 0666);
	res_read = read(fd, testing_buffer, 10);
	(void)res_read;
	close(fd);
	TEST_ASSERT_EQUAL_MEMORY(expected_buffer, testing_buffer, 10);
	free(testing_buffer);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_putstr_fd_positive);
	RUN_TEST(test_ft_putstr_fd_negative);
	RUN_TEST(test_ft_putstr_fd_zero);
	RUN_TEST(test_ft_putstr_fd_int_min);
	RUN_TEST(test_ft_putstr_fd_int_max);
	return (UNITY_END());
}
