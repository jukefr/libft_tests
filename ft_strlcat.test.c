/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 22:46:35 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 12:37:16 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_strlcat.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"
#include <bsd/string.h>
#include <stdint.h>
#include <stdlib.h>

void	*expected_area;
void	*testing_area;
char	*testing_string = "hello world";
size_t	testing_size;
size_t	expected_size;

void	setUp(void)
{
	expected_area = malloc(20 * sizeof(uint8_t));
	testing_area = malloc(20 * sizeof(uint8_t));
}

void	tearDown(void)
{
	free(expected_area);
	free(testing_area);
}

void	reset(void)
{
	memset(testing_area, 1, 20);
	memset(expected_area, 1, 20);
	testing_size = 0;
	expected_size = 0;
}

void	test_ft_strlcat(void)
{
	// Base Test
	reset();
	memset(expected_area, 'a', 5);
	memset(expected_area + 5, 0, 1);
	memset(testing_area, 'a', 5);
	memset(testing_area + 5, 0, 1);
	expected_size = strlcat(expected_area, testing_string, 20);
	testing_size = ft_strlcat(testing_area, testing_string, 20);
	TEST_ASSERT_EQUAL_MEMORY(expected_area, testing_area, 20);
	TEST_ASSERT_EQUAL(expected_size, testing_size);
	// Truncate Test
	reset();
	memset(expected_area, 'a', 5);
	memset(expected_area + 5, 0, 1);
	memset(testing_area, 'a', 5);
	memset(testing_area + 5, 0, 1);
	expected_size = strlcat(expected_area, testing_string, 8);
	testing_size = ft_strlcat(testing_area, testing_string, 8);
	TEST_ASSERT_EQUAL_MEMORY(expected_area, testing_area, 20);
	TEST_ASSERT_EQUAL(expected_size, testing_size);
	// 0 Size Test
	reset();
	memset(expected_area, 'a', 5);
	memset(expected_area + 5, 0, 1);
	memset(testing_area, 'a', 5);
	memset(testing_area + 5, 0, 1);
	expected_size = strlcat(expected_area, testing_string, 0);
	testing_size = ft_strlcat(testing_area, testing_string, 0);
	TEST_ASSERT_EQUAL_MEMORY(expected_area, testing_area, 20);
	TEST_ASSERT_EQUAL(expected_size, testing_size);
	// Empty Source String Test
	reset();
	memset(expected_area, 'a', 5);
	memset(expected_area + 5, 0, 1);
	memset(testing_area, 'a', 5);
	memset(testing_area + 5, 0, 1);
	expected_size = strlcat(expected_area, "", 20);
	testing_size = ft_strlcat(testing_area, "", 20);
	TEST_ASSERT_EQUAL_MEMORY(expected_area, testing_area, 20);
	TEST_ASSERT_EQUAL(expected_size, testing_size);
	// Empty Source String and Size 0 Test
	reset();
	memset(expected_area, 'a', 5);
	memset(expected_area + 5, 0, 1);
	memset(testing_area, 'a', 5);
	memset(testing_area + 5, 0, 1);
	expected_size = strlcat(expected_area, "", 0);
	testing_size = ft_strlcat(testing_area, "", 0);
	TEST_ASSERT_EQUAL_MEMORY(expected_area, testing_area, 20);
	TEST_ASSERT_EQUAL(expected_size, testing_size);
	// Invalid Dest String
	// reset();
	// memset(expected_area, 'a', 5);
	// memset(testing_area, 'a', 5);
	// expected_size = strlcat(expected_area, testing_string, 20);
	// testing_size = ft_strlcat(testing_area, testing_string, 20);
	// TEST_ASSERT_EQUAL_MEMORY(expected_area, testing_area, 20);
	// TEST_ASSERT_EQUAL(expected_size, testing_size);
	// // Invalid Dest String and Truncate
	// reset();
	// memset(expected_area, 'a', 5);
	// memset(testing_area, 'a', 5);
	// expected_size = strlcat(expected_area, testing_string, 5);
	// testing_size = ft_strlcat(testing_area, testing_string, 5);
	// TEST_ASSERT_EQUAL_MEMORY(expected_area, testing_area, 20);
	// TEST_ASSERT_EQUAL(expected_size, testing_size);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_strlcat);
	return (UNITY_END());
}
