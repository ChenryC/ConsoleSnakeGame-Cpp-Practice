#pragma once
#include "../../../common/position.h"
#include "../../../common/local_pos.h"
#include <map>
#include <set>
#include <vector>
#include <array>

class ChunkManager{
    private:
        class _DelayUnloadList;

        static inline constexpr size_t chunk_size = 16;

        size_t world_size;

        std::map<ChunkPos, std::set<LocalPos>> _food_chunks;
        std::map<ChunkPos, std::set<LocalPos>> _snake_chunks;
        std::map<ChunkPos, size_t> _load_level_map;

        std::vector<Position> pos_to_air;
        std::vector<Position> pos_to_snake;
        std::vector<Position> pos_to_food;
    public:
        ChunkManager();

        bool loadChunk(const ChunkPos c);
        bool increaseReferenceCount(const ChunkPos c);
        bool decreaseReferenceCount(const ChunkPos c);

        bool addSnake(const Position p);
        bool removeSnaek(const Position p);

        bool addFood(const Position p);
        bool addFood(const ChunkPos c);//add food randomly in the given chunk
        bool removeFood(const Position p);

        bool hasFood(const Position p) const;
        bool hasSnake(const Position p) const;

        size_t getMapSize() const;
        void clear();//clear all chunks
        
        bool isChunkValid(const ChunkPos p) const;

        std::vector<Position> getPosToAir() const;
        std::vector<Position> getPosToFood() const;
        std::vector<Position> getPosToSnake() const;

        void clearChangeRecord();

        void flushUnloadList();
};

class ChunkManager::_DelayUnloadList{
    std::array<ChunkPos, 128> _buffer;
    size_t _head_ptr;
    size_t _tail_ptr;

    size_t _size;
    
    public:
    void insert(ChunkPos);//throw ContainerFullException when inserting while the container is full
    void clear();
    void flushUnload();

    size_t size() const;
    size_t capacity() const{return 128;};
    bool isEmpty() const;
    bool isFull() const;
};
