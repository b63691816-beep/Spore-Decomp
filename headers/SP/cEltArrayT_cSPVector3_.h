#pragma once
#include "SP/cIndexArrayRef.h"
#include "EA/COM/IRefCount.h"
#include "SP/cEltArrayRefT_cSPVector3_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x47b05, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEltArrayT_cSPVector3_ : public EA::COM::IRefCount
    {
    public:
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mEltData;  // 0x4
        int mRefCount;  // 0x14
        cEltArrayT_cSPVector3_(const SP::cEltArrayT_cSPVector3_ *);
        cEltArrayT_cSPVector3_(int, const cSPVector3 *);
        cEltArrayT_cSPVector3_(int);
        cEltArrayT_cSPVector3_();
        SP::cEltArrayRefT_cSPVector3_ AsRef();
        SP::cIndexArrayRef AsIndexRef();
        SP::cEltArrayRefT_cSPVector3_ AsRORef();
        SP::cIndexArrayRef AsIndexRORef();
        cSPVector3 * operator[](int);
        const cSPVector3 * operator[](int) const;
        int size();
        virtual int AddRef();
        virtual int Release();
        virtual ~cEltArrayT_cSPVector3_();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEltArrayT_cSPVector3_) == 0x18, "SP::cEltArrayT_cSPVector3_ size mismatch vs pre-release PDB");
}
