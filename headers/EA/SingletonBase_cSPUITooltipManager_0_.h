#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1dc58, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUITooltipManager;

namespace EA {
    class SingletonBase_cSPUITooltipManager_0_
    {
    public:
        static cSPUITooltipManager * Instance();
        static const cSPUITooltipManager * ConstInstance();
    protected:
        SingletonBase_cSPUITooltipManager_0_(const EA::SingletonBase_cSPUITooltipManager_0_ *);
        SingletonBase_cSPUITooltipManager_0_();
        ~SingletonBase_cSPUITooltipManager_0_();
    private:
        static EA::SingletonBase_cSPUITooltipManager_0_ * spInstance;  // static const/member (value not captured)
    protected:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SingletonBase_cSPUITooltipManager_0_) == 0x1, "EA::SingletonBase_cSPUITooltipManager_0_ size mismatch vs pre-release PDB");
}
