#include <iostream>
#include <vector>
#include <string>
#include <sstream>

using namespace std;

int main() {
    string line;
    
    while (getline(cin, line)) {
        stringstream ss(line);
        vector<int> nums;
        int x;
        
        while (ss >> x) {
            nums.push_back(x);
        }
        
        if (nums.empty()) continue;
        
        if (nums.size() == 1 && nums[0] == -9999) {
            break;
        }
        
        for (int i = nums.size() - 1; i >= 0; i--) {
            cout << nums[i] << (i == 0 ? "" : " ");
        }
        cout << "\n";
    }
    
    return 0;
}