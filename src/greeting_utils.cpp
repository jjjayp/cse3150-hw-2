#include "greeting_utils.h"
#include <algorithm> 
#include <cstddef>   

namespace GreetingUtils {

    std::string create_message(const std::string& name) {
        std::string out("Hello, ");
        out += name;
        out += "!";
        return out;
    }

    char* format_as_c_string(const std::string& msg) {
        const std::size_t n = msg.size();
        char* buf = new char[n + 1];
        std::copy(msg.begin(), msg.end(), buf);
        buf[n] = '\0';
        return buf;
    }
}
