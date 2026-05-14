#include<map>
#include<iostream>
#include<string>
using namespace std;


// code from https://cppreference.com/cpp/container/map
void print_map(const std::map<std::string, int>& m)
{
    // Iterate using C++17 facilities
    // for (const auto& [key, value] : m)
    //     std::cout << '[' << key << "] = " << value << "; ";
    
// C++11 alternative:
 for (const auto& n : m)
    cout << n.first << " = " << n.second << "; ";

// C++98 alternative:
//  for (std::map<std::string, int>::const_iterator it = m.begin(); it != m.end(); ++it)
//      std::cout << it->first << " = " << it->second << "; ";
    
    std::cout << '\n';
}

int main(){
    
    // 1
    // map<string, int> m1;
    // m1["Ado"]=1024;
    // m1["Merry"]=1224;
    // m1["Naima"]=1023;
    // print_map(m1);

    //2
    map<string,int> m2{{"Merry", 24}, {"Naima", 23}, {"Ado", 24}};
    m2["Merry"]=20201224; 
    m2["Naima"]=20201023;
    m2["Ado"]=20021024;
    m2.erase("Merry");
    print_map(m2);

    return 0;
}