//
// Created by Pornchanok Nomrawi on 5/26/25.
//

#ifndef MANAGER_H
#define MANAGER_H
#include<map>

template <typename Enum,typename Data>
class Manager {
    static inline std::map<Enum, Data> _dataMap;
    virtual void load(Enum data);
    virtual std::string getPath(Enum data)=0;

public:
    const Data& getData(Enum data);

};
#include "Manager.cpp"

//lexample
/* class TextureManager :public Manager<ImageEnum,sf::Texture>
 * {
 * std::string getPath(ImageEnum image)
 * };
 *
 *in cpp
 * std::string getPath(ImageEnum image){
 *switch case// with enum keyword and path to image
 * }
 *
 *
 */


#endif //MANAGER_H
