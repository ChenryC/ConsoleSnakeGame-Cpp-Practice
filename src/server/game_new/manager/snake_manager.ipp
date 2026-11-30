#pragma once
#include "snake_manager.hpp"

const SnakeManager::body_type& SnakeManager::getBody(int id) const{
    return _bodies[_id_index_map.at(id)];
}


