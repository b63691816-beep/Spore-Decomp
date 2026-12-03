#pragma once
#include "EA/COM/IRefCount.h"
#include "EA/COM/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x5098d, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        class RefCountImpl_EA__COM__IRefCount_EA__COM__RefCountTemplate_EA__Thread__AtomicInt_int____0_ : public EA::COM::IRefCount, public EA::COM::RefCountTemplate_EA__Thread__AtomicInt_int___
        {
        public:
            RefCountImpl_EA__COM__IRefCount_EA__COM__RefCountTemplate_EA__Thread__AtomicInt_int____0_(const EA::COM::RefCountImpl_EA__COM__IRefCount_EA__COM__RefCountTemplate_EA__Thread__AtomicInt_int____0_ *);
            RefCountImpl_EA__COM__IRefCount_EA__COM__RefCountTemplate_EA__Thread__AtomicInt_int____0_();
            virtual int AddRef();
            virtual int Release();
            int GetRefCount();
            virtual ~RefCountImpl_EA__COM__IRefCount_EA__COM__RefCountTemplate_EA__Thread__AtomicInt_int____0_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(RefCountImpl_EA__COM__IRefCount_EA__COM__RefCountTemplate_EA__Thread__AtomicInt_int____0_) == 0xc, "EA::COM::RefCountImpl_EA__COM__IRefCount_EA__COM__RefCountTemplate_EA__Thread__AtomicInt_int____0_ size mismatch vs pre-release PDB");
    }
}
