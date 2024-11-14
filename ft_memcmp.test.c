/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.test.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 22:40:33 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 00:41:57 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_memcmp.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"
#include <stdlib.h>
#include <string.h>

void	*expected_area;
void	*testing_area;
char	*testing_string = "hello world";

void	setUp(void)
{
	expected_area = calloc(20, sizeof(uint8_t));
	testing_area = calloc(20, sizeof(uint8_t));
}

void	tearDown(void)
{
	free(expected_area);
	free(testing_area);
}

void	reset(void)
{
	bzero(expected_area, 20);
}

void	test_with_size_zero(void)
{
	reset();
	memmove(expected_area, testing_string, strlen(testing_string) + 1);
	memmove(testing_area, testing_string, strlen(testing_string) + 1);
	TEST_ASSERT_EQUAL(0, ft_memcmp(expected_area, testing_area, 0));
}

void	test_with_full_size(void)
{
	reset();
	memmove(expected_area, testing_string, strlen(testing_string) + 1);
	memmove(testing_area, testing_string, strlen(testing_string) + 1);
	TEST_ASSERT_EQUAL(0, ft_memcmp(expected_area, testing_area, 20));
}

void	test_with_difference_less_than(void)
{
	reset();
	memmove(expected_area, testing_string, strlen(testing_string) + 1);
	memmove(testing_area, "hemlo worlm", strlen(testing_string) + 1);
	TEST_ASSERT_LESS_THAN(0, ft_memcmp(expected_area, testing_area, 20));
}

void	test_with_difference_greater_than(void)
{
	reset();
	memmove(expected_area, "hemlo worlm", strlen(testing_string) + 1);
	memmove(testing_area, testing_string, strlen(testing_string) + 1);
	TEST_ASSERT_GREATER_THAN(0, ft_memcmp(expected_area, testing_area, 20));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_with_size_zero);
	RUN_TEST(test_with_full_size);
	RUN_TEST(test_with_difference_less_than);
	RUN_TEST(test_with_difference_greater_than);
	return (UNITY_END());
}

