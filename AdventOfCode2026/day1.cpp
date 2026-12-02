#include <bits/stdc++.h>
using namespace std;

long calc_multiplication(unordered_map<int, int> &freq){
  vector<pair<int, int>> list(freq.begin(), freq.end());

  sort(list.begin(), list.end(), [](const pair<int, int> &o1, const pair<int, int> &o2){
    return o1.second > o2.second;
  });

  int i = 0;
  long result = 1;

  for(const auto& id : list){
    if(i == 3){
      return result;
    }
    result *= id.first;
    i++;
  }

  return 0;
}

//The ideia is converting the freq map in a vector of pair that is ordened and took the first 3
int main(){
  vector<int> ids;
  int id;

  while(cin >> id){
    ids.push_back(id);
  }

  unordered_map<int, int> freq;

  for(int id : ids) {
    freq[id]++; 
  }

  cout << calc_multiplication(freq);
}

