#include "video/video.h"
#include "window/window.h"
#include "video/get_link.h"
#include "conf/parse_json_link.h"

int main(void)
{   
    // create_window();
    LinkManager link;
    LinkJson links;
    links.Parse_file();
    std::string link_str = links.get_link(E_Camera::Kentucky);
    std::cout << link_str << std::endl;
    link.get_link(link_str);
    return 0;
}
