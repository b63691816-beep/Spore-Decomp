#pragma once
#include "SP/cSPEditorVerbIcon.h"
#include "EA/ResourceMan/Key.h"
#include "EA/COM/InterfaceId.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace eastl { class vector_EA__AutoRefCount_SP__cSPEditorVerbIconData__eastl__sp_vector_allocator_; }
#include "EA/UTFWin/IWinProc.h"
#include "SP/cSPVerbTrayCollection.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cSPEditorVerbIconData_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RectT_float_.h"
#include "eastl/less_EA__UTFWin__IWindow___.h"
#include "eastl/map_EA__UTFWin__IWindow___unsigned_int_eastl__less_EA__UTFWin__IWindow____eastl__allocator_.h"
#include "eastl/pair_EA__AutoRefCount_EA__UTFWin__IWindow__EA__AutoRefCount_EA__UTFWin__IWindow___.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPEditorVerbIconData__eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_EA__AutoRefCount_EA__UTFWin__IWindow__EA__AutoRefCount_EA__UTFWin__IWin_4ea8ca58.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3af6f, size=0x120
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureVerbTrayCollection : public SP::cSPVerbTrayCollection, public EA::UTFWin::IWinProc
    {
    public:
        enum eControlIDs {
            kWinRoot = 80063600,
            kWinVerbTray = 77040941,
            kWinBaseIcon = 80063496,
            kWinVerbTrayContainer = 80065584,
            kWinGlow = 80109888,
            kButtonAttackBig = 80092632,
            kButtonSocialBig = 80091984,
            kButtonAttackSmall = 80092633,
            kButtonSocialSmall = 80091985,
        };
        static const unsigned int kMessageVerbTrayCategoryChanged;  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kClosedTrayIndex;  // static const/member (value not captured)
        cSPCreatureVerbTrayCollection(const SP::cSPCreatureVerbTrayCollection *);
        cSPCreatureVerbTrayCollection();
        virtual ~cSPCreatureVerbTrayCollection();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual void Init(EA::UTFWin::IWindow *, EA::ResourceMan::Key, EA::ResourceMan::Key *, int);
        virtual void Update(unsigned int);
        virtual void Shutdown();
        virtual void SetTrayData(eastl::vector_EA__AutoRefCount_SP__cSPEditorVerbIconData__eastl__sp_vector_allocator_ *);
        void SetActiveIndex(unsigned int, bool8, bool8, bool8);
        void TriggerVerbIconByAbilityIndex(int);
        void TriggerVerbIconByArrayIndex(int, int);
        void DisableVerbIconByArrayIndex(int, int);
        void EnableVerbIconByArrayIndex(int, int);
        void DisableVerbIconByAbilityIndex(int);
        void EnableVerbIconByAbilityIndex(int);
        void FlashVerbIconByAbilityIndex(int, float);
        void StartFlashingVerbIconByAbilityIndex(int);
        void EndFlashingVerbIconByAbilityIndex(int);
        void DisableTray(int);
        void EnableTray(int);
        bool8 IsEnabled(int);
        void StartIconChargingByAbilityIndex(int, float);
        void StartIconChargingByArrayIndex(int, int, float);
        bool8 IsTrayOpen();
        void Reset();
    private:
        unsigned int mActiveIndex;  // 0x54
        bool8 mbTrayOpen;  // 0x58
    protected:
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x5c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinRoot;  // 0x60
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinBaseIcon;  // 0x64
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinVerbTrayContainer;  // 0x68
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinGlow;  // 0x6c
        eastl::vector_eastl__pair_EA__AutoRefCount_EA__UTFWin__IWindow__EA__AutoRefCount_EA__UTFWin__IWindow____eastl__sp_vector_allocator_ mButtons;  // 0x70
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mGlowImages;  // 0x80
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mBaseIconImages;  // 0x90
        eastl::map_EA__UTFWin__IWindow___unsigned_int_eastl__less_EA__UTFWin__IWindow____eastl__allocator_ mButtonToTrayIndex;  // 0xa0
    private:
        SP::cSPEditorVerbIcon::cVerbIconInterpolationValue mTrayLeftEdge;  // 0xbc
        SP::cSPEditorVerbIcon::cVerbIconInterpolationValue mScaleButtonUp;  // 0xd8
        SP::cSPEditorVerbIcon::cVerbIconLinearInterpolationValue mScaleButtonDown;  // 0xf4
        SP::cSPEditorVerbIcon::cVerbIconLinearInterpolationValue mGlowAlpha;  // 0x108
        virtual void LayoutCollection();
        void ShowActiveTray();
        void SetWindowImage(EA::UTFWin::IWindow *, unsigned int);
        bool8 ShouldShowGlow(int, bool8);
        EA::RectT_float_ GetVerbContainerArea(int, bool8);
        float GetGutterToUse(int, bool8);
    protected:
        float mRightGutter;  // 0x11c
        void SetButtonVisibility(int);
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPCreatureVerbTrayCollection) == 0x120, "SP::cSPCreatureVerbTrayCollection size mismatch vs pre-release PDB");
}
