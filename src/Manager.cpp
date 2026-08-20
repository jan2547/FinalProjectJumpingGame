//
// Created by Pornchanok Nomrawi on 5/26/25.
//
#ifndef MANAGER_cpp
#define MANAGER_cpp
#include "Manager.h"

namespace sf {
    class Font;
}
#include <iostream>
template<typename Enum, typename Data>
void Manager<Enum, Data>::load(Enum data)
{
    if (_dataMap.count(data) == 0) {
       if constexpr (std::is_same_v<Data, sf::Font>)
       {

           _dataMap[data].openFromFile(getPath(data));

       }
        else
            _dataMap[data].loadFromFile(getPath(data));
    }

}


template<typename Enum, typename Data>
const Data & Manager<Enum, Data>::getData(Enum data)
{
    load(data);
    return _dataMap.at(data);
}
#endif //MANAGER_cpp