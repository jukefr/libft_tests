/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.test.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 18:56:33 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 19:14:07 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_split.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"

void	setUp(void)
{
}

void	tearDown(void)
{
}

void	test_ft_split_between(void)
{
	char	**testing_area;

	testing_area = ft_split("hello world", ' ');
	TEST_ASSERT_EQUAL_STRING("hello", testing_area[0]);
	TEST_ASSERT_EQUAL_STRING("world", testing_area[1]);
	free(testing_area[1]);
	free(testing_area[0]);
	free(testing_area);
}

void	test_ft_split_padding_sides(void)
{
	char	**testing_area;

	testing_area = ft_split("   hello   world   ", ' ');
	TEST_ASSERT_EQUAL_STRING("hello", testing_area[0]);
	TEST_ASSERT_EQUAL_STRING("world", testing_area[1]);
	free(testing_area[1]);
	free(testing_area[0]);
	free(testing_area);
}

void	test_ft_split_padding_start(void)
{
	char	**testing_area;

	testing_area = ft_split("   hello   world", ' ');
	TEST_ASSERT_EQUAL_STRING("hello", testing_area[0]);
	TEST_ASSERT_EQUAL_STRING("world", testing_area[1]);
	free(testing_area[1]);
	free(testing_area[0]);
	free(testing_area);
	testing_area = ft_split("hello   world   ", ' ');
	TEST_ASSERT_EQUAL_STRING("hello", testing_area[0]);
	TEST_ASSERT_EQUAL_STRING("world", testing_area[1]);
	free(testing_area[1]);
	free(testing_area[0]);
	free(testing_area);
	testing_area = ft_split("   ", ' ');
	TEST_ASSERT_EQUAL_STRING(NULL, testing_area[0]);
	free(testing_area[0]);
	free(testing_area);
}

void	test_ft_split_padding_end(void)
{
	char	**testing_area;

	testing_area = ft_split("hello   world   ", ' ');
	TEST_ASSERT_EQUAL_STRING("hello", testing_area[0]);
	TEST_ASSERT_EQUAL_STRING("world", testing_area[1]);
	free(testing_area[1]);
	free(testing_area[0]);
	free(testing_area);
	testing_area = ft_split("   ", ' ');
	TEST_ASSERT_EQUAL_STRING(NULL, testing_area[0]);
	free(testing_area[0]);
	free(testing_area);
}

void	test_ft_split_padding_only(void)
{
	char	**testing_area;

	testing_area = ft_split("   ", ' ');
	TEST_ASSERT_EQUAL_STRING(NULL, testing_area[0]);
	free(testing_area[0]);
	free(testing_area);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_split_between);
	RUN_TEST(test_ft_split_padding_sides);
	RUN_TEST(test_ft_split_padding_start);
	RUN_TEST(test_ft_split_padding_end);
	RUN_TEST(test_ft_split_padding_only);
	return (UNITY_END());
}
