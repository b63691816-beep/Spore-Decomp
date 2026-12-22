#pragma once
// Generated from App1.pdb TPI stream - type_index=0x17224, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace StringMan {
        class Manager;
    }
}

namespace EA {
    class AutoRefCount_EA__StringMan__Manager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::StringMan::Manager * mpObject;  // 0x0
        AutoRefCount_EA__StringMan__Manager_(EA::StringMan::Manager *, EA::AutoRefCount_EA__StringMan__Manager_::NoAddRef);
        AutoRefCount_EA__StringMan__Manager_(const EA::AutoRefCount_EA__StringMan__Manager_ *);
        AutoRefCount_EA__StringMan__Manager_(EA::StringMan::Manager *);
        AutoRefCount_EA__StringMan__Manager_();
        ~AutoRefCount_EA__StringMan__Manager_();
        EA::AutoRefCount_EA__StringMan__Manager_ * operator=(EA::StringMan::Manager *);
        EA::StringMan::Manager * operator*();
        EA::StringMan::Manager * operator->();
        operator EA::StringMan::Manager *();
        void Reset();
        void Attach(EA::StringMan::Manager *);
        EA::StringMan::Manager * Detach();
        void * * AsPPVoidParam();
        EA::StringMan::Manager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__StringMan__Manager_) == 0x4, "EA::AutoRefCount_EA__StringMan__Manager_ size mismatch vs pre-release PDB");
}
