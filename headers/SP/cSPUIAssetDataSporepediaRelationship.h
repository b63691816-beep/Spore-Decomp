#pragma once
#include "EA/ResourceMan/Key.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cString.h"
namespace SP { class cSPAssetData; }
#include "SP/cSPUIAssetDataTelemetry.h"
// Generated from App1.pdb TPI stream - type_index=0x1b364, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cString;
}

namespace SP {
    class cSPUIAssetDataSporepediaRelationship : public SP::cSPUIAssetDataTelemetry
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPUIAssetDataSporepediaRelationship(const SP::cSPUIAssetDataSporepediaRelationship *);
        cSPUIAssetDataSporepediaRelationship();
        virtual ~cSPUIAssetDataSporepediaRelationship();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual EA::ResourceMan::Key GetThumbnailBackdrop();
        virtual const wchar_t * GetGameplayName();
        virtual const unsigned int GetIdentityColor();
        virtual const unsigned int GetRelationship();
        static SP::cSPAssetData * createSporepediaRelationshipAssetDataCallback();
    private:
        SP::cString mName;  // 0x38
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIAssetDataSporepediaRelationship) == 0x54, "SP::cSPUIAssetDataSporepediaRelationship size mismatch vs pre-release PDB");
}
