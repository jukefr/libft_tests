/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 22:47:27 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 00:54:13 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_strlcpy.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"
#include <bsd/string.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>

void	*testing_area;
char	*testing_string = "hello world";
void	*expected_area;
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
	bzero(testing_area, 20);
	bzero(expected_area, 20);
	testing_size = 0;
	expected_size = 0;
}

void test_base(void)
{
    // Base Test
    reset();
    memset(expected_area, 'a', 20);
    memset(testing_area, 'a', 20);
    expected_size = strlcpy(expected_area, testing_string, 20);
    testing_size = ft_strlcpy(testing_area, testing_string, 20);
    TEST_ASSERT_EQUAL_MEMORY(expected_area, testing_area, 20);
    TEST_ASSERT_EQUAL(expected_size, testing_size);
}

void test_truncate(void)
{
    // Truncate Test
    reset();
    memset(expected_area, 'a', 20);
    memset(testing_area, 'a', 20);
    expected_size = strlcpy(expected_area, testing_string, 5);
    testing_size = ft_strlcpy(testing_area, testing_string, 5);
    TEST_ASSERT_EQUAL_MEMORY(expected_area, testing_area, 20);
    TEST_ASSERT_EQUAL(expected_size, testing_size);
}

void test_size_0(void)
{
    // 0 Size Test
    reset();
    memset(expected_area, 'a', 20);
    memset(testing_area, 'a', 20);
    expected_size = strlcpy(expected_area, testing_string, 0);
    testing_size = ft_strlcpy(testing_area, testing_string, 0);
    TEST_ASSERT_EQUAL_MEMORY(expected_area, testing_area, 20);
    TEST_ASSERT_EQUAL(expected_size, testing_size);
}

void test_empty_source(void)
{
    // Empty Source String Test
    reset();
    memset(expected_area, 'a', 20);
    memset(testing_area, 'a', 20);
    expected_size = strlcpy(expected_area, "", 20);
    testing_size = ft_strlcpy(testing_area, "", 20);
    TEST_ASSERT_EQUAL_MEMORY(expected_area, testing_area, 20);
    TEST_ASSERT_EQUAL(expected_size, testing_size);
}

void test_empty_source_size_0(void)
{
    // Empty Source String and Size 0 Test
    reset();
    memset(expected_area, 'a', 20);
    memset(testing_area, 'a', 20);
    expected_size = strlcpy(expected_area, "", 0);
    testing_size = ft_strlcpy(testing_area, "", 0);
    TEST_ASSERT_EQUAL_MEMORY(expected_area, testing_area, 20);
    TEST_ASSERT_EQUAL(expected_size, testing_size);
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_base);
    RUN_TEST(test_truncate);
    RUN_TEST(test_size_0);
    RUN_TEST(test_empty_source);
    RUN_TEST(test_empty_source_size_0);
    return UNITY_END();
}

