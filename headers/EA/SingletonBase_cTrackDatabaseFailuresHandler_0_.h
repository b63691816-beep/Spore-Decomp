#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4d192, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cTrackDatabaseFailuresHandler;

namespace EA {
    class SingletonBase_cTrackDatabaseFailuresHandler_0_
    {
    public:
        static cTrackDatabaseFailuresHandler * Instance();
        static const cTrackDatabaseFailuresHandler * ConstInstance();
    protected:
        SingletonBase_cTrackDatabaseFailuresHandler_0_(const EA::SingletonBase_cTrackDatabaseFailuresHandler_0_ *);
        SingletonBase_cTrackDatabaseFailuresHandler_0_();
        ~SingletonBase_cTrackDatabaseFailuresHandler_0_();
    private:
        static EA::SingletonBase_cTrackDatabaseFailuresHandler_0_ * spInstance;  // static const/member (value not captured)
    protected:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SingletonBase_cTrackDatabaseFailuresHandler_0_) == 0x1, "EA::SingletonBase_cTrackDatabaseFailuresHandler_0_ size mismatch vs pre-release PDB");
}
