#!/usr/bin/python3
def max_integer(my_list=[]):
    if my_list:  # Only runs if the list is NOT empty
        biggest = my_list[0]
        for num in my_list:
            if num > biggest:
                biggest = num
    else:
        biggest = None  # Fallback value when the list is empty
    return biggest
