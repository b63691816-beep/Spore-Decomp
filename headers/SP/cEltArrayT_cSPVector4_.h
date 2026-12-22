#pragma once
#include "SP/cIndexArrayRef.h"
#include "EA/COM/IRefCount.h"
#include "SP/cEltArrayRefT_cSPVector4_.h"
#include "eastl/vector_cSPVector4_eastl__sp_vector_allocator_.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x488d4, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEltArrayT_cSPVector4_ : public EA::COM::IRefCount
    {
    public:
        eastl::vector_cSPVector4_eastl__sp_vector_allocator_ mEltData;  // 0x4
        int mRefCount;  // 0x14
        cEltArrayT_cSPVector4_(const SP::cEltArrayT_cSPVector4_ *);
        cEltArrayT_cSPVector4_(int, const cSPVector4 *);
        cEltArrayT_cSPVector4_(int);
        cEltArrayT_cSPVector4_();
        SP::cEltArrayRefT_cSPVector4_ AsRef();
        SP::cIndexArrayRef AsIndexRef();
        SP::cEltArrayRefT_cSPVector4_ AsRORef();
        SP::cIndexArrayRef AsIndexRORef();
        cSPVector4 * operator[](int);
        const cSPVector4 * operator[](int) const;
        int size();
        virtual int AddRef();
        virtual int Release();
        virtual ~cEltArrayT_cSPVector4_();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEltArrayT_cSPVector4_) == 0x18, "SP::cEltArrayT_cSPVector4_ size mismatch vs pre-release PDB");
}
