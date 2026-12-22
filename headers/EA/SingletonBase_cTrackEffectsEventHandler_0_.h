#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4d14b, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cTrackEffectsEventHandler;

namespace EA {
    class SingletonBase_cTrackEffectsEventHandler_0_
    {
    public:
        static cTrackEffectsEventHandler * Instance();
        static const cTrackEffectsEventHandler * ConstInstance();
    protected:
        SingletonBase_cTrackEffectsEventHandler_0_(const EA::SingletonBase_cTrackEffectsEventHandler_0_ *);
        SingletonBase_cTrackEffectsEventHandler_0_();
        ~SingletonBase_cTrackEffectsEventHandler_0_();
    private:
        static EA::SingletonBase_cTrackEffectsEventHandler_0_ * spInstance;  // static const/member (value not captured)
    protected:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SingletonBase_cTrackEffectsEventHandler_0_) == 0x1, "EA::SingletonBase_cTrackEffectsEventHandler_0_ size mismatch vs pre-release PDB");
}
