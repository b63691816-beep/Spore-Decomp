#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cGonzagoTimer.h"
namespace EA { namespace UTFWin { class Message; }}
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cOrnament_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/bitset_3_.h"
#include "eastl/vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cOrnament__eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1d2ca, size=0xb0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IWindow;
    }
}
namespace SP {
    class cCity;
}
namespace SP {
    class cGonzagoTimer;
}
namespace SP {
    class cSPGameDataUFO;
}
#include "cSPUILayout.h"
#include "SP/cCivTransitionMiniGame_eColor.h"

    #include "eastl/vector_enum_SP__cCivTransitionMiniGame__eColor_eastl__sp_vector_allocator_.h"
namespace SP {
class cCivTransitionMiniGame : public EA::UTFWin::IWinProc, public EA::RefCountVTemplate_int_
    {
    public:
        typedef SP::cCivTransitionMiniGame_eColor eColor;
        enum eState {
            kUninitialized = 0,
            kAmGoingToCity = 1,
            kCityRepeatsExistingPattern = 2,
            kCityAddsNewNote = 3,
            kPlayerMimicsPattern = 4,
            kSimpleWin = 5,
            kSuccess = 6,
            kFailure = 7,
            kFinished = 8,
            kNoop = 9,
        };
        enum eFlags {
            kFlagHighlightUIButtons = 0,
            kFlagEnableAllButtons = 1,
            kFlagDisableAllButtons = 2,
            kNumFlags = 3,
        };
        cCivTransitionMiniGame(const SP::cCivTransitionMiniGame *);
        cCivTransitionMiniGame();
        virtual ~cCivTransitionMiniGame();
        void Init();
        void Shutdown();
        void Activate();
        void Deactivate();
        virtual int AddRef();
        virtual int Release();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        void OnTick(uint64);
        void PlayerQuitGame();
        bool8 ShouldPulseCommWindow();
        void OnMouseLeftButtonDown();
        SP::cSPGameDataUFO * GetVictoryUFO();
        SP::cCity * GetCity();
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        SP::cCivTransitionMiniGame::eState GetState();
    private:
        void StartGame();
        void StopGame();
        EA::UTFWin::IWindow * ButtonFromColor(SP::cCivTransitionMiniGame::eColor);
        void EnableButton(SP::cCivTransitionMiniGame::eColor);
        void EnableAllButtons();
        void DisableAllButtons();
        void StartUFOEffect(SP::cCivTransitionMiniGame::eColor);
        void UpdateUFOEffect();
        void StartCitySound(SP::cCivTransitionMiniGame::eColor, const cSPVector3 *);
        void StartUFOSound(SP::cCivTransitionMiniGame::eColor);
        void StartCityAcceptSound(const cSPVector3 *);
        void StartCityRejectSound(const cSPVector3 *);
        void AddFailureLights();
        void AddSuccessLights();
        void AddIdleEffects();
        void RemoveIdleEffects();
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpUFOEffect;  // 0xc
        EA::UTFWin::IWindow * mpHighlightWin;  // 0x10
        cSPUILayout * mpLayout;  // 0x14
        SP::cCity * mpCity;  // 0x18
        SP::cCivTransitionMiniGame::eState mState;  // 0x1c
        eastl::vector_enum_SP__cCivTransitionMiniGame__eColor_eastl__sp_vector_allocator_ mPattern;  // 0x20
        SP::cGonzagoTimer mTimer;  // 0x30
        int mIdx;  // 0x50
        int mVictoryLength;  // 0x54
        eastl::vector_int_eastl__sp_vector_allocator_ mNoteDurationsByRound;  // 0x58
        unsigned int mNPCLastSoundID;  // 0x68
        float mDistanceStartGame;  // 0x6c
        float mDistanceQuitGame;  // 0x70
        eastl::bitset_3_ mFlags;  // 0x74
        SP::cSPGameDataUFO * mpVictoryUFO;  // 0x78
        eastl::vector_EA__AutoRefCount_SP__cOrnament__eastl__sp_vector_allocator_ mObjects;  // 0x7c
        eastl::vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_ mSuccessFailureFeedbackEffects;  // 0x8c
        eastl::vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_ mIdleEffects;  // 0x9c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpEffect;  // 0xac
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cCivTransitionMiniGame) == 0xb0, "SP::cCivTransitionMiniGame size mismatch vs pre-release PDB");
}
