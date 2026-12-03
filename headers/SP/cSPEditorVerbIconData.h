#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cString.h"
#include "SP/eVerbIconCategory.h"
namespace SP { class cPropertyList; }
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x27b19, size=0x88
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cString;
}
namespace SP {
    enum eVerbIconCategory;
}

namespace SP {
    class cSPEditorVerbIconData : public EA::COM::IUnknown32, private EA::RefCountVTemplate_int_
    {
    public:
        static const unsigned int kVerbIconTextLevel;  // static const/member (value not captured)
        static const unsigned int kVerbIconSpeedText;  // static const/member (value not captured)
        static const unsigned int kVerbIconDefenseText;  // static const/member (value not captured)
        static const unsigned int kVerbIconPowerText;  // static const/member (value not captured)
        static const unsigned int kVerbIconHotKeyText;  // static const/member (value not captured)
        static const unsigned int kPropVerbIconShowLevel;  // static const/member (value not captured)
        static const unsigned int kPropVerbIconShowZeroLevel;  // static const/member (value not captured)
        static const unsigned int kVerbIconStringTable;  // static const/member (value not captured)
        static const unsigned int kKeyStringTable;  // static const/member (value not captured)
        static const unsigned int kPropVerbIconImage;  // static const/member (value not captured)
        static const unsigned int kPropVerbIconButtonImages;  // static const/member (value not captured)
        static const unsigned int kPropVerbIconRolloverImage;  // static const/member (value not captured)
        static const unsigned int kPropVerbIconCategory;  // static const/member (value not captured)
        static const unsigned int kPropVerbIconShowRollover;  // static const/member (value not captured)
        static const unsigned int kPropVerbIconRepresentativeAnimation;  // static const/member (value not captured)
        static const unsigned int kPropVerbIconTriggerKey;  // static const/member (value not captured)
        static const unsigned int kPropVerbIconIgnoreTriggerKey;  // static const/member (value not captured)
        static const unsigned int kPropVerbUseDescription;  // static const/member (value not captured)
        static const unsigned int kPropCreatureAbilityIcon;  // static const/member (value not captured)
        static const unsigned int kPropCreatureAbilityButtonIcons;  // static const/member (value not captured)
        static const unsigned int kPropCreatureAbilityName;  // static const/member (value not captured)
        static const unsigned int kPropCreatureAbilityDescription;  // static const/member (value not captured)
        static const unsigned int kPropCreatureAbilityPower;  // static const/member (value not captured)
        static const unsigned int kPropCreatureAbilityPowerWindow;  // static const/member (value not captured)
        static const unsigned int kPropCreatureAbilityPowerTitle;  // static const/member (value not captured)
        static const unsigned int kPropCreatureAbilityRequiredCAPsSumValueRange;  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPEditorVerbIconData(const SP::cSPEditorVerbIconData *);
        cSPEditorVerbIconData();
        virtual ~cSPEditorVerbIconData();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual void Init(SP::cPropertyList *);
        virtual void Shutdown();
        virtual void SetArrayIndex(int);
        virtual void SetHotKey(unsigned int);
        virtual eastl::basic_string_wchar_t_eastl__allocator_ GetIconName(bool8);
        virtual eastl::basic_string_wchar_t_eastl__allocator_ GetIconDescription();
        bool8 mUseDescription;  // 0xc
        bool8 mShowLevel;  // 0xd
        bool8 mShowHotKey;  // 0xe
        bool8 mShowZeroLevel;  // 0xf
        int mHotKeyProp;  // 0x10
        float mLevel;  // 0x14
        float mMaxLevel;  // 0x18
        SP::eVerbIconCategory mType;  // 0x1c
        unsigned int mAnimation;  // 0x20
        SP::cString mName;  // 0x24
        eastl::basic_string_wchar_t_eastl__allocator_ mHotKeyString;  // 0x40
        unsigned int mHotKeyID;  // 0x50
        int mArrayIndex;  // 0x54
        int mPreSpecifiedArrayIndex;  // 0x58
        EA::ResourceMan::Key mIconKey;  // 0x5c
        EA::ResourceMan::Key mGroupKey;  // 0x68
        EA::ResourceMan::Key mRolloverImage;  // 0x74
        EA::ResourceMan::Key * mButtonKey;  // 0x80
        EA::AutoRefCount_SP__cPropertyList_ mPropList;  // 0x84
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorVerbIconData) == 0x88, "SP::cSPEditorVerbIconData size mismatch vs pre-release PDB");
}
