#include<iostream>
#include<vector>
#include"heap_sort.hpp"
#include<climits>

#pragma once
int HEAP_MAXIMUM(std::vector<int>& v){
    if(v.size()<1){
        throw std::runtime_error("pusty");
    }
    return v[0];
}


int HEAP_EXTRACT_MAX(std::vector<int>& v, long long& porównanie, long long& przypisanie){
    if(v.size()<1){
        throw std::runtime_error("pusty");
    }
    int max_val=v[0];
    v[0]=v.back();
    przypisanie+=2;
    v.pop_back();

    if(v.size()>0){
        HEAPIFY(v, v.size(), 0 , porównanie, przypisanie);

    }
    return max_val;
}

void HEAP_INCREASE_KEY(std::vector<int>& v, int i, int key, long long& porównanie, long long& przypisanie){
    porównanie++;
    if(key<v[i]){
        throw std::runtime_error("Klucz jest mniejszy od poprzeddniego");
    }
    v[i]=key;
    przypisanie++;

    while (i>0){
        int parent=(i-1)/2;
        porównanie++;
        if(v[parent]<v[i]){
            std::swap(v[parent],v[i]);
            przypisanie+=3;
            i=parent;
        }
        else break;
    }
}

void MAX_HEAP_INSERT(std::vector<int>& v, int key, long long& porównanie, long long& przypisanie ){
    v.push_back(INT_MIN);
    przypisanie++;
    HEAP_INCREASE_KEY(v , v.size()-1, key, porównanie, przypisanie);
}