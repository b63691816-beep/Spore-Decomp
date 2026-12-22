#pragma once
#include "eastl/sp_vector_allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x2cd22, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class sp_vector_allocator;
}

// cSPUIPieMenu's class body was never dumped anywhere in the PDB tree - confirmed it is used
// ONLY by-pointer/by-reference everywhere (e.g. EA::AutoRefCount_cSPUIPieMenu_), so no size
// triangulation is needed here either: this file only needs cItemInfo BY POINTER, so a bare
// forward declaration of the outer class plus its nested member class is sufficient.
class cSPUIPieMenu {
public:
    class cItemInfo;
};

namespace eastl {
    class VectorBase_cSPUIPieMenu__cItemInfo_eastl__sp_vector_allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        cSPUIPieMenu::cItemInfo * mpBegin;  // 0x0
        cSPUIPieMenu::cItemInfo * mpEnd;  // 0x4
        cSPUIPieMenu::cItemInfo * mpCapacity;  // 0x8
        eastl::sp_vector_allocator mAllocator;  // 0xc
    public:
        VectorBase_cSPUIPieMenu__cItemInfo_eastl__sp_vector_allocator_(const eastl::VectorBase_cSPUIPieMenu__cItemInfo_eastl__sp_vector_allocator_ *);
        VectorBase_cSPUIPieMenu__cItemInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        VectorBase_cSPUIPieMenu__cItemInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~VectorBase_cSPUIPieMenu__cItemInfo_eastl__sp_vector_allocator_();
        eastl::sp_vector_allocator * get_allocator();
        void set_allocator(const eastl::sp_vector_allocator *);
    protected:
        cSPUIPieMenu::cItemInfo * DoAllocate(unsigned int);
        void DoFree(cSPUIPieMenu::cItemInfo *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_cSPUIPieMenu__cItemInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::VectorBase_cSPUIPieMenu__cItemInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
