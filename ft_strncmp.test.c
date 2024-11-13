/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 22:47:51 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 12:37:29 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_strncmp.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"

void	setUp(void)
{
}

void	tearDown(void)
{
}

void	test_ft_strncmp(void)
{
	// Full String
	TEST_ASSERT_EQUAL(0, ft_strncmp("hello", "hello", 5));
	TEST_ASSERT_LESS_THAN(0, ft_strncmp("hello", "world", 5));
	// Truncated String
	TEST_ASSERT_LESS_THAN(0, ft_strncmp("hello", "world", 3));
	TEST_ASSERT_EQUAL(0, ft_strncmp("aaadc", "aaabc", 3));
	// Size 0
	TEST_ASSERT_EQUAL(0, ft_strncmp("hello", "world", 0));
	// Cast to unsigned char
	TEST_ASSERT_GREATER_THAN(0, ft_strncmp("Étape", "world", 5));
	// Last Byte
	TEST_ASSERT_GREATER_THAN(0, ft_strncmp("aaaax", "aaaaa", 5));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_strncmp);
	return (UNITY_END());
}
