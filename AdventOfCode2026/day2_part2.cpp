#include <bits/stdc++.h>
using namespace std;


int see_freq_index(char c) {
    switch(c) {
        case 'r': return 0;
        case 'v': return 1;
        case 'b': return 2;
        case 'g': return 3;
        case 'y': return 4;
        case 'o': return 5;
        default: return -1;
    }
}

//Day 2 part 2
int main(){
    unordered_map<char, int> position_map = {
        {'r', 1},
        {'o', 2},
        {'y', 3},
        {'g', 4},
        {'b', 5},
        {'v', 6}
    };

    //Ordened for better "jumps" so the for goes in sequence.
    vector<pair<char, int>> freq = {
        {'r', 0},
        {'v', 0},
        {'b', 0},
        {'g', 0},
        {'y', 0},
        {'o', 0}
    };
    
    char c;
    
    while(cin >> c){
        int index = see_freq_index(c);
        freq[index].second++;
    }
    
    char past = 'r';
    
    long long result = (freq[0].second > 0) ? 6 : 0;
    
    for (auto &c : freq) {
        if (c.second == 0) continue;
        
        int past_index = position_map.at(past);
        int actual_index = position_map.at(c.first);
        int distance = (actual_index - past_index + 6) % 6;
        result += ((c.second - 1) * 6) + distance;

        past = c.first;
    }
    
    cout << result;
    return 0;
}
