#pragma once
#include "SP/SP_STL_Sound.h"
namespace EA { class AutoRefCount_SP__Audio__cAmbienceLayer_; }
#include "EA/AutoRefCount_SP__Audio__cAmbienceLayer_.h"
// Generated from App1.pdb TPI stream - type_index=0xee92, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SP_STL_Sound;
}

namespace eastl {
    class VectorBase_EA__AutoRefCount_SP__Audio__cAmbienceLayer__SP__SP_STL_Sound_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        EA::AutoRefCount_SP__Audio__cAmbienceLayer_ * mpBegin;  // 0x0
        EA::AutoRefCount_SP__Audio__cAmbienceLayer_ * mpEnd;  // 0x4
        EA::AutoRefCount_SP__Audio__cAmbienceLayer_ * mpCapacity;  // 0x8
        SP::SP_STL_Sound mAllocator;  // 0xc
    public:
        VectorBase_EA__AutoRefCount_SP__Audio__cAmbienceLayer__SP__SP_STL_Sound_(const eastl::VectorBase_EA__AutoRefCount_SP__Audio__cAmbienceLayer__SP__SP_STL_Sound_ *);
        VectorBase_EA__AutoRefCount_SP__Audio__cAmbienceLayer__SP__SP_STL_Sound_(unsigned int, const SP::SP_STL_Sound *);
        VectorBase_EA__AutoRefCount_SP__Audio__cAmbienceLayer__SP__SP_STL_Sound_(const SP::SP_STL_Sound *);
        ~VectorBase_EA__AutoRefCount_SP__Audio__cAmbienceLayer__SP__SP_STL_Sound_();
        SP::SP_STL_Sound * get_allocator();
        void set_allocator(const SP::SP_STL_Sound *);
    protected:
        EA::AutoRefCount_SP__Audio__cAmbienceLayer_ * DoAllocate(unsigned int);
        void DoFree(EA::AutoRefCount_SP__Audio__cAmbienceLayer_ *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_EA__AutoRefCount_SP__Audio__cAmbienceLayer__SP__SP_STL_Sound_) == 0x10, "eastl::VectorBase_EA__AutoRefCount_SP__Audio__cAmbienceLayer__SP__SP_STL_Sound_ size mismatch vs pre-release PDB");
}
