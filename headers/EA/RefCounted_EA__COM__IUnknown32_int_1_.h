#pragma once
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x3cc1d, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class RefCounted_EA__COM__IUnknown32_int_1_ : public EA::COM::IUnknown32
    {
    public:
        RefCounted_EA__COM__IUnknown32_int_1_(const EA::RefCounted_EA__COM__IUnknown32_int_1_ *);
        RefCounted_EA__COM__IUnknown32_int_1_();
        virtual ~RefCounted_EA__COM__IUnknown32_int_1_();
        EA::RefCounted_EA__COM__IUnknown32_int_1_ * operator=(const EA::RefCounted_EA__COM__IUnknown32_int_1_ *);
        virtual int AddRef();
        virtual int Release();
        virtual int GetRefCount();
    protected:
        int mRefCount;  // 0x4
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(RefCounted_EA__COM__IUnknown32_int_1_) == 0x8, "EA::RefCounted_EA__COM__IUnknown32_int_1_ size mismatch vs pre-release PDB");
}
