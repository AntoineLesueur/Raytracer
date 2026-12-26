#include "video/get_link.h"
#include <iostream>
#include <cstdlib>

LinkManager::LinkManager()
{

}

LinkManager::~LinkManager()
{

}

std::string LinkManager::get_link(std::string common_link)
{
    std::string command = "streamlink --stream-url \"" + common_link + "\" best";
    std::string result;

    try {
        result = std::system(command.c_str());
        std::cout << result << std::endl;
        return result;
    }
    catch (...){
        std::cout << "streamlink failed" << std::endl;
        return "error";
    }
}