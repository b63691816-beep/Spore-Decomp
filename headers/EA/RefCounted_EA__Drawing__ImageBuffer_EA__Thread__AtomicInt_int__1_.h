#pragma once
#include "EA/Drawing/ImageBuffer.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x29c0, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class RefCounted_EA__Drawing__ImageBuffer_EA__Thread__AtomicInt_int__1_ : public EA::Drawing::ImageBuffer
    {
    public:
        RefCounted_EA__Drawing__ImageBuffer_EA__Thread__AtomicInt_int__1_(const EA::RefCounted_EA__Drawing__ImageBuffer_EA__Thread__AtomicInt_int__1_ *);
        RefCounted_EA__Drawing__ImageBuffer_EA__Thread__AtomicInt_int__1_();
        virtual ~RefCounted_EA__Drawing__ImageBuffer_EA__Thread__AtomicInt_int__1_();
        EA::RefCounted_EA__Drawing__ImageBuffer_EA__Thread__AtomicInt_int__1_ * operator=(const EA::RefCounted_EA__Drawing__ImageBuffer_EA__Thread__AtomicInt_int__1_ *);
        virtual int AddRef();
        virtual int Release();
        virtual int GetRefCount();
    protected:
        EA::Thread::AtomicInt_int_ mRefCount;  // 0x1c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(RefCounted_EA__Drawing__ImageBuffer_EA__Thread__AtomicInt_int__1_) == 0x20, "EA::RefCounted_EA__Drawing__ImageBuffer_EA__Thread__AtomicInt_int__1_ size mismatch vs pre-release PDB");
}
