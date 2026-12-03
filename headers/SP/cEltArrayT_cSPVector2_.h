#pragma once
#include "cSPVector2.h"
#include "SP/cIndexArrayRef.h"
#include "EA/COM/IRefCount.h"
#include "SP/cEltArrayRefT_cSPVector2_.h"
#include "eastl/vector_cSPVector2_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x488ea, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEltArrayT_cSPVector2_ : public EA::COM::IRefCount
    {
    public:
        eastl::vector_cSPVector2_eastl__sp_vector_allocator_ mEltData;  // 0x4
        int mRefCount;  // 0x14
        cEltArrayT_cSPVector2_(const SP::cEltArrayT_cSPVector2_ *);
        cEltArrayT_cSPVector2_(int, const cSPVector2 *);
        cEltArrayT_cSPVector2_(int);
        cEltArrayT_cSPVector2_();
        SP::cEltArrayRefT_cSPVector2_ AsRef();
        SP::cIndexArrayRef AsIndexRef();
        SP::cEltArrayRefT_cSPVector2_ AsRORef();
        SP::cIndexArrayRef AsIndexRORef();
        cSPVector2 * operator[](int);
        const cSPVector2 * operator[](int) const;
        int size();
        virtual int AddRef();
        virtual int Release();
        virtual ~cEltArrayT_cSPVector2_();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEltArrayT_cSPVector2_) == 0x18, "SP::cEltArrayT_cSPVector2_ size mismatch vs pre-release PDB");
}
