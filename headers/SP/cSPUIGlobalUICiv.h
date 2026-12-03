#pragma once
#include "SP/cSPUIGlobalUI.h"
#include "EA/AutoRefCount_SP__cCivilization_.h"
#include "SP/eVehicleStance.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cCivilization; }
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_SP__cSPUINewProgressBar_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/less_SP__cCivilization___.h"
#include "eastl/map_SP__cCivilization___unsigned_int_eastl__less_SP__cCivilization____eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x28529, size=0xa8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}

namespace SP {
    class cSPUIGlobalUICiv : public cSPUIGlobalUI, public EA::RefCountVTemplate_int_, public EA::UTFWin::IWinProc
    {
    public:
        class tCommRelPanelInfo
        {
        public:
            unsigned int mControlID;  // 0x0
            bool8 mInUse;  // 0x4
            bool8 mBlinking;  // 0x5
            EA::AutoRefCount_SP__cCivilization_ mpCiv;  // 0x8
            unsigned int mFlashTimer;  // 0xc
            tCommRelPanelInfo(const SP::cSPUIGlobalUICiv::tCommRelPanelInfo *);
            tCommRelPanelInfo();
            ~tCommRelPanelInfo();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        cSPUIGlobalUICiv(const SP::cSPUIGlobalUICiv *);
        cSPUIGlobalUICiv();
        virtual ~cSPUIGlobalUICiv();
        virtual bool8 Init(const EA::ResourceMan::Key *);
        virtual bool8 Shutdown();
        virtual int AddRef();
        virtual int Release();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual bool8 HandleMessage(unsigned int, void *);
        void Update(unsigned int);
        void PostLoadUIRestore();
        void AssignCivToCommRelPanel(SP::cCivilization *);
        void EliminateCivCommRelPanel(SP::cCivilization *);
        void SetCommScreenVisibility(SP::cCivilization *, bool8);
        void SetProgressPercentage(float, int, int);
        void SetMinimapStateFromButton();
        void SelectStance(SP::eVehicleStance);
        void SyncStanceWithSelection(SP::eVehicleStance);
        void SetTechLevelUpgradeButtonVisibility(bool8);
    protected:
        void SetStanceButtonsState(bool8, bool8, bool8, bool8, bool8);
    private:
        bool8 init_self();
        void AssignCommRelPanel(unsigned int, SP::cCivilization *);
        void ActivateCommRelPanel(unsigned int);
        void DeactivateCommRelPanel(unsigned int);
        void DeactivateAllCivCommRelPanels();
        void UpdateCommRelPanel(unsigned int, unsigned int);
        EA::UTFWin::IWindow * GetCommRelFrame(unsigned int);
        EA::UTFWin::IWindow * GetCommRelFrameChild(unsigned int, unsigned int);
        EA::UTFWin::IWindow * GetPlanetNameTextWin();
        EA::UTFWin::IWindow * GetTechLevelUpgradeButton();
        void FlashCivCommButton(unsigned int, EA::UTFWin::IWindow *, SP::cSPUIGlobalUICiv::tCommRelPanelInfo *);
        void ShowTimeline(bool8);
        void WeaponTrayClick(int);
        void SuperweaponClick(int);
        void UpdateWeaponStatus();
        EA::Messaging::AutoHandler mAutoHandler;  // 0x2c
        static const int kNumCommRelPanels;  // static const/member (value not captured)
        bool8 mbOpenCommRelFrame;  // 0x40
        SP::cSPUIGlobalUICiv::tCommRelPanelInfo mCommRelPanelInfo[4];  // 0x44  (was [64] in PDB dump: dim was bytes, sizeof(tCommRelPanelInfo)=16)
        float mFlashOscillation;  // 0x84
        EA::AutoRefCount_SP__cSPUINewProgressBar_ mpProgressBar;  // 0x88
        eastl::map_SP__cCivilization___unsigned_int_eastl__less_SP__cCivilization____eastl__allocator_ mCivToIndex;  // 0x8c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIGlobalUICiv) == 0xa8, "SP::cSPUIGlobalUICiv size mismatch vs pre-release PDB");
}
