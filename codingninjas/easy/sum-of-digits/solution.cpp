#include <bits/stdc++.h> 
int sumofDigits(int n)
{
	if(n < 10) return n;

	return sumofDigits((n % 10) + sumofDigits(n/10));
}