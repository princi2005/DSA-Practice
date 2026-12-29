1. Simple Single-Pass / Running Variable (4 Sawal)
Ek hi loop chalta hai aur 1–2 variables update hote hain (min, max, sum).

Q1. Largest & Smallest Element (min, max track karo)

Q2. Second Largest Element (max1, max2 track karo)

Q5. Check if Sorted (bas har step pe arr[i] >= arr[i-1] check karo)

Q15. Best Time to Buy & Sell Stock

2. Two Pointers (In-Place / Swap / Read-Write) (5 Sawal)
Do index (i, j ya low, mid, high) ek hi array pe ghoomte hain — extra array nahi lagta (O(1) space).

Q3. Reverse Array In-Place 

Q4. Move All Zeros to End 

Q7. Remove Duplicates from Sorted Array 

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





////////String

1. Two Pointers — Compare (1 Sawal)
Dono ends (left, right) se character match karo — isme swap nahi hota.

Q19. Check if a String is a Palindrome (dono ends match karo, mismatch pe false)

2. Frequency / Count Array (3 Sawal)
Letters ki ginti ya "pehli baar aaya kya" track karo.

Q20. Check if Two Strings are Anagrams (dono strings ke character counts barabar hone chahiye)

Q24. First Non-Repeating Character in a String (frequency 1 wala pehla letter)

Q25. Remove Duplicate Characters Preserving Order (visited/seen track karke pehli baar aaya toh add karo)

3. Single-Pass Scan / Counter & ASCII Shift (3 Sawal)
Ek loop mein har character pe simple if/else, count, ya case swap.

Q21. Count Vowels, Consonants, Digits, and Spaces (4 alag counters maintain karo)

Q22. Toggle Case of Every Character (uppercase ↔ lowercase, digits/symbols same)

Q23. Balance '*' and '#' Count in a String (starCount - hashCount)

4. String Splitting / Prefix Scan (2 Sawal)
Words todna ya shuru ke common letters compare karna.

Q26. Reverse Words in a Sentence (words nikaal kar ulte order mein jodo)

Q27. Longest Common Prefix (pehle string ke letters baaki sab se match karo)

5. Run-Length / Concatenation / Modular Shift (3 Sawal)
Group count, A + A check, ya alphabet wrap-around.

Q28. String Compression (Run-Length Encoding) (lagataar same letters ka count)

Q30. Check if One String is a Rotation of Another (A + A ke andar B check karo)

Q31. Caesar Cipher Encryption ((ch - base + K) % 26 + base se wrap-around shift)

6. Sliding Window & Expand Around Center (3 Sawal)
Range/window badhao-ghatao ya center se bahar check karo.

Q29. Longest Substring Without Repeating Characters (unique window ki max length)

Q32. Longest Palindromic Substring (har center se bahar expand karke sabse bada palindrome)

Q33. Minimum Window Substring (required counts match karke sabse chhoti window)