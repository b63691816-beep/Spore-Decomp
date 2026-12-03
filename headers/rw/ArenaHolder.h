#pragma once
#include "rw/Resource.h"
// Generated from App1.pdb TPI stream - type_index=0x44a05, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class Resource;
}
namespace rw {
    namespace core {
        namespace arena {
            class Arena;
        }
    }
}
namespace rw {
    namespace core {
        namespace arena {
            class ArenaGroup;
        }
    }
}
namespace rw {
    namespace core {
        namespace arena {
            class ArenaSection;
        }
    }
}

namespace rw {
    class ArenaHolder
    {
    public:
        static void * operator new(size_t, void *);
        static void * operator new(size_t);
        static void operator delete(void *, void *);
        static void operator delete(void *);
        ArenaHolder(const rw::ArenaHolder *);
        ArenaHolder(unsigned int, unsigned int, unsigned int, const RwVector<unsigned int> *, rw::core::arena::ArenaGroup *, const RwVector<rw::core::arena::Arena *> *);
        ArenaHolder(unsigned int, unsigned int, const RwVector<unsigned int> *, rw::core::arena::ArenaGroup *, const RwVector<rw::core::arena::Arena *> *);
        ~ArenaHolder();
        void Activate();
        void Deactivate();
        rw::core::arena::Arena * arena;  // 0x0
        rw::core::arena::ArenaSection * sections;  // 0x4
        rw::core::arena::ArenaGroup * m_arenaGroup;  // 0x8
    private:
        void CreateArena(unsigned int, unsigned int, const RwVector<unsigned int> *, const RwVector<rw::core::arena::Arena *> *);
        static const RwVector<rw::core::arena::Arena *> defaultEmptyArenaList;  // static const/member (value not captured)
        bool8 active;  // 0xc
        rw::Resource arenaResource;  // 0x10
        rw::Resource sectionsResource;  // 0x20
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ArenaHolder) == 0x30, "rw::ArenaHolder size mismatch vs pre-release PDB");
}
