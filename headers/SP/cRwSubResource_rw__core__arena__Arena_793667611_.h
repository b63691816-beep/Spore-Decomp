#pragma once
#include "EA/COM/IRefCount.h"
namespace EA { namespace COM { class IRefCount; }}
namespace rw { namespace core { namespace arena { class Arena; }}}
#include "EA/AutoRefCount_EA__COM__IRefCount_.h"
#include "SP/cRwResource_rw__core__arena__Arena_793667611_.h"
// Generated from App1.pdb TPI stream - type_index=0x45357, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRwSubResource_rw__core__arena__Arena_793667611_ : public SP::cRwResource_rw__core__arena__Arena_793667611_
    {
    public:
        EA::AutoRefCount_EA__COM__IRefCount_ mParent;  // 0x1c
        cRwSubResource_rw__core__arena__Arena_793667611_(const SP::cRwSubResource_rw__core__arena__Arena_793667611_ *);
        cRwSubResource_rw__core__arena__Arena_793667611_(rw::core::arena::Arena *, EA::COM::IRefCount *);
        cRwSubResource_rw__core__arena__Arena_793667611_(EA::COM::IRefCount *);
        virtual ~cRwSubResource_rw__core__arena__Arena_793667611_();
        void __dflt_ctor_closure();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cRwSubResource_rw__core__arena__Arena_793667611_) == 0x20, "SP::cRwSubResource_rw__core__arena__Arena_793667611_ size mismatch vs pre-release PDB");
}
