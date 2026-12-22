#pragma once
#include "SP/cIndexArrayRef.h"
#include "EA/COM/IRefCount.h"
#include "SP/cEltArrayRefT_int_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x47ab3, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEltArrayT_int_ : public EA::COM::IRefCount
    {
    public:
        eastl::vector_int_eastl__sp_vector_allocator_ mEltData;  // 0x4
        int mRefCount;  // 0x14
        cEltArrayT_int_(const SP::cEltArrayT_int_ *);
        cEltArrayT_int_(int, const int *);
        cEltArrayT_int_(int);
        cEltArrayT_int_();
        SP::cEltArrayRefT_int_ AsRef();
        SP::cIndexArrayRef AsIndexRef();
        SP::cEltArrayRefT_int_ AsRORef();
        SP::cIndexArrayRef AsIndexRORef();
        int * operator[](int);
        const int * operator[](int) const;
        int size();
        virtual int AddRef();
        virtual int Release();
        virtual ~cEltArrayT_int_();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEltArrayT_int_) == 0x18, "SP::cEltArrayT_int_ size mismatch vs pre-release PDB");
}
