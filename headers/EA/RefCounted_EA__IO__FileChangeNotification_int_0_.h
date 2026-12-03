#pragma once
#include "EA/IO/FileChangeNotification.h"
// Generated from App1.pdb TPI stream - type_index=0x4fcbc, size=0x244
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class RefCounted_EA__IO__FileChangeNotification_int_0_ : public EA::IO::FileChangeNotification
    {
    public:
        RefCounted_EA__IO__FileChangeNotification_int_0_(const EA::RefCounted_EA__IO__FileChangeNotification_int_0_ *);
        RefCounted_EA__IO__FileChangeNotification_int_0_();
        EA::RefCounted_EA__IO__FileChangeNotification_int_0_ * operator=(const EA::RefCounted_EA__IO__FileChangeNotification_int_0_ *);
        int AddRef();
        int Release();
        int GetRefCount();
    protected:
        int mRefCount;  // 0x240
    public:
        virtual ~RefCounted_EA__IO__FileChangeNotification_int_0_();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(RefCounted_EA__IO__FileChangeNotification_int_0_) == 0x244, "EA::RefCounted_EA__IO__FileChangeNotification_int_0_ size mismatch vs pre-release PDB");
}
