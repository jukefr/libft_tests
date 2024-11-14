/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 22:43:39 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 00:58:47 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_memmove.c"
#include "../libft.h"
#include "unity.h"
#include "unity_internals.h"
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

void	*expected_area;
void	*testing_area;
char	*testing_string = "hello world";

void	setUp(void)
{
	expected_area = calloc(20,sizeof(uint8_t));
	testing_area = calloc(20 ,sizeof(uint8_t));
}

void	tearDown(void)
{
	free(expected_area);
	free(testing_area);
}

void test_move_before_source(void)
{
    // Copy the string to the array
    memcpy(expected_area + 5, testing_string, 12);
    memcpy(testing_area + 5, testing_string, 12);
    
    // Test move before src
    memmove(expected_area, expected_area + 5, 6);
    ft_memmove(testing_area, testing_area + 5, 6);
    
    TEST_ASSERT_EQUAL_STRING(expected_area, testing_area);
}

void test_move_after_source(void)
{
    // Copy the string to the array
    memcpy(expected_area + 5, testing_string, 12);
    memcpy(testing_area + 5, testing_string, 12);
    
    // Test move after src
    memmove(expected_area + 10, expected_area, 5);
    ft_memmove(testing_area + 10, testing_area, 5);
    
    TEST_ASSERT_EQUAL_STRING(expected_area, testing_area);
}

int main(void)
{
    UNITY_BEGIN();
    RUN_TEST(test_move_before_source);
    RUN_TEST(test_move_after_source);
    return UNITY_END();
}
