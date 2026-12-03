#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4d12b, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cTrackDiskHitsEventHandler;

namespace EA {
    class SingletonBase_cTrackDiskHitsEventHandler_0_
    {
    public:
        static cTrackDiskHitsEventHandler * Instance();
        static const cTrackDiskHitsEventHandler * ConstInstance();
    protected:
        SingletonBase_cTrackDiskHitsEventHandler_0_(const EA::SingletonBase_cTrackDiskHitsEventHandler_0_ *);
        SingletonBase_cTrackDiskHitsEventHandler_0_();
        ~SingletonBase_cTrackDiskHitsEventHandler_0_();
    private:
        static EA::SingletonBase_cTrackDiskHitsEventHandler_0_ * spInstance;  // static const/member (value not captured)
    protected:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SingletonBase_cTrackDiskHitsEventHandler_0_) == 0x1, "EA::SingletonBase_cTrackDiskHitsEventHandler_0_ size mismatch vs pre-release PDB");
}
