//
//  MusicQueue.cpp
//  DataStructureProject1
//
//  Created by 김예준 on 9/18/25.
//

#include "MusicQueue.h"
#include <string>

using namespace std;

MusicQueue::MusicQueue() = default;

MusicQueue::~MusicQueue(){
    //모든 노드 해제
    while (head_){
        MusicQueueNode* n = head_;
        head_ = head_ -> next();
        delete n;
    }
    rear_ = nullptr;
    size_ = 0;
}

bool MusicQueue::empty() const { return size_ ==0; }

bool MusicQueue::exist(const string& artist, const string& title) const {
    for(MusicQueueNode* cur = head_; cur; cur = cur->next() ){
        if ( cur -> artist() == artist && cur -> title() == title ){
            return true;
        }
        if(cur == rear_){
            break; //안전장치
        }
    }
    return false;
}

bool MusicQueue::push(const string& artist, const string& title, const string& time){
    if(full()){
        return false;
    }
    if(exist(artist, title)){
        return false;
    }
    auto* node = new MusicQueueNode();
    node -> set(artist, title, time);
    if(!head_){
        head_ = rear_ = node;
    }
    else{
        rear_ -> set_next(node);
        node -> set_prev(rear_);
        rear_ = node;
    }
    ++size_;
    return true;
}

MusicQueueNode* MusicQueue::pop(){
    if(empty()){
        return nullptr;
    }
    MusicQueueNode* node = head_;
    if( head_ == rear_){
        head_ = rear_ = nullptr;
    }
    else{
        head_ = head_ -> next();
        head_ -> set_prev(nullptr);
    }
    node -> set_next(nullptr);
    node -> set_prev(nullptr);
    --size_;
    return node;
}


