#pragma once
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "EA/AutoRefCount_SP__cSPCreatureCitizen_.h"
// Generated from App1.pdb TPI stream - type_index=0x286b7, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTribePlanConfiguration;
}

namespace SP {
    class cTribePlanData
    {
    public:
        unsigned int mID;  // 0x0
        unsigned int mState;  // 0x4
        unsigned int mFrequency;  // 0x8
        float mCheckTime;  // 0xc
        int mFoodRequired;  // 0x10
        float mFoodAccumulated;  // 0x14
        bool8 mbCheck;  // 0x18
        spstl::sp_fixed_vector<EA::AutoRefCount_SP__cSPCreatureCitizen_,8> mWorkers;  // 0x1c
        cTribePlanData(const SP::cTribePlanData *);
        cTribePlanData();
        ~cTribePlanData();
        SP::cTribePlanConfiguration * GetConfiguration();
        void SetConfiguration(SP::cTribePlanConfiguration *);
        void ReleaseWorkers();
        void Reset();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
    private:
        SP::cTribePlanConfiguration * mpConfiguration;  // 0x50
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTribePlanData) == 0x54, "SP::cTribePlanData size mismatch vs pre-release PDB");
}
