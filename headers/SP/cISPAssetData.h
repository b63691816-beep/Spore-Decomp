#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
namespace SP { class sAssetData; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xffac, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cISPAssetData
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cISPAssetData(const SP::cISPAssetData *);
        cISPAssetData();
        virtual ~cISPAssetData();
        virtual void Init(const SP::sAssetData *) = 0;
        virtual void Shutdown() = 0;
        virtual const wchar_t * GetName() = 0;
        virtual const wchar_t * GetAuthor() = 0;
        virtual const wchar_t * GetDescription() = 0;
        virtual EA::ResourceMan::Key GetThumbnail() = 0;
        virtual EA::ResourceMan::Key GetThumbnailBackdrop() = 0;
        virtual void GetTagString(eastl::basic_string_wchar_t_eastl__allocator_ *) = 0;
        virtual const unsigned int GetAssetType() = 0;
        virtual const int64 GetTimeStamp() = 0;
        virtual bool8 TestValidity() = 0;
        virtual const wchar_t * GetGameplayName() = 0;
        virtual const unsigned int GetIdentityColor() = 0;
        virtual const unsigned int GetRelationship() = 0;
        virtual const EA::ResourceMan::Key * GetResourceKey() = 0;
    protected:
        EA::ResourceMan::Key mResourceKey;  // 0x4
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cISPAssetData) == 0x10, "SP::cISPAssetData size mismatch vs pre-release PDB");
}
