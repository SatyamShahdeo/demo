<<<<<<< HEAD
=======
///#INCLUDE> //////

>>>>>>> ae317b2dd0086a49408f1af994c22059aa9c0cb0

#include<bits/stdc++.h>
using namespace std;




// Function to calculate Fibonacci using DP + Memoization
int f(int n, vector<int> &dp) {




    // Base case
    if(n <= 1)
        return n;




    // If already computed, return stored value
    if(dp[n] != -1)
        return dp[n];




    // Store and return answer
    return dp[n] = f(n - 1, dp) + f(n - 2, dp);
}




int main() {




    int n;
    cin >> n;




    // DP array initialized with -1
    vector<int> dp(n + 1, -1);




    cout << f(n, dp);




    return 0;
}

