#define ll long long

#include <bits/stdc++.h>
using namespace std;


int pad_zeros_to_align(string &str_a, string &str_b) {
    int len_a = str_a.size();
    int len_b = str_b.size();

    if (len_a > len_b) {
        int difference = len_a - len_b;
        while (difference--) {
            str_b = '0' + str_b;
        }
    } else if (len_b > len_a) {
        int difference = len_b - len_a;
        while (difference--) {
            str_a = '0' + str_a;
        }
    }
    return (len_a > len_b) ? len_a : len_b;
}

string add_binary_strings(string first, string second) {
    int length = pad_zeros_to_align(first, second);
    string sum_str;
    int carry_bit = 0;

    for (int i = length - 1; i >= 0; i--) {
        int bit_val_1 = (first[i] == '1') ? 1 : 0;
        int bit_val_2 = (second[i] == '1') ? 1 : 0;

        int current_sum = (bit_val_1 ^ bit_val_2 ^ carry_bit) + '0';
        sum_str = (char)current_sum + sum_str;

        carry_bit = (bit_val_1 & bit_val_2) | (bit_val_2 & carry_bit) | (carry_bit & bit_val_1);
    }

    if (carry_bit) sum_str = '1' + sum_str;
    return sum_str;
}

ll multiply_single_bits(string char_a, string char_b) {
    return (char_a[0] - '0') & (char_b[0] - '0');
}


ll karatsuba_algorithm(string binary_x, string binary_y) {
    int total_len = pad_zeros_to_align(binary_x, binary_y);

    
    if (total_len == 0) return 0;
    if (total_len == 1) return multiply_single_bits(binary_x, binary_y);

    
    int mid_index = total_len / 2;
    int right_len = (total_len - mid_index);
    
    string x_left = binary_x.substr(0, mid_index);
    string x_right = binary_x.substr(mid_index, right_len);
    string y_left = binary_y.substr(0, mid_index);
    string y_right = binary_y.substr(mid_index, right_len);

    ll prod_high = karatsuba_algorithm(x_left, y_left);
    ll prod_low = karatsuba_algorithm(x_right, y_right);
    ll prod_cross = karatsuba_algorithm(add_binary_strings(x_left, x_right), add_binary_strings(y_left, y_right));

    return prod_high * (1LL << (2 * right_len)) + (prod_cross - prod_high - prod_low) * (1LL << right_len) + prod_low;
}

int main() {
    string input_1, input_2;
    cin >> input_1 >> input_2;
    
    ll final_result = karatsuba_algorithm(input_1, input_2);
    
    cout << final_result << endl;
    return 0;
}