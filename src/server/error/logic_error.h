#pragma once
#include <stdexcept>

namespace error{
    class ContainerFullException : std::logic_error{
        public:
            explicit ContainerFullException(const std::string& msg)
                : std::logic_error(msg) {}
    };
}