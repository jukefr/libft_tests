/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 22:48:20 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 12:37:33 by kjullien         ###   ########.fr       */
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

void	test_ft_strnstr(void)
{
	// Not Found
	TEST_ASSERT_EQUAL(strnstr(testing_string, "404", 12),
		ft_strnstr(testing_string, "404", 12));
	// Found
	TEST_ASSERT_EQUAL(strnstr(testing_string, "world", 12),
		ft_strnstr(testing_string, "world", 12));
	TEST_ASSERT_EQUAL(strnstr(testing_string, "wor", 12),
		ft_strnstr(testing_string, "wor", 12));
	TEST_ASSERT_EQUAL(strnstr(testing_string, "w", 12),
		ft_strnstr(testing_string, "w", 12));
	TEST_ASSERT_EQUAL(strnstr(testing_string, "d", 12),
		ft_strnstr(testing_string, "d", 12));
	// Empty Search
	TEST_ASSERT_EQUAL(strnstr(testing_string, "", 12),
		ft_strnstr(testing_string, "", 12));
	// Size 0
	TEST_ASSERT_EQUAL(strnstr(testing_string, "world", 0),
		ft_strnstr(testing_string, "world", 0));
	// Empty And Size 0
	TEST_ASSERT_EQUAL(strnstr(empty_string, "", 0), ft_strnstr(empty_string, "",
			0));
	// Negative Size
	TEST_ASSERT_EQUAL(strnstr(testing_string, "e", -1),
		ft_strnstr(testing_string, "e", -1));
	// Start
	TEST_ASSERT_EQUAL(strnstr(testing_string, "hello", 5), ft_strnstr(testing_string, "hello", 5));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_strnstr);
	return (UNITY_END());
}
