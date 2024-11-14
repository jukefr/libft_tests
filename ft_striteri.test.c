/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.test.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 18:57:35 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 00:26:36 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_striteri.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"

void	setUp(void)
{
}

void	tearDown(void)
{
}

void	plusI(unsigned int i, char *s)
{
	*s = *s + i;
}

void	test_with_numeric_string(void)
{
	char	res[] = "123";

	ft_striteri(res, plusI);
	TEST_ASSERT_EQUAL_STRING("135", res);
}

void	test_with_empty_string(void)
{
	char	res[] = "";

	ft_striteri(res, plusI);
	TEST_ASSERT_EQUAL_STRING("", res);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_with_numeric_string);
	RUN_TEST(test_with_empty_string);
	return (UNITY_END());
}

