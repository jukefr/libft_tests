/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.test.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 22:44:13 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 12:37:05 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_strchr.c"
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

void	test_ft_strchr(void)
{
	char	*s_test;

	s_test = "hello worlde";
	TEST_ASSERT_EQUAL(strchr(s_test, 'e'), ft_strchr(s_test, 'e'));
	TEST_ASSERT_EQUAL(strchr(s_test, 'x'), ft_strchr(s_test, 'x'));
	TEST_ASSERT_EQUAL(strchr(s_test, '\0'), ft_strchr(s_test, '\0'));
	TEST_ASSERT_EQUAL(strchr(s_test, 'o' + 256), ft_strchr(s_test, 'o' + 256));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_strchr);
	return (UNITY_END());
}
