1. Simple Single-Pass / Running Variable (4 Sawal)
Ek hi loop chalta hai aur 1–2 variables update hote hain (min, max, sum).

Q1. Largest & Smallest Element (min, max track karo)

Q2. Second Largest Element (max1, max2 track karo)

Q5. Check if Sorted (bas har step pe arr[i] >= arr[i-1] check karo)

Q15. Best Time to Buy & Sell Stock (minPrice track karo, price - minPrice se profit nikalo)


2. Two Pointers (In-Place / Swap / Read-Write) (5 Sawal)
Do index (i, j ya low, mid, high) ek hi array pe ghoomte hain — extra array nahi lagta (O(1) space).

Q3. Reverse Array In-Place (i = 0, j = n-1 → swap)

Q4. Move All Zeros to End (slow pointer non-zero rakhta hai, fast pointer scan karta hai)

Q7. Remove Duplicates from Sorted Array (slow pointer unique likhta hai, fast aage badhta hai)

Q11. Rotate Array Right by K (3-step Reverse trick = Q3 ko 3 baar lagao!)

Q12. Sort 0s, 1s, 2s — Dutch National Flag (3 pointers: low, mid, high)

3. Math & Bit Trick (XOR / Formula) (2 Sawal)
No extra loop, seedha math formula ya XOR se 1 pass mein answer.

Q8. Missing Number in 1 to N (Formula: N*(N+1)/2 - actualSum)

Q9. Single Number — Element Appearing Once (XOR trick: same numbers cancel a ^ a = 0)

4. Hashing / Voting (Frequency Count) (2 Sawal)
"Kaun kitni baar aaya?"

Q6. Count Frequency of Each Element (map / unordered_map use karo)

Q14. Majority Element > N/2 (Moore's Voting Algorithm — ya easy tareeke se frequency map)

5. Running State / Subarray (Kadane Family) (2 Sawal)
"Ab tak ka best subarray kya hai?"

Q13. Maximum Subarray Sum (Kadane's Algorithm: currSum negative hua toh 0 kar do)

Q18. Maximum Product Subarray (Hard) — Kadane ka bhai (isme minProd bhi rakhte hain kyunki minus × minus = plus ho sakta hai)

6. Prefix / Suffix (Left & Right Sum / Max / Product) (3 Sawal)
"Mere left mein sabka kya hai aur mere right mein sabka kya hai?"

Q10. Equilibrium Index (leftSum == rightSum) — Prefix/Suffix ka sabse EASY version

Q16. Product of Array Except Self (leftProduct * rightProduct)

Q17. Trapping Rain Water (Hard) (min(leftMax, rightMax) - height[i])