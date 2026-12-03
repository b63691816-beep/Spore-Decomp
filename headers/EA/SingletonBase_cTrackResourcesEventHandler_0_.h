#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4d0ae, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cTrackResourcesEventHandler;

namespace EA {
    class SingletonBase_cTrackResourcesEventHandler_0_
    {
    public:
        static cTrackResourcesEventHandler * Instance();
        static const cTrackResourcesEventHandler * ConstInstance();
    protected:
        SingletonBase_cTrackResourcesEventHandler_0_(const EA::SingletonBase_cTrackResourcesEventHandler_0_ *);
        SingletonBase_cTrackResourcesEventHandler_0_();
        ~SingletonBase_cTrackResourcesEventHandler_0_();
    private:
        static EA::SingletonBase_cTrackResourcesEventHandler_0_ * spInstance;  // static const/member (value not captured)
    protected:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SingletonBase_cTrackResourcesEventHandler_0_) == 0x1, "EA::SingletonBase_cTrackResourcesEventHandler_0_ size mismatch vs pre-release PDB");
}
