/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 22:48:20 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 00:41:20 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_strnstr.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"
#include <bsd/string.h>

char	*testing_string = "hello world";
char	*empty_string = "";

void	setUp(void)
{
}

void	tearDown(void)
{
}

void	reset(void)
{
}

void	test_with_not_found(void)
{
	TEST_ASSERT_EQUAL(strnstr(testing_string, "404", 12),
		ft_strnstr(testing_string, "404", 12));
}

void	test_with_found_world(void)
{
	TEST_ASSERT_EQUAL(strnstr(testing_string, "world", 12),
		ft_strnstr(testing_string, "world", 12));
}

void	test_with_found_wor(void)
{
	TEST_ASSERT_EQUAL(strnstr(testing_string, "wor", 12),
		ft_strnstr(testing_string, "wor", 12));
}

void	test_with_found_single_w(void)
{
	TEST_ASSERT_EQUAL(strnstr(testing_string, "w", 12),
		ft_strnstr(testing_string, "w", 12));
}

void	test_with_found_single_d(void)
{
	TEST_ASSERT_EQUAL(strnstr(testing_string, "d", 12),
		ft_strnstr(testing_string, "d", 12));
}

void	test_with_empty_search(void)
{
	TEST_ASSERT_EQUAL(strnstr(testing_string, "", 12),
		ft_strnstr(testing_string, "", 12));
}

void	test_with_size_zero(void)
{
	TEST_ASSERT_EQUAL(strnstr(testing_string, "world", 0),
		ft_strnstr(testing_string, "world", 0));
}

void	test_with_empty_and_zero_size(void)
{
	TEST_ASSERT_EQUAL(strnstr(empty_string, "", 0), ft_strnstr(empty_string, "",
			0));
}

void	test_with_negative_size(void)
{
	TEST_ASSERT_EQUAL(strnstr(testing_string, "e", -1),
		ft_strnstr(testing_string, "e", -1));
}

void	test_with_start_of_string(void)
{
	TEST_ASSERT_EQUAL(strnstr(testing_string, "hello", 5),
		ft_strnstr(testing_string, "hello", 5));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_with_not_found);
	RUN_TEST(test_with_found_world);
	RUN_TEST(test_with_found_wor);
	RUN_TEST(test_with_found_single_w);
	RUN_TEST(test_with_found_single_d);
	RUN_TEST(test_with_empty_search);
	RUN_TEST(test_with_size_zero);
	RUN_TEST(test_with_empty_and_zero_size);
	RUN_TEST(test_with_negative_size);
	RUN_TEST(test_with_start_of_string);
	return (UNITY_END());
}
