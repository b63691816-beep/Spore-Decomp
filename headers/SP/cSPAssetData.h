#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class sAssetData; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/COM/IUnknown32.h"
#include "SP/cISPAssetData.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xff16, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPAssetData : public SP::cISPAssetData, public EA::COM::IUnknown32, public EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPAssetData(const SP::cSPAssetData *);
        cSPAssetData();
        virtual ~cSPAssetData();
        virtual void * AsInterface(EA::COM::InterfaceId) = 0;
        virtual int AddRef();
        virtual int Release();
        virtual void Init(const SP::sAssetData *);
        virtual void Shutdown() = 0;
        virtual const wchar_t * GetName() = 0;
        virtual const wchar_t * GetAuthor() = 0;
        virtual const wchar_t * GetDescription() = 0;
        virtual EA::ResourceMan::Key GetThumbnail() = 0;
        virtual EA::ResourceMan::Key GetThumbnailBackdrop() = 0;
        virtual void GetTagString(eastl::basic_string_wchar_t_eastl__allocator_ *) = 0;
        virtual const unsigned int GetAssetType() = 0;
        virtual const int64 GetTimeStamp() = 0;
        virtual const bool8 CanBePublished() = 0;
        virtual const bool8 PublishedByUser() = 0;
        virtual const bool8 IsPlayable() = 0;
        virtual const wchar_t * GetGameplayName() = 0;
        virtual const unsigned int GetIdentityColor() = 0;
        virtual const unsigned int GetRelationship() = 0;
        virtual bool8 TestValidity() = 0;
        virtual const EA::ResourceMan::Key * GetResourceKey();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPAssetData) == 0x1c, "SP::cSPAssetData size mismatch vs pre-release PDB");
}
