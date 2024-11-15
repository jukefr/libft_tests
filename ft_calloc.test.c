/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.test.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 22:39:31 by kjullien          #+#    #+#             */
/*   Updated: 2024/11/14 00:40:12 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"
#include "mallocfail.h"
#include "unity.h"
#include "unity_internals.h"
#include <stdlib.h>

void	*expected_area;
void	*testing_area;

void	setUp(void)
{
}

void	tearDown(void)
{
}

void	reset(void)
{
	free(expected_area);
	free(testing_area);
}

void	test_with_normal_size(void)
{
	void	*expected_area;
	void	*testing_area;

	reset();
	expected_area = calloc(15, sizeof(int));
	testing_area = ft_calloc(15, sizeof(int));
	TEST_ASSERT_EQUAL_MEMORY(expected_area, testing_area, 15 * sizeof(int));
	free(expected_area);
	free(testing_area);
}

void	test_with_zero_size(void)
{
	void	*expected_area;
	void	*testing_area;

	reset();
	expected_area = calloc(15, 0);
	testing_area = ft_calloc(15, 0);
	free(expected_area);
	free(testing_area);
}

void	test_with_overflow_size(void)
{
	void	*expected_area;
	void	*testing_area;

	reset();
	expected_area = calloc(SIZE_MAX + 123, sizeof(int));
	testing_area = ft_calloc(SIZE_MAX + 123, sizeof(int));
	TEST_ASSERT_EQUAL_MEMORY(expected_area, testing_area, (SIZE_MAX + 123)
		* sizeof(int));
	free(expected_area);
	free(testing_area);
}

void	test_with_malloc_fail(void)
{
	void	*testing_area;

	reset();
	enable_malloc_fail();
	testing_area = ft_calloc(123, sizeof(int));
	disable_malloc_fail();
	TEST_ASSERT_NULL(testing_area);
}

int	main(void)
{
	UNITY_BEGIN();
	RUN_TEST(test_with_normal_size);
	RUN_TEST(test_with_zero_size);
	RUN_TEST(test_with_overflow_size);
	RUN_TEST(test_with_malloc_fail);
	return (UNITY_END());
}
