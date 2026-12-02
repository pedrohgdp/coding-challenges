#include <bits/stdc++.h>
using namespace std;

//Day 2 part 1
int main(){
    long long result = 0;
    
    unordered_map<char, int> position_map = {
        {'r', 1},
        {'o', 2},
        {'y', 3},
        {'g', 4},
        {'b', 5},
        {'v', 6}
    };
    
    vector<char> entry;

    
    char c;
    while(cin >> c){
        entry.push_back(c);
    }
    
    char past = 'r';
    for(char &c : entry){
        if(c == past){
            result += 6;
            continue;
        }
        int past_index = position_map[past];
        int actual_index = position_map[c];
        result += (actual_index - past_index + 6) % 6;
        past = c;
    }
    
    cout << result;
    return 0;
}
