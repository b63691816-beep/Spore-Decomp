#pragma once
#include "EA/ResourceMan/Key.h"
#include "EA/COM/InterfaceId.h"
namespace SP { class cSPAssetData; }
namespace SP { class sAssetData; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "SP/cSPAssetData.h"
#include "EA/AutoRefCount_SP__Pollen__cAssetMetadata_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1a07f, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPAssetDataOTDB : public SP::cSPAssetData
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPAssetDataOTDB(const SP::cSPAssetDataOTDB *);
        cSPAssetDataOTDB();
        virtual ~cSPAssetDataOTDB();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual void Init(const SP::sAssetData *);
        virtual void Shutdown();
        virtual bool8 GetAssetID(uint64 *);
        virtual const wchar_t * GetName();
        virtual const wchar_t * GetAuthor();
        virtual const wchar_t * GetDescription();
        virtual EA::ResourceMan::Key GetThumbnail();
        virtual EA::ResourceMan::Key GetThumbnailBackdrop();
        virtual void GetTagString(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual const unsigned int GetAssetType();
        virtual const int64 GetTimeStamp();
        virtual const bool8 CanBePublished();
        virtual const bool8 PublishedByUser();
        virtual const bool8 IsPlayable();
        virtual const wchar_t * GetGameplayName();
        virtual const unsigned int GetIdentityColor();
        virtual const unsigned int GetRelationship();
        virtual bool8 TestValidity();
        static SP::cSPAssetData * CreateInstanceCallback();
        const bool8 ShippingContent();
    protected:
        EA::AutoRefCount_SP__Pollen__cAssetMetadata_ mMetadata;  // 0x1c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPAssetDataOTDB) == 0x20, "SP::cSPAssetDataOTDB size mismatch vs pre-release PDB");
}
