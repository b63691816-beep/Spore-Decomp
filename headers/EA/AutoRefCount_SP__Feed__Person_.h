#pragma once
// Generated from App1.pdb TPI stream - type_index=0xfffa, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Feed {
        class Person;
    }
}

namespace EA {
    class AutoRefCount_SP__Feed__Person_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Feed::Person * mpObject;  // 0x0
        AutoRefCount_SP__Feed__Person_(SP::Feed::Person *, EA::AutoRefCount_SP__Feed__Person_::NoAddRef);
        AutoRefCount_SP__Feed__Person_(const EA::AutoRefCount_SP__Feed__Person_ *);
        AutoRefCount_SP__Feed__Person_(SP::Feed::Person *);
        AutoRefCount_SP__Feed__Person_();
        ~AutoRefCount_SP__Feed__Person_();
        EA::AutoRefCount_SP__Feed__Person_ * operator=(SP::Feed::Person *);
        SP::Feed::Person * operator*();
        SP::Feed::Person * operator->();
        operator SP::Feed::Person *();
        void Reset();
        void Attach(SP::Feed::Person *);
        SP::Feed::Person * Detach();
        void * * AsPPVoidParam();
        SP::Feed::Person * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Feed__Person_) == 0x4, "EA::AutoRefCount_SP__Feed__Person_ size mismatch vs pre-release PDB");
}
