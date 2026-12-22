#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cGraphicsResource.h"
// Generated from App1.pdb TPI stream - type_index=0x13d8f, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class Arena;
        }
    }
}

namespace SP {
    class cRwResource_rw__core__arena__Arena_793667611_ : public SP::cGraphicsResource
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        rw::core::arena::Arena * mData;  // 0x18
    protected:
        cRwResource_rw__core__arena__Arena_793667611_(const SP::cRwResource_rw__core__arena__Arena_793667611_ *);
        cRwResource_rw__core__arena__Arena_793667611_(rw::core::arena::Arena *);
        cRwResource_rw__core__arena__Arena_793667611_();
        virtual void * AsInterface(EA::COM::InterfaceId);
    public:
        virtual ~cRwResource_rw__core__arena__Arena_793667611_();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cRwResource_rw__core__arena__Arena_793667611_) == 0x1c, "SP::cRwResource_rw__core__arena__Arena_793667611_ size mismatch vs pre-release PDB");
}
