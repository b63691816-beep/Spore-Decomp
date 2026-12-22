#pragma once
#include "SP/SP_STL_Sound.h"
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5c30f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SP_STL_Sound;
}

namespace eastl {
    class VectorBase_eastl__basic_string_char_eastl__allocator__SP__SP_STL_Sound_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::basic_string_char_eastl__allocator_ * mpBegin;  // 0x0
        eastl::basic_string_char_eastl__allocator_ * mpEnd;  // 0x4
        eastl::basic_string_char_eastl__allocator_ * mpCapacity;  // 0x8
        SP::SP_STL_Sound mAllocator;  // 0xc
    public:
        VectorBase_eastl__basic_string_char_eastl__allocator__SP__SP_STL_Sound_(const eastl::VectorBase_eastl__basic_string_char_eastl__allocator__SP__SP_STL_Sound_ *);
        VectorBase_eastl__basic_string_char_eastl__allocator__SP__SP_STL_Sound_(unsigned int, const SP::SP_STL_Sound *);
        VectorBase_eastl__basic_string_char_eastl__allocator__SP__SP_STL_Sound_(const SP::SP_STL_Sound *);
        ~VectorBase_eastl__basic_string_char_eastl__allocator__SP__SP_STL_Sound_();
        SP::SP_STL_Sound * get_allocator();
        void set_allocator(const SP::SP_STL_Sound *);
    protected:
        eastl::basic_string_char_eastl__allocator_ * DoAllocate(unsigned int);
        void DoFree(eastl::basic_string_char_eastl__allocator_ *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_eastl__basic_string_char_eastl__allocator__SP__SP_STL_Sound_) == 0x10, "eastl::VectorBase_eastl__basic_string_char_eastl__allocator__SP__SP_STL_Sound_ size mismatch vs pre-release PDB");
}
