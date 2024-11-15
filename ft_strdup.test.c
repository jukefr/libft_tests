/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.test.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 16:57:59 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 00:36:00 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"
#include "mallocfail.h"
#include "unity.h"
#include "unity_internals.h"
#include <stdlib.h>

char	*expected_string = "hello world";

void	setUp(void)
{
}

void	reset(void)
{
}

void	tearDown(void)
{
	reset();
}

void	test_with_normal_string(void)
{
	char	*testing_string;

	testing_string = ft_strdup(expected_string);
	TEST_ASSERT_EQUAL_STRING(expected_string, testing_string);
	free(testing_string);
}

void	test_with_empty_string(void)
{
	char	*testing_string;

	testing_string = ft_strdup("");
	TEST_ASSERT_EQUAL_STRING("", testing_string);
	free(testing_string);
}

void	test_with_malloc_fail(void)
{
	char	*testing_string;

	enable_malloc_fail();
	testing_string = ft_strdup("test");
	disable_malloc_fail();
	TEST_ASSERT_NULL(testing_string);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_with_normal_string);
	RUN_TEST(test_with_empty_string);
	RUN_TEST(test_with_malloc_fail);
	return (UNITY_END());
}
