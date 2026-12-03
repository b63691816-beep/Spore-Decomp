#pragma once
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x2927, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class AtomicPointer : public EA::Thread::AtomicInt_int_
        {
        public:
            AtomicPointer(void *);
            EA::Thread::AtomicPointer * operator=(void *);
            operator const void *();
            void * GetValue();
            void * GetValueRaw();
            void * SetValue(void *);
            bool8 SetValueConditional(void *, void *);
            void __dflt_ctor_closure();
        };

        static_assert(sizeof(AtomicPointer) == 0x4, "EA::Thread::AtomicPointer size mismatch vs pre-release PDB");
    }
}
