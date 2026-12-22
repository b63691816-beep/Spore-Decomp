#pragma once
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x10d68, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        class RefCountTemplate_EA__Thread__AtomicInt_int___
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            RefCountTemplate_EA__Thread__AtomicInt_int___(const EA::COM::RefCountTemplate_EA__Thread__AtomicInt_int___ *);
            RefCountTemplate_EA__Thread__AtomicInt_int___();
            virtual ~RefCountTemplate_EA__Thread__AtomicInt_int___();
            int AddRef();
            int Release();
            int GetRefCount();
        protected:
            EA::Thread::AtomicInt_int_ mRefCount;  // 0x4
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(RefCountTemplate_EA__Thread__AtomicInt_int___) == 0x8, "EA::COM::RefCountTemplate_EA__Thread__AtomicInt_int___ size mismatch vs pre-release PDB");
    }
}
