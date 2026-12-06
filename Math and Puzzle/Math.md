# Cracking the Coding Interview (6th Edition) — Chapter 6: Math and Logic Puzzles

Comprehensive solutions, mathematical proofs, step-by-step derivations, and C++ simulations for all 10 problems in Chapter 6.

---

## 6.1 The Heavy Pill

### Problem Overview
You have 20 bottles of pills. 19 bottles contain pills weighing $1.0\text{ gram}$ each, and 1 bottle contains pills weighing $1.1\text{ grams}$ each. You have a precise digital scale that you can use **only once**. How do you identify which bottle holds the heavy pills?

### Step-by-Step Solution
1. **Assign Unique Weights per Bottle:** Label the bottles $1$ through $20$. Take $i$ pills from bottle $i$ (1 pill from Bottle 1, 2 pills from Bottle 2, ..., 20 pills from Bottle 20).
2. **Calculate Expected Baseline Weight:**
   $$\text{Total Pills} = \sum_{i=1}^{20} i = \frac{20 \times 21}{2} = 210\text{ pills}$$
   If all pills weighed $1.0\text{ g}$, the scale would read exactly $210.0\text{ grams}$.
3. **Weigh Once & Compute Index:** Place all $210$ pills on the scale together. Suppose bottle $k$ contains the $1.1\text{ g}$ pills. Since you took $k$ pills from bottle $k$, each adds an extra $0.1\text{ g}$:
   $$\text{Measured Weight} = 210.0 + 0.1k$$
   $$k = \frac{\text{Measured Weight} - 210.0}{0.1}$$

### Example
If the scale reads $211.3\text{ grams}$:
$$k = \frac{211.3 - 210.0}{0.1} = \frac{1.3}{0.1} = 13 \implies \text{Bottle 13}$$

---

## 6.2 Basketball

### Problem Overview
You have a basketball hoop and can choose one of two games:
* **Game 1:** You get 1 shot to make the hoop.
* **Game 2:** You get 3 shots and must make **at least 2** of them.

If $p$ is the probability of making a single shot, for which values of $p$ should you pick Game 1 versus Game 2?

### Mathematical Derivation
* **Probability of winning Game 1:**
  $$P(\text{Game 1}) = p$$

* **Probability of winning Game 2 (making 2 or 3 shots out of 3):**
  * Make all 3 shots: $p^3$
  * Make 2 shots and miss 1 shot ($\binom{3}{2} = 3$ ways: `W-W-L`, `W-L-W`, `L-W-W`): $3p^2(1 - p)$
  $$P(\text{Game 2}) = p^3 + 3p^2(1 - p) = p^3 + 3p^2 - 3p^3 = 3p^2 - 2p^3$$

* **Compare $P(\text{Game 1}) > P(\text{Game 2})$:**
  $$p > 3p^2 - 2p^3$$
  $$2p^3 - 3p^2 + p > 0$$
  $$p(2p^2 - 3p + 1) > 0$$
  $$p(2p - 1)(p - 1) > 0$$

Since $0 \le p \le 1$:
* $p > 0$ (for $p \in (0, 1)$)
* $(p - 1) < 0$ (for $p \in (0, 1)$)

For the overall product to be positive, $(2p - 1)$ must also be negative:
$$2p - 1 < 0 \implies p < 0.5$$

### Decision Table
| Shot Probability ($p$) | Better Choice | Reason |
| :--- | :--- | :--- |
| $0 < p < 0.5$ | **Game 1** | Single shot avoids compounding low odds |
| $p > 0.5$ | **Game 2** | Multiple trials amplify above-average accuracy |
| $p = 0, 0.5, 1$ | **Either** | Both games yield identical win probabilities ($0$, $0.5$, and $1$) |

---

## 6.3 Dominos

### Problem Overview
There is an $8 \times 8$ chessboard in which two diagonally opposite corners have been cut off, leaving $62$ squares. You are given $31$ dominos, and each domino covers two adjacent squares ($2 \times 1$). Can you place all $31$ dominos on the board so that all $62$ squares are covered?

### Proof by Parity (Coloring Invariant)
1. **Standard Board Composition:** An $8 \times 8$ chessboard has $64$ squares: **$32$ black** and **$32$ white**.
2. **Effect of Removing Opposite Corners:** On any standard chessboard, diagonally opposite corners are always the **same color** (e.g., both `A1` and `H8` are black). Removing them leaves:
   * $30$ black squares
   * $32$ white squares
3. **Domino Constraint:** Every $2 \times 1$ domino placed horizontally or vertically must cover **1 black square and 1 white square**. Therefore, $31$ dominos must cover **31 black squares and 31 white squares**.

### Conclusion
**Impossible.** You cannot cover $30$ black and $32$ white squares using pieces that always consume equal numbers of both colors.

---

## 6.4 Ants on a Triangle

### Problem Overview
Three ants sit at the three vertices of an equilateral triangle. At the same moment, each ant randomly picks one of the two adjacent edges and walks along it at the exact same constant speed. What is the probability that two or more ants collide?

### Mathematical Derivation
* Each ant has **2 independent choices**: Clockwise ($\text{CW}$) or Counter-Clockwise ($\text{CCW}$).
* Total possible movement combinations for 3 ants:
  $$2^3 = 8\text{ outcomes}$$
* **When do NO collisions occur?**
  Since all ants move at identical speeds along a closed loop, they avoid colliding **if and only if** all 3 move in the exact same rotational direction:
  1. All 3 move Clockwise (`CW, CW, CW`)
  2. All 3 move Counter-Clockwise (`CCW, CCW, CCW`)

* **Probability of Collision:**
  $$P(\text{No Collision}) = \frac{2}{8} = \frac{1}{4}$$
  $$P(\text{Collision}) = 1 - P(\text{No Collision}) = 1 - \frac{1}{4} = \mathbf{\frac{3}{4}}\text{ (75\%)}$$

### Generalization to an $n$-sided Polygon
For $n$ ants on an $n$-vertex regular polygon:
$$P(\text{Collision}) = 1 - \frac{2}{2^n} = \mathbf{1 - \frac{1}{2^{n-1}}}$$

---

## 6.5 Jugs of Water

### Problem Overview
You have a 5-quart jug, a 3-quart jug, and an unlimited supply of water. There are no measurement markings on either jug. How do you measure out **exactly 4 quarts** of water?

### Step-by-Step Procedure
| Step | Action | 5-Quart Jug | 3-Quart Jug |
| :--- | :--- | :--- | :--- |
| **1** | Fill the 5-quart jug completely from the tap | **5 qt** | 0 qt |
| **2** | Pour from the 5-quart jug into the 3-quart jug until full | **2 qt** | 3 qt |
| **3** | Dump out the 3-quart jug completely | **2 qt** | 0 qt |
| **4** | Transfer the remaining 2 quarts from the 5-quart jug into the 3-quart jug | 0 qt | **2 qt** |
| **5** | Fill the 5-quart jug completely from the tap | **5 qt** | **2 qt** |
| **6** | Pour from the 5-quart jug into the 3-quart jug until full (takes 1 qt) | **4 qt** | 3 qt |

* **Number Theory Note:** Because $\gcd(5, 3) = 1$, Bézout's identity guarantees that any integer volume from $1$ to $5$ quarts can be constructed ($2 \times 5 - 2 \times 3 = 4$).

---

## 6.6 Blue-Eyed Island

### Problem Overview
A group of people lives on an island. If a person discovers they have blue eyes, they must leave the island on the midnight ferry. Everyone can see everyone else's eye color, nobody knows their own eye color, and no one is allowed to communicate about eye colors. At least one person on the island has blue eyes. A visitor announces publicly to everyone: *"At least one of you has blue eyes."* How many days does it take for all blue-eyed people to leave?

### Proof by Mathematical Induction
Let $c$ be the number of blue-eyed people on the island ($c \ge 1$).

* **Base Case ($c = 1$):**
  * The single blue-eyed person looks around and sees **0** other people with blue eyes.
  * Because the visitor announced at least one person has blue eyes, that person immediately deduces they must be the one, and leaves on **Night 1**.

* **Case $c = 2$ (Alice and Bob have blue eyes):**
  * **Night 1:** Alice sees 1 blue-eyed person (Bob), and Bob sees 1 blue-eyed person (Alice). Alice thinks: *"If I don't have blue eyes, Bob sees 0 blue-eyed people and will leave tonight."* Neither leaves on Night 1.
  * **Night 2:** Seeing Bob still on the island proves to Alice that Bob saw someone with blue eyes—namely, Alice. Both deduce their eye color and leave together on **Night 2**.

* **Inductive Step ($c = k$):**
  * Assume that whenever there are $k - 1$ blue-eyed people, all $k - 1$ leave together on Night $k - 1$.
  * When there are $k$ blue-eyed people, each blue-eyed resident sees $k - 1$ blue-eyed people. They wait through Night $k - 1$ expecting those $k - 1$ people to leave.
  * When nobody departs on Night $k - 1$, every blue-eyed person realizes there must be $k$ blue-eyed people in total, meaning they themselves have blue eyes.

### Conclusion
All $c$ blue-eyed people leave simultaneously on **Night $c$** ($c$ days).

---

## 6.7 The Apocalypse

### Problem Overview
In a post-apocalyptic world, the queen decrees that every family must continue having children until they have **one girl**, at which point they must immediately stop having children. Assume each birth has an equal $50\%$ chance of being a boy or a girl. What will the gender ratio of the new generation be?

### Proof 1: Expected Value Series
Each family produces strictly **1 girl** and $k$ boys, with probability $P(k\text{ boys}) = \left(\frac{1}{2}\right)^{k+1}$:

| Family Sequence | Boys ($k$) | Girls | Probability |
| :--- | :--- | :--- | :--- |
| `G` | $0$ | $1$ | $1/2$ |
| `BG` | $1$ | $1$ | $1/4$ |
| `BBG` | $2$ | $1$ | $1/8$ |
| `BBBG` | $3$ | $1$ | $1/16$ |

Expected number of boys per family:
$$E[\text{Boys}] = \sum_{k=0}^{\infty} \frac{k}{2^{k+1}} = \frac{1}{4} + \frac{2}{8} + \frac{3}{16} + \frac{4}{32} + \dots = 1$$

Since every family has expected value $1\text{ boy}$ and $1\text{ girl}$, the ratio is **$1 : 1$ ($50\%$ boys, $50\%$ girls)**.

### Proof 2: Sample Space Invariance
Think of all births across the entire country as one continuous sequence of coin flips (`B` or `G`). Placing family boundaries after every `G` partitions the sequence into families without altering the underlying coin flips—each individual birth remains an independent $50/50$ trial.

---

## 6.8 The Egg Drop Problem

### Problem Overview
There is a 100-story building. If an egg drops from the $N$-th floor or above, it breaks; if dropped from any floor below $N$, it survives. You are given **2 eggs**. Find $N$ while minimizing the number of drops in the **worst-case scenario**.

### Optimal Strategy: Load-Balanced Step Sizes
* **Why Fixed Steps Fail:** If Egg 1 jumps by 10 floors (`10, 20, ..., 100`), a break at floor 10 takes $1 + 9 = 10$ drops, whereas a break at floor 100 takes $10 + 9 = 19$ drops.
* **Balancing the Worst Case:** Every time Egg 1 survives a drop, we have spent 1 extra drop. To keep the total worst-case drops constant at $x$, we must **reduce the step size by 1** after every drop of Egg 1:
  * Drop 1 at floor $x$ (if it breaks, Egg 2 checks floors $1 \dots x-1 \implies 1 + (x-1) = x$ drops).
  * Drop 2 at floor $x + (x - 1)$ (if it breaks, Egg 2 checks $x - 2$ floors $\implies 2 + (x - 2) = x$ drops).
  * Drop 3 at floor $x + (x - 1) + (x - 2)$, and so on.

* **Solve for $x$ to Cover 100 Floors:**
  $$x + (x - 1) + (x - 2) + \dots + 1 \ge 100$$
  $$\frac{x(x + 1)}{2} \ge 100$$
  * For $x = 13$: $\frac{13 \times 14}{2} = 91 < 100$ (insufficient)
  * For $x = 14$: $\frac{14 \times 15}{2} = 105 \ge 100$

### Optimal Drop Sequence (Worst Case = 14 Drops)
Drop Egg 1 at floors:
**`14 -> 27 -> 39 -> 50 -> 60 -> 69 -> 77 -> 84 -> 90 -> 95 -> 99 -> 100`**

---

## 6.9 100 Lockers

### Problem Overview
There are 100 closed lockers in a hallway. A man walks past and opens all 100 lockers. On pass 2, he toggles every 2nd locker (`2, 4, 6, ...`). On pass 3, he toggles every 3rd locker (`3, 6, 9, ...`), continuing up to pass 100 (toggling only locker 100). How many lockers are open after pass 100?

### Mathematical Proof
* Locker $k$ is toggled on pass $d$ if and only if $d$ divides $k$ ($k \bmod d == 0$).
* Starting from **Closed**, a locker ends **Open** if and only if it is toggled an **odd number of times**—meaning $k$ has an **odd number of positive divisors**.
* Divisors naturally come in pairs $(d, k/d)$:
  * Example ($k = 12$): $(1, 12), (2, 6), (3, 4) \implies 6\text{ divisors (even)} \implies \mathbf{\text{Closed}}$.
* A factor pair collapses into a single repeated divisor only when $d = k/d \iff k = d^2$ (**perfect square**):
  * Example ($k = 36$): $(1, 36), (2, 18), (3, 12), (4, 9), \mathbf{(6, 6)} \implies 9\text{ divisors (odd)} \implies \mathbf{\text{Open}}$.

### Conclusion
Exactly **10 lockers** remain open—the perfect squares $\le 100$:
`1, 4, 9, 16, 25, 36, 49, 64, 81, 100`

---

## 6.10 Poison

### Problem Overview
You have 1,000 bottles of soda, and **exactly 1** is poisoned. You have 10 test strips that turn positive if a drop of poison touches them, and you can run tests once per day, taking **7 days** to get a result. How do you identify the poisoned bottle in **7 days**?

### Solution: 10-Bit Binary Encoding
With $10$ test strips, each strip has $2$ possible states on Day 7 (`Positive = 1`, `Negative = 0`), giving:
$$2^{10} = 1024\text{ distinct outcomes} \ge 1000\text{ bottles}$$

1. **Assign Binary IDs:** Number the bottles $1$ through $1000$ in 10-bit binary (`0000000001` to `1111101000`).
2. **Label Strips:** Number the 10 test strips $0$ through $9$ (representing bit positions $2^0$ through $2^9$).
3. **Apply Drops on Day 0:** For each bottle $i$, inspect its binary digits. Wherever bit $b$ of $i$ is `1`, place a drop from bottle $i$ onto strip $b$.
4. **Decode on Day 7:** Read the positive strips as `1`s and negative strips as `0`s to reconstruct the exact binary ID of the poisoned bottle:
   $$\text{Poisoned Bottle ID} = \sum_{b \in \text{Positive Strips}} 2^b$$

### C++ Verification Snippet
```cpp
#include<iostream>
#include<vector>
using namespace std;

int findPoisonedBottle(int poisonedID,int totalBottles=1000,int numStrips=10){
    vector<bool> strips(numStrips,false);

    for(int bottle=1;bottle<=totalBottles;bottle++){
        if(bottle==poisonedID){
            for(int bit=0;bit<numStrips;bit++){
                if((bottle>>bit)&1){
                    strips[bit]=true;
                }
            }
        }
    }

    int detectedID=0;
    for(int bit=0;bit<numStrips;bit++){
        if(strips[bit]){
            detectedID|=(1<<bit);
        }
    }

    return detectedID;
}

int main(){
    int actualPoisoned=739;
    cout<<"Detected Bottle: "<<findPoisonedBottle(actualPoisoned)<<endl;
    return 0;
}