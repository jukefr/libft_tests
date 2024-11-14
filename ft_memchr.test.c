/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.test.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 22:40:03 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 00:47:10 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_memchr.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"
#include <stdlib.h>
#include <string.h>

void	*expected_area;
char	*testing_string = "hello world";

void	setUp(void)
{
	expected_area = malloc(20 * sizeof(uint8_t));
}

void	tearDown(void)
{
	free(expected_area);
}

void	reset(void)
{
	bzero(expected_area, 20);
}

void	test_with_not_found(void)
{
	reset();
	memmove(expected_area, testing_string, strlen(testing_string) + 1);
	TEST_ASSERT_EQUAL(memchr(expected_area, 'c', 20), ft_memchr(expected_area,
			'c', 20));
}

void	test_with_found(void)
{
	reset();
	memmove(expected_area, testing_string, strlen(testing_string) + 1);
	TEST_ASSERT_EQUAL(memchr(expected_area, 'e', 20), ft_memchr(expected_area,
			'e', 20));
}

void	test_with_last_byte(void)
{
	reset();
	memmove(expected_area, "hello world        x", 20);
	TEST_ASSERT_EQUAL(memchr(expected_area, 'x', 20), ft_memchr(expected_area,
			'x', 20));
}

void	test_with_size_zero(void)
{
	reset();
	memmove(expected_area, testing_string, strlen(testing_string) + 1);
	TEST_ASSERT_EQUAL(memchr(expected_area, 'e', 0), ft_memchr(expected_area,
			'e', 0));
}

void	test_with_casting(void)
{
	char	s[] = {0, 1, 2, 3, 4, 5};

	reset();
	memmove(expected_area, testing_string, strlen(testing_string) + 1);
	TEST_ASSERT_EQUAL(memchr(s, 2 + 256, 3), ft_memchr(s, 2 + 256, 3));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_with_not_found);
	RUN_TEST(test_with_found);
	RUN_TEST(test_with_last_byte);
	RUN_TEST(test_with_size_zero);
	RUN_TEST(test_with_casting);
	return (UNITY_END());
}
