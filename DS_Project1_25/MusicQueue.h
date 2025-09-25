//
//  MusicQueue.h
//  DataStructureProject1
//
//  Created by 김예준 on 9/18/25.
//

#pragma once
#include "MusicQueueNode.h"
#include <string>

using namespace std;

class MusicQueue{
    
private:
    MusicQueueNode* head_ = nullptr; //앞
    MusicQueueNode* rear_ = nullptr; //enl
    int size_ = 0;
    static constexpr int kCapacity = 100;
    
public:
    MusicQueue();
    ~MusicQueue();
    
    bool empty() const;
    bool full() const{ return size_ >= kCapacity; }
    int size() const { return size_; }
    
    //아티스트,제목 중복검사
    bool exist() const { return size_ > 0;}
    bool exist(const string& artist, const string& title) const;
    
    //push & pop
    bool push( const string& artist, const string& title, const string& time);
    void push() {}
    
    //pop: 제거한 노드를 반환 데이터만 쓰고 delete 하는걸로...
    MusicQueueNode* pop();
    MusicQueueNode* front() const { return head_; }
};
    
    
