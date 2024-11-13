/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 18:57:14 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 16:00:05 by kjullien         ###   ########.fr       */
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

void	test_ft_strmapi(void)
{
	char	*res;
	char	*testing_string;

	testing_string = "123";
	res = ft_strmapi(testing_string, plusI);
	TEST_ASSERT_EQUAL_STRING("135", res);
	free(res);
	res = ft_strmapi("", plusI);
	TEST_ASSERT_EQUAL_STRING("", res);
	free(res);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_strmapi);
	return (UNITY_END());
}
