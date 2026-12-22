#pragma once
#include "rw/core/thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x414bc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class AtomicPointer : public rw::core::thread::AtomicInt_int_
            {
            public:
                AtomicPointer(void *);
                rw::core::thread::AtomicPointer * operator=(void *);
                operator const void *();
                void * GetValue();
                void * GetValueRaw();
                void * SetValue(void *);
                bool8 SetValueConditional(void *, void *);
                void __dflt_ctor_closure();
            };

            static_assert(sizeof(AtomicPointer) == 0x4, "rw::core::thread::AtomicPointer size mismatch vs pre-release PDB");
        }
    }
}
