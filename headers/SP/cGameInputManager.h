#pragma once
#include "EA/Input/TriggerAction.h"
#include "SP/eGameMode.h"
#include "SP/eGonzagoInputControllerEvent.h"
#include "EA/Input/TriggerHook.h"
#include "EA/Input/TriggerMap.h"
#include "SP/tGonzagoInputControllerStateMachine.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class tGonzagoInputControllerStateTransition; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class vector_SP__tGonzagoInputControllerStateTransition_eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandler.h"
#include "SP/cGonzagoSubsystem.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/fixed_string_char_256_1_.h"
#include "eastl/stack_unsigned_int_eastl__vector_unsigned_int_eastl__sp_vector_allocator___.h"
#include "eastl/vector_SP__tGonzagoInputControllerStateTransition_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1339d, size=0x210
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Input {
        class TriggerHook;
    }
}
namespace EA {
    namespace Input {
        class TriggerMap;
    }
}
namespace SP {
    class tGonzagoInputControllerStateMachine;
}

namespace SP {
    class cGameInputManager : public EA::RefCountVTemplate_int_, public EA::Messaging::IHandler, public SP::cGonzagoSubsystem
    {
    public:
        static const int kTransitionSuccessful;  // static const/member (value not captured)
        static const int kAbortToGroundState;  // static const/member (value not captured)
        static const int kRemainInSameState;  // static const/member (value not captured)
        cGameInputManager(const SP::cGameInputManager *);
        cGameInputManager();
        virtual ~cGameInputManager();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        bool8 ReadFromOldVersion(SP::cIObjectDatabaseIStream *);
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual bool8 CheckGonzagoSubsystemInitState(SP::eGameMode);
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 LoadTriggersFromFile(const char *, const unsigned int);
        virtual void ClearTriggers();
        virtual bool8 GetIsTriggerDown(unsigned int);
        virtual void SetStateMachine(const SP::tGonzagoInputControllerStateMachine *, unsigned int, unsigned int);
        virtual void SetStateMachine(const SP::tGonzagoInputControllerStateMachine *, unsigned int);
        virtual void BuildStateMachineFromTriggers(unsigned int);
        virtual bool8 DoStateTransition(const eastl::vector_SP__tGonzagoInputControllerStateTransition_eastl__sp_vector_allocator_ *, SP::eGonzagoInputControllerEvent, unsigned int, EA::COM::IUnknown32 *, const cSPVector3 *, unsigned int, unsigned int);
        virtual void DoStateTransition(SP::eGonzagoInputControllerEvent, unsigned int, EA::COM::IUnknown32 *, const cSPVector3 *, unsigned int, unsigned int);
        virtual unsigned int GetCurrentState();
        virtual void SetCurrentState(unsigned int);
        virtual void LoadStateMachineFromFile(const char *);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual int AddRef();
        virtual int Release();
        virtual void DeclareMenuCommandName(unsigned int, const char *);
        virtual bool8 HandleGlobalKey(unsigned int, unsigned int);
        virtual void OnFocusChange(bool8);
        virtual bool8 OnKeyDown(unsigned int, unsigned int);
        virtual bool8 OnKeyUp(unsigned int, unsigned int);
        virtual bool8 OnMouseDown(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseUp(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseMove(float, float, unsigned int);
        virtual bool8 OnMouseWheel(int, float, float, unsigned int);
        virtual bool8 OnMenuCommand(unsigned int);
        virtual bool8 OnItemMousedOver(unsigned int);
        virtual void DrawInputStateInfo();
        virtual void SetIgnorePauseKey(bool8);
        virtual bool8 GetIgnorePauseKey();
        bool8 mbOutputTransitionData;  // 0x28
        eastl::fixed_string_char_256_1_ mTransitionDebugString;  // 0x2c
    private:
        SP::tGonzagoInputControllerStateMachine mStateMachine;  // 0x140
        void StateTransitionToScriptCommand(const SP::tGonzagoInputControllerStateTransition *, SP::eGonzagoInputControllerEvent, unsigned int, EA::COM::IUnknown32 *, const cSPVector3 *, unsigned int, unsigned int, eastl::basic_string_char_eastl__allocator_ *);
        unsigned int mCurrentState;  // 0x178
        unsigned int mGroundState;  // 0x17c
        float mLongMoveOriginX;  // 0x180
        float mLongMoveOriginY;  // 0x184
        float mLongMoveDistance;  // 0x188
        void StartLongMove(float);
        EA::Input::TriggerHook mTriggerHook;  // 0x18c
        EA::Input::TriggerMap mTriggerMap;  // 0x1a8
        EA::Input::TriggerHook mLostFocusTriggerHook;  // 0x1e0
        eastl::stack_unsigned_int_eastl__vector_unsigned_int_eastl__sp_vector_allocator___ mStateStack;  // 0x1fc
        bool8 mIgnorePauseKey;  // 0x20c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameInputManager) == 0x210, "SP::cGameInputManager size mismatch vs pre-release PDB");
}
