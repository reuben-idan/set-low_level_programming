#include "main.h"

/**
 * find_sqrt - searches recursively for the natural square root
 * @n: number
 * @candidate: candidate root
 *
 * Return: square root or -1
 */
int find_sqrt(int n, int candidate)
{
	if (candidate > n / candidate)
		return (-1);
	if (candidate * candidate == n)
		return (candidate);
	return (find_sqrt(n, candidate + 1));
}

/**
 * _sqrt_recursion - returns the natural square root of a number
 * @n: number
 *
 * Return: square root or -1
 */
int _sqrt_recursion(int n)
{
	if (n < 1)
		return (-1);
	return (find_sqrt(n, 1));
}
