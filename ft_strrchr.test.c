/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 22:49:25 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/13 12:37:35 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_strrchr.c"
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

void	test_ft_strrchr(void)
{
	char	*s_test;

	s_test = "hello worlde";
	TEST_ASSERT_EQUAL(strrchr(s_test, 'o'), ft_strrchr(s_test, 'o'));
	TEST_ASSERT_EQUAL(strrchr(s_test, 'x'), ft_strrchr(s_test, 'x'));
	TEST_ASSERT_EQUAL(strrchr(s_test, '\0'), ft_strrchr(s_test, '\0'));
	TEST_ASSERT_EQUAL(strrchr(s_test, 'e' + 256), ft_strrchr(s_test, 'e'
			+ 256));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_ft_strrchr);
	return (UNITY_END());
}
