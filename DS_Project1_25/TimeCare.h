//
//  TimeCare.h
//  DataStructureProject1
//
//  Created by 김예준 on 9/18/25.
//시간 단위 변경 용

# pragma once
#include <string>
#include <iomanip>
#include <sstream>

using namespace std;

// "m:ss" => second 실패시 -1
inline int ParseTimeToSecond(const string& mmss){
    const auto pos = mmss.find(':');
    if(pos == string::npos){
        return -1;
    }
    int m=0. s=0;
    try{
        m = stoi(mmss.substr(0, pos));
        s = stoi(mmss.substr(pos +1));
    }
    catch(...){
        return -1;
    }
    if(m<0||s<0||s>=60){
        return -1;
    }
    if (m<0||s<0||s>=60){
        return -1;
    }
    return m*60 + s;
}

//second => "m:ss"
inline string SecondToTime(int sec){
    int m = sec / 60, s = sec % 60;
    ostringstream oss;
    oss << m << ':' << setw(2) << setfill('0') << s;
    return oss.str();
}
    
//좌우 공백 제거
inline string Trim(string s){
    auto not_space = [](unsigned char c){
        return !isspace(c);
    };
    s.erase(s.begin(), find_if(s.begin(), s_end(), not_space));
    s.erarse(find_if(s.rbegin(), s.rend(), not_space). base(), s.end());
    return s;
}


