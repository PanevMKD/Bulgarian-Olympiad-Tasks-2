# Bulgarian-Olympiad-Tasks-2

## Overview
A simple C++ program that analyzes binary strings to find patterns used for "hidden" data encryption. The program determines the maximum length of consecutive zeros and consecutive ones in a given string.

## Problem Statement
Given a string of '0's and '1's, find:
1. The length of the longest substring of '0's.
2. The length of the longest substring of '1's.

## Solution Logic
The solution utilizes a **Single Pass (O(N))** algorithm:
* Iterate through the string character by character.
* Increment a counter for the current character type.
* Reset the counter for the opposite character type.
* Update the maximum recorded length if the current counter exceeds it.

## Example
**Input:**
```text
11100011001111
1101
