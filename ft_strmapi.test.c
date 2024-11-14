/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 18:57:14 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 00:27:17 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_strmapi.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"

void	setUp(void)
{
}

void	tearDown(void)
{
}

char	plusI(unsigned int i, char c)
{
	return (c + i);
}

void	test_with_numeric_string(void)
{
	char	*res;

	res = ft_strmapi("123", plusI);
	TEST_ASSERT_EQUAL_STRING("135", res);
	free(res);
}

void	test_with_empty_string(void)
{
	char	*res;

	res = ft_strmapi("", plusI);
	TEST_ASSERT_EQUAL_STRING("", res);
	free(res);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_with_numeric_string);
	RUN_TEST(test_with_empty_string);
	return (UNITY_END());
}

