#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cSPAssetData; }
#include "SP/cSPUIAssetDataTelemetry.h"
// Generated from App1.pdb TPI stream - type_index=0x1b371, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIAssetDataSporepediaScanned : public SP::cSPUIAssetDataTelemetry
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPUIAssetDataSporepediaScanned(const SP::cSPUIAssetDataSporepediaScanned *);
        cSPUIAssetDataSporepediaScanned();
        virtual ~cSPUIAssetDataSporepediaScanned();
        virtual void * AsInterface(EA::COM::InterfaceId);
        static SP::cSPAssetData * createSporepediaScannedAssetDataCallback();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIAssetDataSporepediaScanned) == 0x38, "SP::cSPUIAssetDataSporepediaScanned size mismatch vs pre-release PDB");
}
