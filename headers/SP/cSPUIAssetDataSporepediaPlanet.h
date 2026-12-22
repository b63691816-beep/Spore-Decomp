#pragma once
#include "EA/ResourceMan/Key.h"
#include "EA/COM/InterfaceId.h"
namespace SP { class cSPAssetData; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "SP/cSPUIAssetDataTelemetry.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1b354, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIAssetDataSporepediaPlanet : public SP::cSPUIAssetDataTelemetry
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPUIAssetDataSporepediaPlanet(const SP::cSPUIAssetDataSporepediaPlanet *);
        cSPUIAssetDataSporepediaPlanet();
        virtual ~cSPUIAssetDataSporepediaPlanet();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual const wchar_t * GetName();
        virtual const wchar_t * GetAuthor();
        virtual const wchar_t * GetDescription();
        virtual EA::ResourceMan::Key GetThumbnail();
        virtual EA::ResourceMan::Key GetThumbnailBackdrop();
        virtual void GetTagString(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual const unsigned int GetAssetType();
        virtual const int64 GetTimeStamp();
        virtual const bool8 CreatedByUser();
        virtual const bool8 IsPlayable();
        virtual bool8 TestValidity();
        static SP::cSPAssetData * createSporepediaPlanetAssetDataCallback();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIAssetDataSporepediaPlanet) == 0x38, "SP::cSPUIAssetDataSporepediaPlanet size mismatch vs pre-release PDB");
}
