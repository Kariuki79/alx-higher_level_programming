#!/usr/bin/python3
def divisible_by_2(my_list=[]):
    is_even = []

    for num in my_list:
        is_even.append(num % 2 == 0)

    return is_even
