/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.test.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 18:56:33 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 00:31:57 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"
#include "mallocfail.h"
#include "unity.h"
#include "unity_internals.h"
#include <stdlib.h>

void	setUp(void)
{
}

void	tearDown(void)
{
}

void	test_with_word_separator(void)
{
	char	**testing_area;

	testing_area = ft_split("hello world", ' ');
	TEST_ASSERT_EQUAL_STRING("hello", testing_area[0]);
	TEST_ASSERT_EQUAL_STRING("world", testing_area[1]);
	free(testing_area[1]);
	free(testing_area[0]);
	free(testing_area);
}

void	test_with_padding_sides(void)
{
	char	**testing_area;

	testing_area = ft_split("   hello   world   ", ' ');
	TEST_ASSERT_EQUAL_STRING("hello", testing_area[0]);
	TEST_ASSERT_EQUAL_STRING("world", testing_area[1]);
	free(testing_area[1]);
	free(testing_area[0]);
	free(testing_area);
}

void	test_with_padding_start(void)
{
	char	**testing_area;

	testing_area = ft_split("   hello   world", ' ');
	TEST_ASSERT_EQUAL_STRING("hello", testing_area[0]);
	TEST_ASSERT_EQUAL_STRING("world", testing_area[1]);
	free(testing_area[1]);
	free(testing_area[0]);
	free(testing_area);
}

void	test_with_padding_end(void)
{
	char	**testing_area;

	testing_area = ft_split("hello   world   ", ' ');
	TEST_ASSERT_EQUAL_STRING("hello", testing_area[0]);
	TEST_ASSERT_EQUAL_STRING("world", testing_area[1]);
	free(testing_area[1]);
	free(testing_area[0]);
	free(testing_area);
}

void	test_with_padding_only(void)
{
	char	**testing_area;

	testing_area = ft_split("   ", ' ');
	TEST_ASSERT_EQUAL_STRING(NULL, testing_area[0]);
	free(testing_area[0]);
	free(testing_area);
}

void	test_with_malloc_fail(void)
{
	char	**testing_area;

	enable_malloc_fail();
	testing_area = ft_split("a b c", ' ');
	disable_malloc_fail();
	TEST_ASSERT_NULL(testing_area);
}

void	test_with_malloc_fail_third(void)
{
	char	**testing_area;

	enable_malloc_fail();
	count_malloc_fail(2);
	testing_area = ft_split("a b c", ' ');
	disable_malloc_fail();
	TEST_ASSERT_NULL(testing_area);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_with_word_separator);
	RUN_TEST(test_with_padding_sides);
	RUN_TEST(test_with_padding_start);
	RUN_TEST(test_with_padding_end);
	RUN_TEST(test_with_padding_only);
	RUN_TEST(test_with_malloc_fail);
	RUN_TEST(test_with_malloc_fail_third);
	return (UNITY_END());
}
