#include "conf/parse_json_link.h"
#include <boost/property_tree/ptree.hpp>
#include <boost/property_tree/json_parser.hpp>
#include <iostream>

LinkJson::LinkJson()
{

}

LinkJson::~LinkJson()
{

}

void LinkJson::Parse_file(void)
{
    boost::property_tree::ptree pt;
    boost::property_tree::read_json(Filename_json_cam.data(), pt);

    for (const auto& value : pt) {
        std::string link = value.second.get<std::string>("link");
        std::string coordinates = value.second.get<std::string>("coordinates");
        this->_link.push_back(link);
        this->_coordinates.push_back(coordinates);
    }
}

std::string LinkJson::get_link(E_Camera name)
{
    return _link.at(static_cast<std::size_t>(name));
}

std::array<std::float64_t, 2> LinkJson::get_coordinates(E_Camera name)
{
    // TO DO return array of two float from string separate by ", " // 
}
