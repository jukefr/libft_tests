/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 22:49:25 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 00:49:03 by kjullien         ###   ########.fr       */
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

void test_find_last_occurrence_of_character_o(void)
{
    char *s_test = "hello worlde";
    
    // Test: Find last occurrence of 'o'
    TEST_ASSERT_EQUAL(strrchr(s_test, 'o'), ft_strrchr(s_test, 'o'));
}

void test_find_last_occurrence_of_character_x(void)
{
    char *s_test = "hello worlde";
    
    // Test: Character 'x' not found
    TEST_ASSERT_EQUAL(strrchr(s_test, 'x'), ft_strrchr(s_test, 'x'));
}

void test_find_last_occurrence_of_null_terminator(void)
{
    char *s_test = "hello worlde";
    
    // Test: Find last occurrence of null-terminator
    TEST_ASSERT_EQUAL(strrchr(s_test, '\0'), ft_strrchr(s_test, '\0'));
}

void test_find_last_occurrence_with_offset_character(void)
{
    char *s_test = "hello worlde";
    
    // Test: Character 'e' + 256 (doesn't exist in the string)
    TEST_ASSERT_EQUAL(strrchr(s_test, 'e' + 256), ft_strrchr(s_test, 'e' + 256));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_find_last_occurrence_of_character_o);
	RUN_TEST(test_find_last_occurrence_of_character_x);
	RUN_TEST(test_find_last_occurrence_of_null_terminator);
	RUN_TEST(test_find_last_occurrence_with_offset_character);
	return (UNITY_END());
}

