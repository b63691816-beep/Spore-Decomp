#pragma once
namespace EA { class RefCounted_EA__IO__FileChangeNotification_int_0_; }
#include "EA/RefCounted_EA__IO__FileChangeNotification_int_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x4fcd7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class AutoRefCount_EA__RefCounted_EA__IO__FileChangeNotification_int_0___
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::RefCounted_EA__IO__FileChangeNotification_int_0_ * mpObject;  // 0x0
        AutoRefCount_EA__RefCounted_EA__IO__FileChangeNotification_int_0___(EA::RefCounted_EA__IO__FileChangeNotification_int_0_ *, EA::AutoRefCount_EA__RefCounted_EA__IO__FileChangeNotification_int_0___::NoAddRef);
        AutoRefCount_EA__RefCounted_EA__IO__FileChangeNotification_int_0___(const EA::AutoRefCount_EA__RefCounted_EA__IO__FileChangeNotification_int_0___ *);
        AutoRefCount_EA__RefCounted_EA__IO__FileChangeNotification_int_0___(EA::RefCounted_EA__IO__FileChangeNotification_int_0_ *);
        AutoRefCount_EA__RefCounted_EA__IO__FileChangeNotification_int_0___();
        ~AutoRefCount_EA__RefCounted_EA__IO__FileChangeNotification_int_0___();
        EA::AutoRefCount_EA__RefCounted_EA__IO__FileChangeNotification_int_0___ * operator=(EA::RefCounted_EA__IO__FileChangeNotification_int_0_ *);
        EA::RefCounted_EA__IO__FileChangeNotification_int_0_ * operator*();
        EA::RefCounted_EA__IO__FileChangeNotification_int_0_ * operator->();
        operator EA::RefCounted_EA__IO__FileChangeNotification_int_0_ *();
        void Reset();
        void Attach(EA::RefCounted_EA__IO__FileChangeNotification_int_0_ *);
        EA::RefCounted_EA__IO__FileChangeNotification_int_0_ * Detach();
        void * * AsPPVoidParam();
        EA::RefCounted_EA__IO__FileChangeNotification_int_0_ * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__RefCounted_EA__IO__FileChangeNotification_int_0___) == 0x4, "EA::AutoRefCount_EA__RefCounted_EA__IO__FileChangeNotification_int_0___ size mismatch vs pre-release PDB");
}
