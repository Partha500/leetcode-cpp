# ⚡ LeetCode Solutions in C++

> Structured repository tracking my algorithmic problem-solving practice and complexity analysis in **C++**, organized according to the **Apna College Sigma** DSA program sheet modules.

---

## 📁 Repository Architecture

The repository is structured following the DSA Sheet modules (`ARRAY -1`, `2-ARRAY-2`, `ARRAY-3`, `ARRAY-4`, `8_Binary_search`, `9_Rcursion_Backtarcking`, `10_Recursion_backtarcking`, `11_linked_list`, `12-LINKED_LIST`, `Miscellaneous`, `STRING`):

```
leetcode-cpp/
├── ARRAY -1/
│   ├── majority_element.cpp
│   ├── majority_element2.cpp
│   ├── Repeat_missinn_no.cpp
│   ├── single_number.cpp
│   └── stockbuy_sell.cpp
├── 2-ARRAY-2/
│   └── 3Sum.cpp
├── ARRAY-3/
│   ├── 3_longest_substring_without_repeat_.cpp
│   ├── 31_next_permutation.cpp
│   ├── 56_Merge internvals.cpp
│   ├── 73_set_Matrix_0.cpp
│   └── 238_prod_array.cpp
├── ARRAY-4/
│   ├── 240_search_2d_matrix.cpp
│   ├── 560_subarray_sums_equals_k.cpp
│   └── spiral_matrix.cpp
├── 8_Binary_search/
│   ├── 540_search_ele_in_sorted_array.cpp
│   └── 852_Peak_idx_in_mountain_array.cpp
├── 9_Rcursion_Backtarcking/
│   ├── 39_combinational_sum_1.cpp
│   └── 51_NQueens.cpp
├── 10_Recursion_backtarcking/
│   ├── 912_sort_array.cpp
│   └── 2596_knight_tour.cpp
├── 11_linked_list/
│   ├── 206_reverse_linked_List.cpp
│   └── 876_mid_linked_list.cpp
├── 12-LINKED_LIST/
│   └── 234_Palinedrome.cpp
├── Miscellaneous/
│   ├── 1D_to_2D_array.cpp
│   ├── 26_removing_duplicate_froma_sorted_array.cpp
│   ├── 33_search_rotaed_array.cpp
│   ├── 78_subset1.cpp
│   ├── 90_subset2.cpp
│   ├── 118_pascals_triangle.cpp
│   ├── 141_Linked_list_cycle.cpp
│   ├── 167_twosum_2_input arraysorted.cpp
│   ├── 268_missing_number.cpp
│   ├── 645_set_mismatch.cpp
│   └── diagonal_matrix.cpp
├── STRING/
│   ├── 125_valid_palindrome.cpp
│   ├── 151_Revese_string.cpp
│   ├── 242_valid_anagram1.cpp
│   └── 242_valid_anagram2.cpp
├── .gitignore
└── README.md
```

---

## 📊 Problem Tracker

| # | Problem Title | Sheet Module | Difficulty | Solution | Time Complexity | Space Complexity | Status |
| :-: | :--- | :--- | :-: | :-: | :-: | :-: | :-: |
| 3 | [Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/) | `ARRAY-3` | 🟡 Medium | [3_longest_substring_without_repeat_.cpp](ARRAY-3/3_longest_substring_without_repeat_.cpp) | $\mathcal{O}(N)$ | $\mathcal{O}(1)$ | ✅ Completed |
| 15 | [3Sum](https://leetcode.com/problems/3sum/) | `2-ARRAY-2` | 🟡 Medium | [3Sum.cpp](2-ARRAY-2/3Sum.cpp) | $\mathcal{O}(N^2)$ | $\mathcal{O}(1)$ | ✅ Completed |
| 26 | [Remove Duplicates from Sorted Array](https://leetcode.com/problems/remove-duplicates-from-sorted-array/) | `Miscellaneous` | 🟢 Easy | [26_removing_duplicate_froma_sorted_array.cpp](Miscellaneous/26_removing_duplicate_froma_sorted_array.cpp) | $\mathcal{O}(N)$ | $\mathcal{O}(1)$ | ✅ Completed |
| 31 | [Next Permutation](https://leetcode.com/problems/next-permutation/) | `ARRAY-3` | 🟡 Medium | [31_next_permutation.cpp](ARRAY-3/31_next_permutation.cpp) | $\mathcal{O}(N)$ | $\mathcal{O}(1)$ | ✅ Completed |
| 33 | [Search in Rotated Sorted Array](https://leetcode.com/problems/search-in-rotated-sorted-array/) | `Miscellaneous` | 🟡 Medium | [33_search_rotaed_array.cpp](Miscellaneous/33_search_rotaed_array.cpp) | $\mathcal{O}(\log N)$ | $\mathcal{O}(1)$ | ✅ Completed |
| 39 | [Combination Sum](https://leetcode.com/problems/combination-sum/) | `9_Rcursion_Backtarcking` | 🟡 Medium | [39_combinational_sum_1.cpp](9_Rcursion_Backtarcking/39_combinational_sum_1.cpp) | $\mathcal{O}(N^{T/M + 1})$ | $\mathcal{O}(T/M)$ | ✅ Completed |
| 51 | [N-Queens](https://leetcode.com/problems/n-queens/) | `9_Rcursion_Backtarcking` | 🔴 Hard | [51_NQueens.cpp](9_Rcursion_Backtarcking/51_NQueens.cpp) | $\mathcal{O}(N!)$ | $\mathcal{O}(N^2)$ | ✅ Completed |
| 54 | [Spiral Matrix](https://leetcode.com/problems/spiral-matrix/) | `ARRAY-4` | 🟡 Medium | [spiral_matrix.cpp](ARRAY-4/spiral_matrix.cpp) | $\mathcal{O}(M \times N)$ | $\mathcal{O}(1)$ | ✅ Completed |
| 56 | [Merge Intervals](https://leetcode.com/problems/merge-intervals/) | `ARRAY-3` | 🟡 Medium | [56_Merge internvals.cpp](ARRAY-3/56_Merge%20internvals.cpp) | $\mathcal{O}(N \log N)$ | $\mathcal{O}(N)$ | ✅ Completed |
| 73 | [Set Matrix Zeroes](https://leetcode.com/problems/set-matrix-zeroes/) | `ARRAY-3` | 🟡 Medium | [73_set_Matrix_0.cpp](ARRAY-3/73_set_Matrix_0.cpp) | $\mathcal{O}(M \times N)$ | $\mathcal{O}(1)$ | ✅ Completed |
| 78 | [Subsets](https://leetcode.com/problems/subsets/) | `Miscellaneous` | 🟡 Medium | [78_subset1.cpp](Miscellaneous/78_subset1.cpp) | $\mathcal{O}(N \cdot 2^N)$ | $\mathcal{O}(N \cdot 2^N)$ | ✅ Completed |
| 90 | [Subsets II](https://leetcode.com/problems/subsets-ii/) | `Miscellaneous` | 🟡 Medium | [90_subset2.cpp](Miscellaneous/90_subset2.cpp) | $\mathcal{O}(N \cdot 2^N)$ | $\mathcal{O}(N \cdot 2^N)$ | ✅ Completed |
| 118 | [Pascal's Triangle](https://leetcode.com/problems/pascals-triangle/) | `Miscellaneous` | 🟢 Easy | [118_pascals_triangle.cpp](Miscellaneous/118_pascals_triangle.cpp) | $\mathcal{O}(N^2)$ | $\mathcal{O}(N^2)$ | ✅ Completed |
| 121 | [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | `ARRAY -1` | 🟢 Easy | [stockbuy_sell.cpp](ARRAY%20-1/stockbuy_sell.cpp) | $\mathcal{O}(N)$ | $\mathcal{O}(N)$ | ✅ Completed |
| 125 | [Valid Palindrome](https://leetcode.com/problems/valid-palindrome/) | `STRING` | 🟢 Easy | [125_valid_palindrome.cpp](STRING/125_valid_palindrome.cpp) | $\mathcal{O}(N)$ | $\mathcal{O}(1)$ | ✅ Completed |
| 136 | [Single Number](https://leetcode.com/problems/single-number/) | `ARRAY -1` | 🟢 Easy | [single_number.cpp](ARRAY%20-1/single_number.cpp) | $\mathcal{O}(N)$ | $\mathcal{O}(N)$ | ✅ Completed |
| 141 | [Linked List Cycle](https://leetcode.com/problems/linked-list-cycle/) | `Miscellaneous` | 🟢 Easy | [141_Linked_list_cycle.cpp](Miscellaneous/141_Linked_list_cycle.cpp) | $\mathcal{O}(N)$ | $\mathcal{O}(1)$ | ✅ Completed |
| 151 | [Reverse Words in a String](https://leetcode.com/problems/reverse-words-in-a-string/) | `STRING` | 🟡 Medium | [151_Revese_string.cpp](STRING/151_Revese_string.cpp) | $\mathcal{O}(N)$ | $\mathcal{O}(1)$ | ✅ Completed |
| 167 | [Two Sum II - Input Array Is Sorted](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/) | `Miscellaneous` | 🟡 Medium | [167_twosum_2_input arraysorted.cpp](Miscellaneous/167_twosum_2_input%20arraysorted.cpp) | $\mathcal{O}(N)$ | $\mathcal{O}(1)$ | ✅ Completed |
| 169 | [Majority Element](https://leetcode.com/problems/majority-element/) | `ARRAY -1` | 🟢 Easy | [majority_element.cpp](ARRAY%20-1/majority_element.cpp) | $\mathcal{O}(N)$ | $\mathcal{O}(N)$ | ✅ Completed |
| 206 | [Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/) | `11_linked_list` | 🟢 Easy | [206_reverse_linked_List.cpp](11_linked_list/206_reverse_linked_List.cpp) | $\mathcal{O}(N)$ | $\mathcal{O}(1)$ | ✅ Completed |
| 229 | [Majority Element II](https://leetcode.com/problems/majority-element-ii/) | `ARRAY -1` | 🟡 Medium | [majority_element2.cpp](ARRAY%20-1/majority_element2.cpp) | $\mathcal{O}(N)$ | $\mathcal{O}(N)$ | ✅ Completed |
| 234 | [Palindrome Linked List](https://leetcode.com/problems/palindrome-linked-list/) | `12-LINKED_LIST` | 🟢 Easy | [234_Palinedrome.cpp](12-LINKED_LIST/234_Palinedrome.cpp) | $\mathcal{O}(N)$ | $\mathcal{O}(1)$ | ✅ Completed |
| 238 | [Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) | `ARRAY-3` | 🟡 Medium | [238_prod_array.cpp](ARRAY-3/238_prod_array.cpp) | $\mathcal{O}(N)$ | $\mathcal{O}(1)$ | ✅ Completed |
| 240 | [Search a 2D Matrix II](https://leetcode.com/problems/search-a-2d-matrix-ii/) | `ARRAY-4` | 🟡 Medium | [240_search_2d_matrix.cpp](ARRAY-4/240_search_2d_matrix.cpp) | $\mathcal{O}(M + N)$ | $\mathcal{O}(1)$ | ✅ Completed |
| 242 | [Valid Anagram](https://leetcode.com/problems/valid-anagram/) | `STRING` | 🟢 Easy | [242_valid_anagram1.cpp](STRING/242_valid_anagram1.cpp), [242_valid_anagram2.cpp](STRING/242_valid_anagram2.cpp) | $\mathcal{O}(N)$ | $\mathcal{O}(1)$ | ✅ Completed |
| 268 | [Missing Number](https://leetcode.com/problems/missing-number/) | `Miscellaneous` | 🟢 Easy | [268_missing_number.cpp](Miscellaneous/268_missing_number.cpp) | $\mathcal{O}(N)$ | $\mathcal{O}(1)$ | ✅ Completed |
| 540 | [Single Element in a Sorted Array](https://leetcode.com/problems/single-element-in-a-sorted-array/) | `8_Binary_search` | 🟡 Medium | [540_search_ele_in_sorted_array.cpp](8_Binary_search/540_search_ele_in_sorted_array.cpp) | $\mathcal{O}(\log N)$ | $\mathcal{O}(1)$ | ✅ Completed |
| 560 | [Subarray Sum Equals K](https://leetcode.com/problems/subarray-sum-equals-k/) | `ARRAY-4` | 🟡 Medium | [560_subarray_sums_equals_k.cpp](ARRAY-4/560_subarray_sums_equals_k.cpp) | $\mathcal{O}(N)$ | $\mathcal{O}(N)$ | ✅ Completed |
| 645 | [Set Mismatch](https://leetcode.com/problems/set-mismatch/) | `Miscellaneous` | 🟢 Easy | [645_set_mismatch.cpp](Miscellaneous/645_set_mismatch.cpp) | $\mathcal{O}(N)$ | $\mathcal{O}(N)$ | ✅ Completed |
| 852 | [Peak Index in a Mountain Array](https://leetcode.com/problems/peak-index-in-a-mountain-array/) | `8_Binary_search` | 🟡 Medium | [852_Peak_idx_in_mountain_array.cpp](8_Binary_search/852_Peak_idx_in_mountain_array.cpp) | $\mathcal{O}(\log N)$ | $\mathcal{O}(1)$ | ✅ Completed |
| 876 | [Middle of the Linked List](https://leetcode.com/problems/middle-of-the-linked-list/) | `11_linked_list` | 🟢 Easy | [876_mid_linked_list.cpp](11_linked_list/876_mid_linked_list.cpp) | $\mathcal{O}(N)$ | $\mathcal{O}(1)$ | ✅ Completed |
| 912 | [Sort an Array](https://leetcode.com/problems/sort-an-array/) | `10_Recursion_backtarcking` | 🟡 Medium | [912_sort_array.cpp](10_Recursion_backtarcking/912_sort_array.cpp) | $\mathcal{O}(N \log N)$ | $\mathcal{O}(N)$ | ✅ Completed |
| 1572 | [Matrix Diagonal Sum](https://leetcode.com/problems/matrix-diagonal-sum/) | `Miscellaneous` | 🟢 Easy | [diagonal_matrix.cpp](Miscellaneous/diagonal_matrix.cpp) | $\mathcal{O}(N)$ | $\mathcal{O}(1)$ | ✅ Completed |
| 2022 | [Convert 1D Array Into 2D Array](https://leetcode.com/problems/convert-1d-array-into-2d-array/) | `Miscellaneous` | 🟢 Easy | [1D_to_2D_array.cpp](Miscellaneous/1D_to_2D_array.cpp) | $\mathcal{O}(M \times N)$ | $\mathcal{O}(1)$ | ✅ Completed |
| 2596 | [Check Knight Tour Configuration](https://leetcode.com/problems/check-knight-tour-configuration/) | `10_Recursion_backtarcking` | 🟡 Medium | [2596_knight_tour.cpp](10_Recursion_backtarcking/2596_knight_tour.cpp) | $\mathcal{O}(N^2)$ | $\mathcal{O}(N^2)$ | ✅ Completed |
| 2965 | [Find Missing and Repeated Values](https://leetcode.com/problems/find-missing-and-repeated-values/) | `ARRAY -1` | 🟢 Easy | [Repeat_missinn_no.cpp](ARRAY%20-1/Repeat_missinn_no.cpp) | $\mathcal{O}(N^2)$ | $\mathcal{O}(N^2)$ | ✅ Completed |

---

## 🛠️ How to Run Locally

To compile and test any solution locally using standard C++:

```bash
# Example: Compile 3Sum
g++ -std=c++17 -O2 "2-ARRAY-2/3Sum.cpp" -o solution
./solution
```

---

## 📝 Notes & Conventions
- Maintained alongside the **Apna College Sigma** DSA program sheet.
- Each module folder (`ARRAY -1`, `2-ARRAY-2`, `ARRAY-3`, `ARRAY-4`, `8_Binary_search`, `9_Rcursion_Backtarcking`, `10_Recursion_backtarcking`, `11_linked_list`, `12-LINKED_LIST`, `Miscellaneous`, `STRING`) tracks topic-wise problem sets.

---

## 👤 Author

**Partha Pratim Choudhury**  
- 🌐 **GitHub**: [@Partha500](https://github.com/Partha500)  
- 💼 **LinkedIn**: [partha-choudhury-dev](https://www.linkedin.com/in/partha-choudhury-dev)
