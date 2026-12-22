#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/eSporepediaEvent.h"
#include "SP/eTechLevel.h"
namespace SP { class sAssetData; }
#include "SP/cSPAssetDataOTDB.h"
#include "EA/AutoRefCount_SP__cPlanetRecord_.h"
// Generated from App1.pdb TPI stream - type_index=0x1b33e, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eSporepediaEvent;
}
namespace SP {
    enum eTechLevel;
}

namespace SP {
    class cSPUIAssetDataTelemetry : public SP::cSPAssetDataOTDB
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPUIAssetDataTelemetry(const SP::cSPUIAssetDataTelemetry *);
        cSPUIAssetDataTelemetry();
        virtual ~cSPUIAssetDataTelemetry();
        virtual void Init(const SP::sAssetData *);
        virtual const bool8 PublishedByUser();
    protected:
        unsigned int mGameTime;  // 0x20
        SP::eSporepediaEvent mEvent;  // 0x24
        EA::AutoRefCount_SP__cPlanetRecord_ mpPlanetRecord;  // 0x28
        SP::eTechLevel mTechLevel;  // 0x2c
        unsigned int mColorID;  // 0x30
        unsigned int mRelationshipStatus;  // 0x34
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIAssetDataTelemetry) == 0x38, "SP::cSPUIAssetDataTelemetry size mismatch vs pre-release PDB");
}
