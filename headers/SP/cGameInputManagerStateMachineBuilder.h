#pragma once
#include "EA/ArgScript/tHelpType.h"
#include "SP/eGonzagoInputControllerEvent.h"
namespace EA { namespace ArgScript { class cArguments; }}
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "EA/ArgScript/cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x22d85, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tGonzagoInputControllerStateMachine;
}

namespace SP {
    class cGameInputManagerStateMachineBuilder : public EA::ArgScript::cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_
    {
    private:
        SP::tGonzagoInputControllerStateMachine * mStateMachine;  // 0x10
    public:
        cGameInputManagerStateMachineBuilder(SP::tGonzagoInputControllerStateMachine *);
        void ParseFile(const char *);
        virtual void Execute(EA::ArgScript::cArguments *);
        virtual const char * Description(EA::ArgScript::tHelpType);
        void AddStateTransition(unsigned int, SP::eGonzagoInputControllerEvent, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, const eastl::basic_string_char_eastl__allocator_ *, bool8);
        void AddStatePush(unsigned int, SP::eGonzagoInputControllerEvent, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, const eastl::basic_string_char_eastl__allocator_ *);
        void AddStatePop(unsigned int, SP::eGonzagoInputControllerEvent, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, const eastl::basic_string_char_eastl__allocator_ *);
        void AddState(unsigned int, const char *);
        bool8 Validate();
        virtual ~cGameInputManagerStateMachineBuilder();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameInputManagerStateMachineBuilder) == 0x14, "SP::cGameInputManagerStateMachineBuilder size mismatch vs pre-release PDB");
}
