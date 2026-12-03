#pragma once
#include "SP/SP_STL_Sound.h"
// Generated from App1.pdb TPI stream - type_index=0xee1e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SP_STL_Sound;
}
namespace SP {
    class cCubeMapIndex;
}

namespace eastl {
    class VectorBase_SP__cCubeMapIndex_SP__SP_STL_Sound_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        SP::cCubeMapIndex * mpBegin;  // 0x0
        SP::cCubeMapIndex * mpEnd;  // 0x4
        SP::cCubeMapIndex * mpCapacity;  // 0x8
        SP::SP_STL_Sound mAllocator;  // 0xc
    public:
        VectorBase_SP__cCubeMapIndex_SP__SP_STL_Sound_(const eastl::VectorBase_SP__cCubeMapIndex_SP__SP_STL_Sound_ *);
        VectorBase_SP__cCubeMapIndex_SP__SP_STL_Sound_(unsigned int, const SP::SP_STL_Sound *);
        VectorBase_SP__cCubeMapIndex_SP__SP_STL_Sound_(const SP::SP_STL_Sound *);
        ~VectorBase_SP__cCubeMapIndex_SP__SP_STL_Sound_();
        SP::SP_STL_Sound * get_allocator();
        void set_allocator(const SP::SP_STL_Sound *);
    protected:
        SP::cCubeMapIndex * DoAllocate(unsigned int);
        void DoFree(SP::cCubeMapIndex *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_SP__cCubeMapIndex_SP__SP_STL_Sound_) == 0x10, "eastl::VectorBase_SP__cCubeMapIndex_SP__SP_STL_Sound_ size mismatch vs pre-release PDB");
}
