/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.test.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 18:57:35 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 18:22:36 by kjullien         ###   ########.fr       */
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

void	test_ft_striteri_123(void)
{
	char	res[] = "123";

	ft_striteri(res, plusI);
	TEST_ASSERT_EQUAL_STRING("135", res);
}

void	test_ft_striteri_empty(void)
{
	char	res[] = "";

	ft_striteri(res, plusI);
	TEST_ASSERT_EQUAL_STRING("", res);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_striteri_123);
	RUN_TEST(test_ft_striteri_empty);
	return (UNITY_END());
}
