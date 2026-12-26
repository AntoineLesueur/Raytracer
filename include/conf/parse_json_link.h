#pragma once 

#include <vector>
#include <string>
#include <string_view>
#include <stdfloat>
#include <array>

constexpr std::string_view Filename_json_cam = "./conf/camera_link.json";

enum class E_Camera {
    Kentucky,
    London,
    Dublin
};

class LinkJson {
    public:
        LinkJson();
        ~LinkJson();
        void Parse_file(void);
        std::string get_link(E_Camera name);
        std::array<std::float64_t, 2> get_coordinates(E_Camera name);

    private:
        std::vector<std::string> _link;
        std::vector<std::string> _coordinates;
};