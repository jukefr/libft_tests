/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.test.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 20:34:20 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 01:05:58 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_strlen.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"
#include <string.h>

void	setUp(void)
{
}

void	tearDown(void)
{
}

void	test_hello(void)
{
	TEST_ASSERT_EQUAL(strlen("hello"), ft_strlen("hello"));
}

void	test_world(void)
{
	TEST_ASSERT_EQUAL(strlen("world"), ft_strlen("world"));
}

void	test_empty(void)
{
	TEST_ASSERT_EQUAL(strlen(""), ft_strlen(""));
}

void	test_numeric_string(void)
{
	TEST_ASSERT_EQUAL(strlen("0123456789"), ft_strlen("0123456789"));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_hello);
	RUN_TEST(test_world);
	RUN_TEST(test_empty);
	RUN_TEST(test_numeric_string);
	return (UNITY_END());
}

