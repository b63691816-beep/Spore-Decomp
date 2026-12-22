#pragma once
#include "EA/UTFWin/IGraphicsDevice.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x55e0b, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class RefCounted_EA__UTFWin__IGraphicsDevice_EA__Thread__AtomicInt_int__1_ : public EA::UTFWin::IGraphicsDevice
    {
    public:
        RefCounted_EA__UTFWin__IGraphicsDevice_EA__Thread__AtomicInt_int__1_(const EA::RefCounted_EA__UTFWin__IGraphicsDevice_EA__Thread__AtomicInt_int__1_ *);
        RefCounted_EA__UTFWin__IGraphicsDevice_EA__Thread__AtomicInt_int__1_();
        virtual ~RefCounted_EA__UTFWin__IGraphicsDevice_EA__Thread__AtomicInt_int__1_();
        EA::RefCounted_EA__UTFWin__IGraphicsDevice_EA__Thread__AtomicInt_int__1_ * operator=(const EA::RefCounted_EA__UTFWin__IGraphicsDevice_EA__Thread__AtomicInt_int__1_ *);
        virtual int AddRef();
        virtual int Release();
        virtual int GetRefCount();
    protected:
        EA::Thread::AtomicInt_int_ mRefCount;  // 0x4
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(RefCounted_EA__UTFWin__IGraphicsDevice_EA__Thread__AtomicInt_int__1_) == 0x8, "EA::RefCounted_EA__UTFWin__IGraphicsDevice_EA__Thread__AtomicInt_int__1_ size mismatch vs pre-release PDB");
}
