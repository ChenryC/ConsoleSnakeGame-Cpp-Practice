#pragma once
#include <unordered_set>
#include "constant.h"

struct ChunkPos;
struct LocalPos{
    int x, y;
    LocalPos(int x_,int y_):x(x_), y(y_){}
    LocalPos():x(), y(){}
    bool operator== (const LocalPos &pos) const {return (pos.x==x&&pos.y==y);}
    bool operator!= (const LocalPos &pos) const {return !(*this==pos);}
    bool operator< (const LocalPos &pos) const {return std::tie(x,y) < std::tie(pos.x, pos.y);}
};

/*namespace std{
    template<>
    struct hash<LocalPos> {
        size_t operator()(const LocalPos& p) const noexcept {
            return (hash<int>()(p.x) << 16) ^ hash<int>()(p.y);
        }
    };
} */

//Position toWorldPos(const ChunkPos &c, const LocalPos &lpos);
//LocalPos toLocalPos(const Position &wpos);