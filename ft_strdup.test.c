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

#include "../ft_strdup.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"
#include <stdlib.h>
#include <strings.h>

char	*expected_string = "hello world";
char	*testing_string;

void	setUp(void)
{
}

void	reset(void)
{
	free(testing_string);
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

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_with_normal_string);
	RUN_TEST(test_with_empty_string);
	return (UNITY_END());
}

