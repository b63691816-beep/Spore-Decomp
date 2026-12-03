#pragma once
namespace EA { class AutoRefCount_EA__Audio__ITickable_; }
#include "EA/AutoRefCount_EA__Audio__ITickable_.h"
#include "eastl/fixed_node_pool_12_400_4_0_1_.h"
#include "eastl/list_EA__AutoRefCount_EA__Audio__ITickable__eastl__fixed_node_pool_12_400_4_0_1___.h"
// Generated from App1.pdb TPI stream - type_index=0xaa6c, size=0x12e8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_list_EA__AutoRefCount_EA__Audio__ITickable__400_1_ : public eastl::list_EA__AutoRefCount_EA__Audio__ITickable__eastl__fixed_node_pool_12_400_4_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        char mBuffer[4812];  // 0x1c
    public:
        fixed_list_EA__AutoRefCount_EA__Audio__ITickable__400_1_(const eastl::fixed_list_EA__AutoRefCount_EA__Audio__ITickable__400_1_ *);
        fixed_list_EA__AutoRefCount_EA__Audio__ITickable__400_1_(unsigned int, const EA::AutoRefCount_EA__Audio__ITickable_ *);
        fixed_list_EA__AutoRefCount_EA__Audio__ITickable__400_1_(unsigned int);
        fixed_list_EA__AutoRefCount_EA__Audio__ITickable__400_1_();
        void swap(eastl::fixed_list_EA__AutoRefCount_EA__Audio__ITickable__400_1_ *);
        void reset();
        unsigned int max_size();
        ~fixed_list_EA__AutoRefCount_EA__Audio__ITickable__400_1_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_list_EA__AutoRefCount_EA__Audio__ITickable__400_1_) == 0x12e8, "eastl::fixed_list_EA__AutoRefCount_EA__Audio__ITickable__400_1_ size mismatch vs pre-release PDB");
}
