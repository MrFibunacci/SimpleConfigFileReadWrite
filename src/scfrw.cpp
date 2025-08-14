#include "scfrw.h"

#include <iostream>
#include <fstream>

void hello() {
    std::cout << "Hello, World!" << std::endl;
}

std::string scfrw_read(const std::string& file_path, const std::string& key)
{
    // open file stream.
    std::ifstream config_file;
    config_file.exceptions(std::ifstream::failbit | std::ifstream::badbit);

    config_file.open(file_path);

    // determine config type
    const size_t dot_index = file_path.find_last_of('.');
    std::string file_type = file_path.substr(dot_index + 1);

    // search for key
    // return key value if found.
    std::string config_file_line;

    while (std::getline(config_file, config_file_line)) {
        if (file_type == "toml" && config_file_line.rfind('#') != 0) {
            int pos = config_file_line.find(key);

            if (pos != std::string::npos) {
                config_file_line.
            }
        }
    }

    config_file.close();
    return "string";
}
