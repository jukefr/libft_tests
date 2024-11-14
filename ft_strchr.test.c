/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.test.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 22:44:13 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 00:50:02 by kjullien         ###   ########.fr       */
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

void test_find_first_occurrence_of_character_e(void)
{
    char *s_test = "hello worlde";
    
    // Test: Find first occurrence of 'e'
    TEST_ASSERT_EQUAL(strchr(s_test, 'e'), ft_strchr(s_test, 'e'));
}

void test_find_first_occurrence_of_character_x(void)
{
    char *s_test = "hello worlde";
    
    // Test: Character 'x' not found
    TEST_ASSERT_EQUAL(strchr(s_test, 'x'), ft_strchr(s_test, 'x'));
}

void test_find_first_occurrence_of_null_terminator(void)
{
    char *s_test = "hello worlde";
    
    // Test: Find first occurrence of null-terminator
    TEST_ASSERT_EQUAL(strchr(s_test, '\0'), ft_strchr(s_test, '\0'));
}

void test_find_first_occurrence_with_offset_character(void)
{
    char *s_test = "hello worlde";
    
    // Test: Character 'o' + 256 (doesn't exist in the string)
    TEST_ASSERT_EQUAL(strchr(s_test, 'o' + 256), ft_strchr(s_test, 'o' + 256));
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_find_first_occurrence_of_character_e);
	RUN_TEST(test_find_first_occurrence_of_character_x);
	RUN_TEST(test_find_first_occurrence_of_null_terminator);
	RUN_TEST(test_find_first_occurrence_with_offset_character);
	return (UNITY_END());
}

