//
//  MusicQueueNode.h
//  DataStructureProject1
//
//  Created by 김예준 on 9/18/25.
//

#pragma once
#include <string>

using namespace std;

class MusicQueueNode{
    
private:
    string artist_;
    string title_;
    string time_; //"m:ss"로 저장
    MusicQueueNode* next_ = nullptr;
    MusicQueueNode* prev_ = nullptr;
    
public:
    MusicQueueNode() = default;
    ~MusicQueueNode() = default;
    
    //새터/게터
    void set(const string& a, const string& t, const string& tm){
        artist_ = a; title_ = t; time_ = tm;
    }
    
    const string &artist() const{ return artist_; }
    const string& title() const{ return title_; }
    const string& time() const { return time_; }
    
    MusicQueueNode* next() const { return next_; }
    MusicQueueNode* prev() const { return prev_; }
    
    void set_next(MusicQueueNode* n) { next_ = n; }
    void set_prev(MusicQueueNode* p)  { prev_ = p; }
};
