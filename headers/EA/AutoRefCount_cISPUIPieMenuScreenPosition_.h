#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2cd71, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cISPUIPieMenuScreenPosition;

namespace EA {
    class AutoRefCount_cISPUIPieMenuScreenPosition_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cISPUIPieMenuScreenPosition * mpObject;  // 0x0
        AutoRefCount_cISPUIPieMenuScreenPosition_(cISPUIPieMenuScreenPosition *, EA::AutoRefCount_cISPUIPieMenuScreenPosition_::NoAddRef);
        AutoRefCount_cISPUIPieMenuScreenPosition_(const EA::AutoRefCount_cISPUIPieMenuScreenPosition_ *);
        AutoRefCount_cISPUIPieMenuScreenPosition_(cISPUIPieMenuScreenPosition *);
        AutoRefCount_cISPUIPieMenuScreenPosition_();
        ~AutoRefCount_cISPUIPieMenuScreenPosition_();
        EA::AutoRefCount_cISPUIPieMenuScreenPosition_ * operator=(cISPUIPieMenuScreenPosition *);
        cISPUIPieMenuScreenPosition * operator*();
        cISPUIPieMenuScreenPosition * operator->();
        operator cISPUIPieMenuScreenPosition *();
        void Reset();
        void Attach(cISPUIPieMenuScreenPosition *);
        cISPUIPieMenuScreenPosition * Detach();
        void * * AsPPVoidParam();
        cISPUIPieMenuScreenPosition * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cISPUIPieMenuScreenPosition_) == 0x4, "EA::AutoRefCount_cISPUIPieMenuScreenPosition_ size mismatch vs pre-release PDB");
}
