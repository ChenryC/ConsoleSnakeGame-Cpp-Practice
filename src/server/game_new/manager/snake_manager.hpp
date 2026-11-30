#pragma once
#include "../../../common/position.h"
#include "../../../common/direction.h"
#include <deque>
#include <vector>
#include <map>
#include <optional>

class SnakeManager{
    public:
        using body_type = std::deque<Position>;
    private: 
        std::vector<body_type> _bodies;
        std::vector<int> _id_list;
        std::map<int, size_t> _id_index_map;
        std::map<int, Direction> _id_direction_map;

        std::vector<bool> _alive_list;
        std::vector<bool> _moved_list;//prohibit tail remove when head are not added
    public:
        SnakeManager();

        std::vector<std::optional<Position>> moveHeads();
        std::vector<std::optional<Position>> moveTails(std::vector<bool> hasEat);
        const body_type& getBody(int id) const;
        Position getHead(int id) const;
        Position getTail(int id) const;
        void removeDeadSnakes();

        std::vector<int>& getIdList();
        size_t getSnakeCount();
        
        bool hasId(int id);
        bool isAlive(int id);
        bool setDead(int id);
        bool setDirection(int id, Direction);
        std::optional<Direction> getDirection(int id);
        bool removeSnake(int id);
        bool resetSnake(int id);//spawn on random place
        bool resetSnake(int id, body_type body, Direction dir);
        //working note: remember to set the snake alive when reset
};

#include "snake_manager.ipp"