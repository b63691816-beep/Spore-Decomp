#pragma once
#include "EA/COM/InterfaceId.h"
#include "cSPUICursorStrategy.h"
#include "EA/Messaging/AutoHandler.h"
#include "SP/cGonzagoTimer.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cGameInputManager; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "SP/cInputStrategy.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cGameData_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_SP__cGonzagoTimer___eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2179b, size=0xf8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace SP {
    class cGonzagoTimer;
}
class cSPVector3;

namespace SP {
    class cCreatureModeInputStrategy : public SP::cInputStrategy, public cSPUICursorStrategy, public EA::UTFWin::IWinProc, public EA::Messaging::IHandlerRC, public EA::RefCountVTemplate_int_
    {
    public:
        enum __unnamed {
            kCommandNone = 25014011,
            kCommandMove = -802304920,
            kCommandMouseMove = 27188467,
            kCommandKeyboardMove = 27087220,
            kCommandSneak = 24669864,
            kCommandJump = 39542594,
            kCommandSprint = 24669872,
            kCommandCall = 83075258,
            kCommandCameraPanLookAtOffset = 56589187,
            kCommandResetCamera = 1347842897,
            kSetDesiredCameraMode = 41707498,
            kSetImmediateCameraMode = 41709849,
            kCommandSwingLeft = 1884713953,
            kCommandSwingRight = 1884713961,
            kCommandReverseAngle = 1350355071,
            kCommandZoomIn = 39696234,
            kCommandZoomOut = 39696239,
            kCommandPitchUp = 85769001,
            kCommandPitchDown = 85769005,
            kCommandAutoRun = 1405402599,
            kCommandTargetNearestAnimal = 85496739,
            kCommandUntarget = 29629857,
            kCommandNPCVerb = 27604741,
            kCommandTreeVerb = 66317100,
            kCommandPlayerVerb = 25013055,
            kCommandNestVerb = 29593018,
            kCommandFruitVerb = 35918714,
            kCommandAnyVerb = 29593147,
            kCommandInteractWithObject = 57246018,
            kCommandDropAllItems = 63395341,
            kCommandToggleMissionUI = -1811519790,
            kCommandEvolutionPointCheat = 29418990,
            kCommandAllEvolutionPointCheat = -750020845,
            kCommandBrainPointCheat = 29419239,
            kCommandHitPointCheat = 29808813,
            kCommandDamageCheat = 83771840,
            kCommandDebugBehavior = 1357259565,
            kCommandAddPosse = -1326569681,
            kCommandLaunchEditor = 38326649,
            kCommandDebugLocomotion = 41190524,
            kCommandSocialGrenade = -1856345543,
            kCommandGrenade = 1902871551,
            kCommandSpawnHerd = 1905019487,
            kCommandToggleVerbTray = 332265210,
            kCommandToggleFreeCamera = 88081823,
            kCommandToggleCursorVisibility = 46448602,
            kCommandAllowWASDGoals = 46448606,
            kCommandBanObject = -1288538563,
            kCommandBanCancel = -214796731,
            kCommandAddToPosse = 1400834892,
            kCommandPosseCancel = -1820390568,
        };
        enum InputPriorityStrategy {
            kInputPriorityStrategyNormal = 0,
            kInputPriorityStrategyDead = 1,
        };
        cCreatureModeInputStrategy(const SP::cCreatureModeInputStrategy *);
        cCreatureModeInputStrategy();
        virtual ~cCreatureModeInputStrategy();
        virtual void Init();
        virtual void ReloadTuning();
        virtual void Shutdown();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual bool8 UpdateCursorStrategy(unsigned int);
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void HandleSimulationUpdate(unsigned int);
        virtual void HandleSimulationUpdateSpaceGame(unsigned int);
        bool8 mbEnabled;  // 0x54
        void SetInputPriorityStrategy(SP::cCreatureModeInputStrategy::InputPriorityStrategy);
        void SetUpdateAvatarGoals(bool8);
        bool8 UpdateAvatarGoal(bool8, bool8);
        void AllowWASDGoals(bool8);
        bool8 CanAllowWASDGoals();
        bool8 DidDoubleClick(unsigned int);
        void ToggleBannedContent();
        bool8 mbAutoRun;  // 0x55
        bool8 mbLastAutoRun;  // 0x56
    private:
        void HandleSimulationCommon(SP::cGameInputManager *, unsigned int);
        void UpdateAvatarGoalKeyboard();
        void SpawnMovementGoalEffect(const cSPVector3 *);
        void UpdateCreaturePickBoxes();
        void InitClickTimers();
        void InitCreatureHitBoxes();
        void CleanUpCreatureHitBoxes();
        eastl::vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_ mCreatureHitBoxes;  // 0x58
        eastl::map_unsigned_int_SP__cGonzagoTimer___eastl__less_unsigned_int__eastl__allocator_ mClickTimerMap;  // 0x68
        EA::Messaging::AutoHandler mAutoHandler;  // 0x84
        SP::cGonzagoTimer mMouseDownTime;  // 0x98
        bool8 mbUpdateAvatarGoals;  // 0xb8
        bool8 mbAllowWASDGoals;  // 0xb9
        EA::AutoRefCount_SP__cSpatialObject_ mpHeldObject;  // 0xbc
        cSPVector3 mHeldObjectLastPosition;  // 0xc0
        cSPVector3 mHeldObjectMouseVelocity;  // 0xcc
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpMovementGoalEffect;  // 0xd8
        cSPVector3 mAvatarGoal;  // 0xdc
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpRolloverEffect;  // 0xe8
        EA::AutoRefCount_SP__cGameData_ mpLastRolledOverData;  // 0xec
        unsigned int mLastCursor;  // 0xf0
        float mRolloverUpdateTimer;  // 0xf4
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCreatureModeInputStrategy) == 0xf8, "SP::cCreatureModeInputStrategy size mismatch vs pre-release PDB");
}
