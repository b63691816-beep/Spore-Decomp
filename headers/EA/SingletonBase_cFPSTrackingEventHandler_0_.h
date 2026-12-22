#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4d16a, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cFPSTrackingEventHandler;

namespace EA {
    class SingletonBase_cFPSTrackingEventHandler_0_
    {
    public:
        static cFPSTrackingEventHandler * Instance();
        static const cFPSTrackingEventHandler * ConstInstance();
    protected:
        SingletonBase_cFPSTrackingEventHandler_0_(const EA::SingletonBase_cFPSTrackingEventHandler_0_ *);
        SingletonBase_cFPSTrackingEventHandler_0_();
        ~SingletonBase_cFPSTrackingEventHandler_0_();
    private:
        static EA::SingletonBase_cFPSTrackingEventHandler_0_ * spInstance;  // static const/member (value not captured)
    protected:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SingletonBase_cFPSTrackingEventHandler_0_) == 0x1, "EA::SingletonBase_cFPSTrackingEventHandler_0_ size mismatch vs pre-release PDB");
}
