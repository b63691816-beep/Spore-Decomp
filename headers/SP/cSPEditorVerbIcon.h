#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
#include "SP/eLayoutJustification.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cSPEditorVerbIconData; }
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_EA__UTFWin__Image_.h"
#include "EA/AutoRefCount_SP__cSPEditorVerbIconData_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/AutoRefCount_cSPVerbIconRollover_.h"
#include "EA/RectT_float_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x38a32, size=0x15c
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
    class cSPEditorVerbIcon : public EA::UTFWin::IWinProc, private EA::RefCountVTemplate_int_
    {
    public:
        enum eVerbIconState {
            kVerbIconHiding = 0,
            kVerbIconHidden = 1,
            kVerbIconShowing = 2,
            kVerbIconVisible = 3,
            kVerbIconUpgrading = 4,
            kVerbIconDowngrading = 5,
            kVerbIconUninitialized = 6,
        };
        class cVerbIconOscillatingAlpha
        {
        public:
            float mInitialValue;  // 0x0
            float mEndValue;  // 0x4
            float mCurrentValue;  // 0x8
            float mElapsedTime;  // 0xc
            float mDuration;  // 0x10
            float mSpeed;  // 0x14
            unsigned int mColor;  // 0x18
            cVerbIconOscillatingAlpha();
            void Init(float, float, float, float);
            bool8 IsDone();
            void Update(float);
        };
        class cVerbIconMiddleInterpolationValue
        {
        public:
            float mEndValue;  // 0x0
            float mMiddleValue;  // 0x4
            float mCurrentValue;  // 0x8
            float mElapsedTime;  // 0xc
            float mInitialValue;  // 0x10
            float mMiddleStart;  // 0x14
            float mMiddleEnd;  // 0x18
            float mDuration;  // 0x1c
            cVerbIconMiddleInterpolationValue();
            void Init(float, float, float, float, float, float);
            bool8 IsDone();
            void Update(float);
        };
        class cVerbIconMiddleInterpolationColor
        {
        public:
            unsigned int mInitialValue;  // 0x0
            unsigned int mMiddleValue;  // 0x4
            unsigned int mEndValue;  // 0x8
            unsigned int mCurrentValue;  // 0xc
            float mElapsedTime;  // 0x10
            float mMiddleStart;  // 0x14
            float mMiddleEnd;  // 0x18
            float mDuration;  // 0x1c
            cVerbIconMiddleInterpolationColor();
            void Init(unsigned int, unsigned int, unsigned int, float, float, float);
            bool8 IsDone();
            void Update(float);
        };
        class cVerbIconLinearInterpolationValue
        {
        public:
            float mTargetValue;  // 0x0
            float mCurrentValue;  // 0x4
            float mElapsedTime;  // 0x8
            float mInitialValue;  // 0xc
            float mDuration;  // 0x10
            cVerbIconLinearInterpolationValue();
            void Init(float, float, float);
            bool8 IsDone();
            void Update(float);
        };
        class cVerbIconInterpolationValue
        {
        public:
            float mTargetValue;  // 0x0
            float mCurrentValue;  // 0x4
            float mElapsedTime;  // 0x8
            float mInitialValue;  // 0xc
            float mDuration;  // 0x10
            float mOverShoot;  // 0x14
            float mDampenPercent;  // 0x18
            cVerbIconInterpolationValue();
            void Init(float, float, float, float, float);
            bool8 IsDone();
            void Update(float);
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kMessageVerbIconTriggered;  // static const/member (value not captured)
        static const unsigned int kMessageDisabledVerbIconClicked;  // static const/member (value not captured)
        static const unsigned int kWinRoot;  // static const/member (value not captured)
        static const unsigned int kWinIcon;  // static const/member (value not captured)
        static const unsigned int kWinLevel;  // static const/member (value not captured)
        static const unsigned int kWinHighlight;  // static const/member (value not captured)
        static const unsigned int kWinChargeDial;  // static const/member (value not captured)
        static const unsigned int kWinShortcutText;  // static const/member (value not captured)
        static const unsigned int kWinFlashingGlow;  // static const/member (value not captured)
        cSPEditorVerbIcon(const SP::cSPEditorVerbIcon *);
        cSPEditorVerbIcon();
        virtual ~cSPEditorVerbIcon();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual void Init(EA::UTFWin::IWindow *, EA::ResourceMan::Key, SP::cSPEditorVerbIconData *, unsigned int, unsigned int, bool8, SP::eLayoutJustification, bool8, bool8);
        virtual void Init(SP::cSPEditorVerbIconData *, bool8);
        virtual void LayoutInit(EA::ResourceMan::Key);
        virtual void Shutdown();
        virtual bool8 Update(unsigned int);
        virtual void SetIconData(SP::cSPEditorVerbIconData *);
        void SetCollectionID(EA::COM::IUnknown32 *);
        SP::cSPEditorVerbIconData * GetIconData();
        EA::RectT_float_ GetArea();
        float GetWidth(bool8);
        float GetHeight(bool8);
        float GetScaleX();
        float GetScaleY();
        EA::RectT_float_ GetOriginalArea();
        void SetParent(EA::UTFWin::IWindow *);
        EA::UTFWin::IWindow * GetRootWindow();
        void SetArea(EA::RectT_float_);
        float GetAspectRatio();
        SP::cSPEditorVerbIcon::eVerbIconState GetState();
        void SetState(SP::cSPEditorVerbIcon::eVerbIconState);
        void Show();
        void Hide();
        void Appear();
        void Disappear();
        void InitializeSize();
        virtual void SetLevel(float);
        virtual void SetVisibleLevel(float);
        float GetLevel(bool8);
        void SetShowLevel(bool8);
        virtual bool8 GetShowingLevel();
        void SetShowRollover(bool8);
        void StartCharge(float);
        void EndCharge();
        void Flash(float);
        void StartFlashing();
        void EndFlashing();
        float GetChargeAmount();
        bool8 IsCharging();
        void SetEnable(bool8);
        void SetIgnoreKeyPress(bool8);
        bool8 GetIgnoreKeyPress();
        virtual bool8 IsEnabled();
        virtual void OnClick();
    protected:
        virtual void InitData(SP::cSPEditorVerbIconData *);
        bool8 ShouldEnableButton();
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0xc
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinRoot;  // 0x10
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinIcon;  // 0x14
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinLevel;  // 0x18
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinHighlight;  // 0x1c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinShortcutText;  // 0x20
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinFlashingGlow;  // 0x24
        EA::AutoRefCount_EA__UTFWin__Image_ mChargeImage;  // 0x28
        EA::ResourceMan::Key mDisabledKey;  // 0x2c
        EA::ResourceMan::Key mNormalKey;  // 0x38
        unsigned int mImageGroup;  // 0x44
        unsigned int mRolloverLayout;  // 0x48
        SP::cSPEditorVerbIcon::eVerbIconState mState;  // 0x4c
        bool8 mAnimate;  // 0x50
        bool8 mIsVisible;  // 0x51
        bool8 mShowRollover;  // 0x52
        bool8 mShowRolloverWasSet;  // 0x53
        bool8 mShowLevel;  // 0x54
        bool8 mShowingLevel;  // 0x55
        bool8 mForceEnable;  // 0x56
        bool8 mIsEnabled;  // 0x57
        bool8 mHasChargeDial;  // 0x58
        bool8 mIgnoreKeyPress;  // 0x59
        bool8 mIgnoreKeyOverride;  // 0x5a
        SP::eLayoutJustification mDirection;  // 0x5c
        EA::RectT_float_ mAreaElapsedTime;  // 0x60
        SP::cSPEditorVerbIcon::cVerbIconLinearInterpolationValue mCharge;  // 0x70
        SP::cSPEditorVerbIcon::cVerbIconInterpolationValue mScaleX;  // 0x84
        SP::cSPEditorVerbIcon::cVerbIconInterpolationValue mScaleY;  // 0xa0
        SP::cSPEditorVerbIcon::cVerbIconLinearInterpolationValue mLevel;  // 0xbc
        SP::cSPEditorVerbIcon::cVerbIconInterpolationValue mUpgradeScale;  // 0xd0
        SP::cSPEditorVerbIcon::cVerbIconMiddleInterpolationValue mUpgradeHighlightFade;  // 0xec
        SP::cSPEditorVerbIcon::cVerbIconMiddleInterpolationValue mIconAlpha;  // 0x10c
        SP::cSPEditorVerbIcon::cVerbIconOscillatingAlpha mFlashAlpha;  // 0x12c
        EA::AutoRefCount_SP__cSPEditorVerbIconData_ mIconData;  // 0x148
        EA::AutoRefCount_cSPVerbIconRollover_ mRollover;  // 0x14c
        unsigned int mBaseTextColor;  // 0x150
        EA::AutoRefCount_EA__COM__IUnknown32_ mCollectionID;  // 0x154
        float mAspectRatio;  // 0x158
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorVerbIcon) == 0x15c, "SP::cSPEditorVerbIcon size mismatch vs pre-release PDB");
}
