#pragma once
namespace eastl { class less_unsigned___int64_; }
#include "EA/AutoRefCount_SP__cFruitGroup_.h"
#include "eastl/fixed_node_pool_32_1024_8_0_1_.h"
#include "eastl/less_unsigned___int64_.h"
#include "eastl/multimap_unsigned___int64_EA__AutoRefCount_SP__cFruitGroup__eastl__less_unsigned___int64___8ece1346.h"
// Generated from App1.pdb TPI stream - type_index=0x1a43f, size=0x804c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_multimap_unsigned___int64_EA__AutoRefCount_SP__cFruitGroup__1024_1_eastl__less_unsigned___int64___ : public eastl::multimap_unsigned___int64_EA__AutoRefCount_SP__cFruitGroup__eastl__less_unsigned___int64__eastl__fixed_node_pool_32_1024_8_0_1___
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        char mBuffer[32800];  // 0x2c
    public:
        fixed_multimap_unsigned___int64_EA__AutoRefCount_SP__cFruitGroup__1024_1_eastl__less_unsigned___int64___(const eastl::fixed_multimap_unsigned___int64_EA__AutoRefCount_SP__cFruitGroup__1024_1_eastl__less_unsigned___int64___ *);
        fixed_multimap_unsigned___int64_EA__AutoRefCount_SP__cFruitGroup__1024_1_eastl__less_unsigned___int64___(const eastl::less_unsigned___int64_ *);
        fixed_multimap_unsigned___int64_EA__AutoRefCount_SP__cFruitGroup__1024_1_eastl__less_unsigned___int64___();
        void swap(eastl::fixed_multimap_unsigned___int64_EA__AutoRefCount_SP__cFruitGroup__1024_1_eastl__less_unsigned___int64___ *);
        void reset();
        unsigned int max_size();
        ~fixed_multimap_unsigned___int64_EA__AutoRefCount_SP__cFruitGroup__1024_1_eastl__less_unsigned___int64___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_multimap_unsigned___int64_EA__AutoRefCount_SP__cFruitGroup__1024_1_eastl__less_unsigned___int64___) == 0x804c, "eastl::fixed_multimap_unsigned___int64_EA__AutoRefCount_SP__cFruitGroup__1024_1_eastl__less_unsigned___int64___ size mismatch vs pre-release PDB");
}
