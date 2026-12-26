#pragma once

#include <string>

class LinkManager {
    public:
        LinkManager();
        ~LinkManager();
        std::string get_link(std::string common_link);
};