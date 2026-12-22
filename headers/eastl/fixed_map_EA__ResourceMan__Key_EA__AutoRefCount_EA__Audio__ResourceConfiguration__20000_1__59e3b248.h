#pragma once
namespace eastl { class less_EA__ResourceMan__Key_; }
#include "EA/AutoRefCount_EA__Audio__ResourceConfiguration_.h"
#include "eastl/fixed_node_pool_32_20000_4_0_1_.h"
#include "eastl/less_EA__ResourceMan__Key_.h"
#include "eastl/map_EA__ResourceMan__Key_EA__AutoRefCount_EA__Audio__ResourceConfiguration__eastl__less_EA_2a178fec.h"
// Generated from App1.pdb TPI stream - type_index=0x5b052, size=0x9c44c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_map_EA__ResourceMan__Key_EA__AutoRefCount_EA__Audio__ResourceConfiguration__20000_1_eastl__less_EA__ResourceMan__Key___ : public eastl::map_EA__ResourceMan__Key_EA__AutoRefCount_EA__Audio__ResourceConfiguration__eastl__less_EA__ResourceMan__Key__eastl__fixed_node_pool_32_20000_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        char mBuffer[640032];  // 0x2c
    public:
        fixed_map_EA__ResourceMan__Key_EA__AutoRefCount_EA__Audio__ResourceConfiguration__20000_1_eastl__less_EA__ResourceMan__Key___(const eastl::fixed_map_EA__ResourceMan__Key_EA__AutoRefCount_EA__Audio__ResourceConfiguration__20000_1_eastl__less_EA__ResourceMan__Key___ *);
        fixed_map_EA__ResourceMan__Key_EA__AutoRefCount_EA__Audio__ResourceConfiguration__20000_1_eastl__less_EA__ResourceMan__Key___(const eastl::less_EA__ResourceMan__Key_ *);
        fixed_map_EA__ResourceMan__Key_EA__AutoRefCount_EA__Audio__ResourceConfiguration__20000_1_eastl__less_EA__ResourceMan__Key___();
        void swap(eastl::fixed_map_EA__ResourceMan__Key_EA__AutoRefCount_EA__Audio__ResourceConfiguration__20000_1_eastl__less_EA__ResourceMan__Key___ *);
        void reset();
        unsigned int max_size();
        ~fixed_map_EA__ResourceMan__Key_EA__AutoRefCount_EA__Audio__ResourceConfiguration__20000_1_eastl__less_EA__ResourceMan__Key___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_map_EA__ResourceMan__Key_EA__AutoRefCount_EA__Audio__ResourceConfiguration__20000_1_eastl__less_EA__ResourceMan__Key___) == 0x9c44c, "eastl::fixed_map_EA__ResourceMan__Key_EA__AutoRefCount_EA__Audio__ResourceConfiguration__20000_1_eastl__less_EA__ResourceMan__Key___ size mismatch vs pre-release PDB");
}
