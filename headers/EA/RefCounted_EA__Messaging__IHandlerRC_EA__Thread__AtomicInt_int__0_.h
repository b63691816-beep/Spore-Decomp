#pragma once
#include "EA/Messaging/IHandlerRC.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4d526, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class RefCounted_EA__Messaging__IHandlerRC_EA__Thread__AtomicInt_int__0_ : public EA::Messaging::IHandlerRC
    {
    public:
        RefCounted_EA__Messaging__IHandlerRC_EA__Thread__AtomicInt_int__0_(const EA::RefCounted_EA__Messaging__IHandlerRC_EA__Thread__AtomicInt_int__0_ *);
        RefCounted_EA__Messaging__IHandlerRC_EA__Thread__AtomicInt_int__0_();
        EA::RefCounted_EA__Messaging__IHandlerRC_EA__Thread__AtomicInt_int__0_ * operator=(const EA::RefCounted_EA__Messaging__IHandlerRC_EA__Thread__AtomicInt_int__0_ *);
        virtual int AddRef();
        virtual int Release();
        int GetRefCount();
    protected:
        EA::Thread::AtomicInt_int_ mRefCount;  // 0x4
    public:
        virtual ~RefCounted_EA__Messaging__IHandlerRC_EA__Thread__AtomicInt_int__0_();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(RefCounted_EA__Messaging__IHandlerRC_EA__Thread__AtomicInt_int__0_) == 0x8, "EA::RefCounted_EA__Messaging__IHandlerRC_EA__Thread__AtomicInt_int__0_ size mismatch vs pre-release PDB");
}
