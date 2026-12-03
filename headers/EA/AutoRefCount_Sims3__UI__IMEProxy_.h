#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4d516, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace Sims3 {
    namespace UI {
        class IMEProxy;
    }
}

namespace EA {
    class AutoRefCount_Sims3__UI__IMEProxy_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        Sims3::UI::IMEProxy * mpObject;  // 0x0
        AutoRefCount_Sims3__UI__IMEProxy_(Sims3::UI::IMEProxy *, EA::AutoRefCount_Sims3__UI__IMEProxy_::NoAddRef);
        AutoRefCount_Sims3__UI__IMEProxy_(const EA::AutoRefCount_Sims3__UI__IMEProxy_ *);
        AutoRefCount_Sims3__UI__IMEProxy_(Sims3::UI::IMEProxy *);
        AutoRefCount_Sims3__UI__IMEProxy_();
        ~AutoRefCount_Sims3__UI__IMEProxy_();
        EA::AutoRefCount_Sims3__UI__IMEProxy_ * operator=(Sims3::UI::IMEProxy *);
        Sims3::UI::IMEProxy * operator*();
        Sims3::UI::IMEProxy * operator->();
        operator Sims3::UI::IMEProxy *();
        void Reset();
        void Attach(Sims3::UI::IMEProxy *);
        Sims3::UI::IMEProxy * Detach();
        void * * AsPPVoidParam();
        Sims3::UI::IMEProxy * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_Sims3__UI__IMEProxy_) == 0x4, "EA::AutoRefCount_Sims3__UI__IMEProxy_ size mismatch vs pre-release PDB");
}
