#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4d217, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cTrackBakeStatsHandler;

namespace EA {
    class SingletonBase_cTrackBakeStatsHandler_0_
    {
    public:
        static cTrackBakeStatsHandler * Instance();
        static const cTrackBakeStatsHandler * ConstInstance();
    protected:
        SingletonBase_cTrackBakeStatsHandler_0_(const EA::SingletonBase_cTrackBakeStatsHandler_0_ *);
        SingletonBase_cTrackBakeStatsHandler_0_();
        ~SingletonBase_cTrackBakeStatsHandler_0_();
    private:
        static EA::SingletonBase_cTrackBakeStatsHandler_0_ * spInstance;  // static const/member (value not captured)
    protected:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SingletonBase_cTrackBakeStatsHandler_0_) == 0x1, "EA::SingletonBase_cTrackBakeStatsHandler_0_ size mismatch vs pre-release PDB");
}
