#pragma once
#include "SP/cSPEditorVerbIcon.h"
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
#include "SP/eLayoutJustification.h"
#include "SP/eVerbIconCategory.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cSPEditorVerbIcon; }
namespace SP { class cSPEditorVerbIconData; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSPEditorVerbIconData__eastl__sp_vector_allocator_; }
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cSPEditorVerbIconData_.h"
#include "EA/AutoRefCount_SP__cSPEditorVerbIcon_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/AutoRefCount_cSPVerbIconRollover_.h"
#include "EA/RectT_float_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorVerbIconData__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorVerbIcon__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x38a8c, size=0x11c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    enum eLayoutJustification;
}
namespace SP {
    enum eVerbIconCategory;
}

namespace SP {
    class cSPEditorVerbIconTray : public EA::UTFWin::IWinProc, private EA::RefCountVTemplate_int_
    {
    public:
        enum eResizeStyle {
            kNone = 0,
            kScale = 1,
            kResize = 2,
        };
        enum eControlIDs {
            kWinRoot = -1876086429,
            kWinIconPanel = 77040941,
            kWinLevel = 77993826,
            kWinIcon = 78317835,
            kWinAlert = 95860065,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kVerbTrayGroup;  // static const/member (value not captured)
        static const unsigned int kPropVerbTrayLayout;  // static const/member (value not captured)
        static const unsigned int kPropVerbIconLayout;  // static const/member (value not captured)
        static const unsigned int kPropVerbIcons;  // static const/member (value not captured)
        static const unsigned int kPropVerbTrayJustification;  // static const/member (value not captured)
        static const unsigned int kPropVerbIconImageGroup;  // static const/member (value not captured)
        static const unsigned int kPropVerbTrayIcon;  // static const/member (value not captured)
        static const unsigned int kPropVerbTrayOverrideCategory;  // static const/member (value not captured)
        static const unsigned int kPropVerbIconRolloverLayout;  // static const/member (value not captured)
        static const unsigned int kPropVerbTrayName;  // static const/member (value not captured)
        static const unsigned int kPropVerbTrayDescription;  // static const/member (value not captured)
        static const unsigned int kPropVerbTrayRepresentativeAnimation;  // static const/member (value not captured)
        static const unsigned int kPropVerbIconHasCharge;  // static const/member (value not captured)
        static const unsigned int kPropVerbIconForceEnabled;  // static const/member (value not captured)
        static const unsigned int kPropVerbTrayIsHealthBar;  // static const/member (value not captured)
        static const unsigned int kPropVerbTrayShowVerbIconWhenCollapsed;  // static const/member (value not captured)
        static const unsigned int kPropVerbTraySoundKey;  // static const/member (value not captured)
        static const unsigned int kPropVerbIconAlertID;  // static const/member (value not captured)
        cSPEditorVerbIconTray(const SP::cSPEditorVerbIconTray *);
        cSPEditorVerbIconTray();
        virtual ~cSPEditorVerbIconTray();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual void Init(EA::UTFWin::IWindow *, EA::ResourceMan::Key, SP::eLayoutJustification, bool8, SP::cSPEditorVerbIconTray::eResizeStyle);
        virtual void Shutdown();
        virtual bool8 Update(unsigned int);
        virtual void SetParent(EA::UTFWin::IWindow *, bool8);
        virtual EA::UTFWin::IWindow * GetParent();
        virtual void SetBaseStat(float);
        virtual bool8 DoesExpand();
        void SetCollectionID(EA::COM::IUnknown32 *);
        void SetTrayLayout(unsigned int);
        void SetTrayLayout(EA::ResourceMan::Key);
        void SetVerbLayout(unsigned int);
        void SetVerbLayout(EA::ResourceMan::Key);
        void SetImageGroup(unsigned int);
        void SetRolloverLayout(EA::ResourceMan::Key);
        void SetShowRollover(bool8);
        void SetHaveChargeDials(bool8);
        void SetForceEnabled(bool8);
        void SetArea(const EA::RectT_float_ *);
        void SetWidth(float);
        void SetHeight(float);
        float GetTotal();
        EA::ResourceMan::Key GetTrayKey();
        SP::eLayoutJustification GetJustification();
        float GetWidth();
        float GetHeight();
        float GetOriginalWidth();
        float GetOriginalHeight();
        eastl::basic_string_wchar_t_eastl__allocator_ GetTrayName(bool8);
        eastl::basic_string_wchar_t_eastl__allocator_ GetTrayDescription();
        bool8 IsHealthBar();
        unsigned int GetSoundKey();
        void DisableVerbIconByAbilityIndex(int);
        void EnableVerbIconByAbilityIndex(int);
        void TriggerVerbIconByAbilityIndex(int);
        void StartIconChargingByAbilityIndex(int, float);
        void FlashVerbIconByAbilityIndex(int, float);
        void StartFlashingVerbIconByAbilityIndex(int);
        void EndFlashingVerbIconByAbilityIndex(int);
        void DisableVerbIconByArrayIndex(int);
        void EnableVerbIconByArrayIndex(int);
        void TriggerVerbIconByArrayIndex(int);
        void StartIconChargingByArrayIndex(int, float);
        void DisableTray();
        void EnableTray();
        void SetEnabled(bool8);
        bool8 IsEnabled();
        void Reset();
        int GetVerbCount();
        void SetVerbIconList(eastl::vector_EA__AutoRefCount_SP__cSPEditorVerbIconData__eastl__sp_vector_allocator_ *);
        unsigned int GetRepresentativeAnimation();
        int GetIndexForType(SP::eVerbIconCategory);
        void SetIgnoreKeyPress(bool8);
    protected:
        eastl::vector_EA__AutoRefCount_SP__cSPEditorVerbIcon__eastl__sp_vector_allocator_ mVerbIcons;  // 0xc
        EA::AutoRefCount_SP__cSPEditorVerbIconData_ mOverrideData;  // 0x1c
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x20
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinRoot;  // 0x24
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinIconPanel;  // 0x28
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinLevel;  // 0x2c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinIcon;  // 0x30
        EA::AutoRefCount_SP__cPropertyList_ mVerbTrayProperties;  // 0x34
        unsigned int mImageGroup;  // 0x38
        unsigned int mSoundKey;  // 0x3c
        EA::ResourceMan::Key mIconKey;  // 0x40
        EA::ResourceMan::Key mLayoutKey;  // 0x4c
        EA::ResourceMan::Key mTrayKey;  // 0x58
        bool8 mShowIcons;  // 0x64
        bool8 mAnimateIcons;  // 0x65
        SP::cSPEditorVerbIconTray::eResizeStyle mResizeStyle;  // 0x68
        SP::eLayoutJustification mLayoutJustification;  // 0x6c
        EA::ResourceMan::Key mVerbLayout;  // 0x70
        EA::ResourceMan::Key mRolloverLayout;  // 0x7c
        float mLevelTotal;  // 0x88
        float mMaxLevel;  // 0x8c
        bool8 mShowLevel;  // 0x90
        unsigned int mBaseTextColor;  // 0x94
        bool8 mShowVerbIconWhenCollapsed;  // 0x98
        float mDisplayedLevel;  // 0x9c
        float mOriginalWidth;  // 0xa0
        float mOriginalHeight;  // 0xa4
        EA::RectT_float_ mMaxArea;  // 0xa8
        EA::RectT_float_ mGutters;  // 0xb8
        int mAbilityCount;  // 0xc8
        float mVerbIconAspectRatio;  // 0xcc
        float mIconHeight;  // 0xd0
        float mIconWidth;  // 0xd4
        bool8 mDoIconLevelsExist;  // 0xd8
        bool8 mOverrideAggregate;  // 0xd9
        bool8 mIsEnabled;  // 0xda
        bool8 mIsHealthBar;  // 0xdb
        bool8 mIgnoreKeyPress;  // 0xdc
        unsigned int mAlertID;  // 0xe0
        bool8 mSetHaveChargeDials;  // 0xe4
        bool8 mSetForceEnabled;  // 0xe5
        bool8 mIconsHaveChargeDials;  // 0xe6
        bool8 mIconsForceEnabled;  // 0xe7
        SP::eVerbIconCategory mOverrideType;  // 0xe8
        SP::cSPEditorVerbIcon::cVerbIconInterpolationValue mBaseStat;  // 0xec
        bool8 mShowRollover;  // 0x108
        EA::AutoRefCount_cSPVerbIconRollover_ mRollover;  // 0x10c
        SP::eVerbIconCategory * mAbilityArray;  // 0x110
        unsigned int mRepresentativeAnimation;  // 0x114
        EA::AutoRefCount_EA__COM__IUnknown32_ mCollectionID;  // 0x118
        virtual void LayoutTray();
        bool8 IsMaxValue(float);
        float GetMaxVerbHeight();
        float GetMaxVerbWidth();
        SP::cSPEditorVerbIcon * AddVerbIconInternal(int, SP::cSPEditorVerbIconData *);
        void RemoveVerbIconInternal(int);
        void SetVerbIconSize();
        void SetLevelText(float);
        bool8 ShouldDisplayLevel();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorVerbIconTray) == 0x11c, "SP::cSPEditorVerbIconTray size mismatch vs pre-release PDB");
}
