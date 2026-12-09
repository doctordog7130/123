#include <iostream>
#include <climits>

using namespace std;

int main (){
    int num;
    int max_val = INT_MIN;
    int min_val = INT_MAX;
    int ge_zero_count = 0;
    int it_zero_count = 0;
    
    while (cin >>  num ){
        if(num == -9999){
            break;
        }
        if (num > max_val)max_val = num;
        if (num < min_val)min_val = num;
        if (num >= 0 ){
            ge_zero_count++;
        }else{
            it_zero_count++;
        }
}
   cout << max_val << "," << min_val << "," << ge_zero_count << "," << it_zero_count << "\n";
    return 0;}