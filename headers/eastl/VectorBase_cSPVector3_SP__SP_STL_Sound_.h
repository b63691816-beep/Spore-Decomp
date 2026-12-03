#pragma once
#include "SP/SP_STL_Sound.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xeeb7, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SP_STL_Sound;
}
class cSPVector3;

namespace eastl {
    class VectorBase_cSPVector3_SP__SP_STL_Sound_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        cSPVector3 * mpBegin;  // 0x0
        cSPVector3 * mpEnd;  // 0x4
        cSPVector3 * mpCapacity;  // 0x8
        SP::SP_STL_Sound mAllocator;  // 0xc
    public:
        VectorBase_cSPVector3_SP__SP_STL_Sound_(const eastl::VectorBase_cSPVector3_SP__SP_STL_Sound_ *);
        VectorBase_cSPVector3_SP__SP_STL_Sound_(unsigned int, const SP::SP_STL_Sound *);
        VectorBase_cSPVector3_SP__SP_STL_Sound_(const SP::SP_STL_Sound *);
        ~VectorBase_cSPVector3_SP__SP_STL_Sound_();
        SP::SP_STL_Sound * get_allocator();
        void set_allocator(const SP::SP_STL_Sound *);
    protected:
        cSPVector3 * DoAllocate(unsigned int);
        void DoFree(cSPVector3 *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_cSPVector3_SP__SP_STL_Sound_) == 0x10, "eastl::VectorBase_cSPVector3_SP__SP_STL_Sound_ size mismatch vs pre-release PDB");
}
