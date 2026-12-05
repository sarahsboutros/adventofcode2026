#include <iostream>
#include <fstream>
#include <string>       // std::string
#include <vector>       // std::vector
#include <algorithm>    // std::sort

int calculate_dist(std::vector<char> &vec){
    std::string pattern = "roygbv";
    int patt_pos{0};
    int curr_dist{0};
    for(int i = 0; i < vec.size(); i++){
        do{
            if(patt_pos >= pattern.length() - 1){
                patt_pos = 0;
            } else {
                patt_pos++;
            }
            curr_dist++;
        }
        while(vec[i] != pattern[patt_pos]);
    }
    return curr_dist;
}

void part1(std::vector<char> &vec){
    int dist = calculate_dist(vec);

    std::cout<<"the total distance is: " << dist << std::endl;
}

void part2(std::vector<char> &vec){
    std::string order{"rvbgyo"};

    auto cmp =[&order](const char& s, const char& s1){
        return order.find(s) < order.find(s1);
    };

    std::sort(vec.begin(),vec.end(),cmp);

    int dist = calculate_dist(vec);

    std::cout << "the maximum distance is: " << dist << std::endl;
}

int main()
{
    std::fstream input("input.txt", std::ios_base::in);

    char tmp;
    std::vector<char> vec;

    while (input >> tmp){
        vec.push_back(tmp);
    }

    part1(vec);
    part2(vec);

}
