#pragma once
#include "SP/SP_STL_Sound.h"
namespace eastl { class pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive___; }
#include "EA/AutoRefCount_EA__Audio__IPrimitive_.h"
#include "eastl/pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive___.h"
// Generated from App1.pdb TPI stream - type_index=0x10f3e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SP_STL_Sound;
}

namespace eastl {
    class VectorBase_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____SP__SP_STL_Sound_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive___ * mpBegin;  // 0x0
        eastl::pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive___ * mpEnd;  // 0x4
        eastl::pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive___ * mpCapacity;  // 0x8
        SP::SP_STL_Sound mAllocator;  // 0xc
    public:
        VectorBase_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____SP__SP_STL_Sound_(const eastl::VectorBase_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____SP__SP_STL_Sound_ *);
        VectorBase_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____SP__SP_STL_Sound_(unsigned int, const SP::SP_STL_Sound *);
        VectorBase_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____SP__SP_STL_Sound_(const SP::SP_STL_Sound *);
        ~VectorBase_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____SP__SP_STL_Sound_();
        SP::SP_STL_Sound * get_allocator();
        void set_allocator(const SP::SP_STL_Sound *);
    protected:
        eastl::pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive___ * DoAllocate(unsigned int);
        void DoFree(eastl::pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive___ *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____SP__SP_STL_Sound_) == 0x10, "eastl::VectorBase_eastl__pair_unsigned_int_EA__AutoRefCount_EA__Audio__IPrimitive____SP__SP_STL_Sound_ size mismatch vs pre-release PDB");
}
