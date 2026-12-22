#pragma once
#include "eastl/sp_vector_allocator.h"
#include "EA/UnitTest/TestSuite.h"
#include "SP/cTestSystem.h"
namespace SP { class cTestScript; }
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "SP/cTestScriptVarContainer.h"
#include "SP/cTestSystem_cRunningTestInfo_cUserData.h"
#include "EA/AutoRefCount_SP__cICommandParameterSet_.h"
#include "EA/AutoRefCount_SP__cTestScript_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/less_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/pair_eastl__basic_string_char_eastl__allocator__int_.h"
#include "eastl/vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_eastl__basic_string_char_eastl__allocator__int__eastl__allocator_.h"
#include "eastl/vector_map_eastl__basic_string_char_eastl__allocator__int_eastl__less_eastl__basic_string__1a6270ea.h"
// Generated from App1.pdb TPI stream - type_index=0x4cfce, size=0x88
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTestScriptInstance;
}

namespace SP {
    class cTestScriptInstance : public SP::cTestSystem_cRunningTestInfo_cUserData, public SP::cTestScriptVarContainer
    {
    public:
        enum eConstants {
            kOutputParamID_ScriptInstance = 35034335,
            kBoolInit = 0,
            kBoolAnd = 1,
            kBoolOr = 2,
        };
        cTestScriptInstance(const SP::cTestScriptInstance *);
        cTestScriptInstance(SP::cTestSystem_cRunningTestInfo *, SP::cTestScript *);
        virtual ~cTestScriptInstance();
        bool8 Begin();
        int Run();
        bool8 End();
        bool8 GoTo(const eastl::basic_string_char_eastl__allocator_ *);
        bool8 GetBoolean();
        bool8 AddBoolean(bool8);
        bool8 SetAddBooleanMode(int);
    private:
        bool8 set_io_variable(const char *, int);
        bool8 process_command_params(const char * *, int, bool8);
        SP::cTestSystem_cRunningTestInfo * mpInfo;  // 0x20
        SP::cTestScriptInstance * mpContext;  // 0x24
        eastl::vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_ mCommandLines;  // 0x28
        bool8 mbNextCommand;  // 0x38
        int mCurrentCommand;  // 0x3c
        eastl::basic_string_wchar_t_eastl__allocator_ mCurrentCommandName;  // 0x40
        unsigned int mCurrentCommandId;  // 0x50
        EA::AutoRefCount_SP__cICommandParameterSet_ mpParamsIn;  // 0x54
        EA::AutoRefCount_SP__cICommandParameterSet_ mpParamsOut;  // 0x58
        int mInputVarCount;  // 0x5c
        int mOutputVarCount;  // 0x60
        eastl::vector_map_eastl__basic_string_char_eastl__allocator__int_eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_eastl__vector_eastl__pair_eastl__basic_string_char_eastl__allocator__int__eastl__allocator___ mLabelTable;  // 0x64
        int mGoToLocation;  // 0x78
        bool8 mbBoolean;  // 0x7c
        bool8 mbBooleanInit;  // 0x7d
        int mAddBooleanMode;  // 0x80
        EA::AutoRefCount_SP__cTestScript_ mpTestScript;  // 0x84
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTestScriptInstance) == 0x88, "SP::cTestScriptInstance size mismatch vs pre-release PDB");
}
