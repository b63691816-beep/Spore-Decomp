#pragma once
namespace SP { class cICommandDispatcher; }
namespace SP { class cICommandGenerator; }
namespace SP { class cICommandParameterSet; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class vector_unsigned_int_eastl__sp_vector_allocator_; }
#include "EA/COM/IUnknown32.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f4f7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cICommandServer : public EA::COM::IUnknown32
    {
    public:
        class cGameCommandInfo
        {
        public:
            unsigned int mnID;  // 0x0
            const wchar_t * mpName;  // 0x4
            const wchar_t * mpParameterInfo;  // 0x8
        };
        enum __unnamed {
            kIID = -879745734,
        };
        static SP::cICommandServer * GetCommandServer();
        static SP::cICommandServer * SetCommandServer(SP::cICommandServer *);
        virtual bool8 Init() = 0;
        virtual bool8 Shutdown() = 0;
        virtual void CreateCommandParameterSet(SP::cICommandParameterSet * *) = 0;
        virtual bool8 RegisterCommand(unsigned int, const wchar_t *, const wchar_t *) = 0;
        virtual bool8 RegisterCommands(SP::cICommandServer::cGameCommandInfo *, unsigned int) = 0;
        virtual bool8 RegisterCommandParameterInfo(unsigned int, const wchar_t *) = 0;
        virtual bool8 UnregisterCommand(unsigned int) = 0;
        virtual bool8 UnregisterCommands(SP::cICommandServer::cGameCommandInfo *, unsigned int) = 0;
        virtual bool8 GetCommandInfo(unsigned int, eastl::basic_string_wchar_t_eastl__allocator_ *, eastl::basic_string_wchar_t_eastl__allocator_ *) = 0;
        virtual unsigned int GetCommandID(const wchar_t *) = 0;
        virtual unsigned int GetCommandIDFromCommandString(const eastl::basic_string_wchar_t_eastl__allocator_ *, unsigned int) = 0;
        virtual void EnumerateCommands(eastl::vector_unsigned_int_eastl__sp_vector_allocator_ *) = 0;
        virtual bool8 RegisterCommandGenerator(SP::cICommandGenerator *) = 0;
        virtual bool8 UnregisterCommandGenerator(SP::cICommandGenerator *) = 0;
        virtual SP::cICommandDispatcher * GetCommandDispatcher() = 0;
        virtual bool8 SetCommandDispatcher(SP::cICommandDispatcher *) = 0;
        virtual int ExecuteCommand(const eastl::basic_string_wchar_t_eastl__allocator_ *, SP::cICommandParameterSet *) = 0;
        virtual int ExecuteCommand(unsigned int, SP::cICommandParameterSet *, SP::cICommandParameterSet *) = 0;
        virtual int ExecuteCommandFormatted(const eastl::basic_string_wchar_t_eastl__allocator_ *, SP::cICommandParameterSet *, ...) = 0;  // PDB dump printed the varargs marker as `void`; the concrete override in cCommandServer.h has `...`
        virtual bool8 ConvertStringToCommand(const eastl::basic_string_wchar_t_eastl__allocator_ *, unsigned int *, SP::cICommandParameterSet * *) = 0;
        virtual bool8 ConvertCommandToString(unsigned int, SP::cICommandParameterSet *, eastl::basic_string_wchar_t_eastl__allocator_ *) = 0;
        virtual bool8 ConvertCommandOutputToString(SP::cICommandParameterSet *, eastl::basic_string_wchar_t_eastl__allocator_ *) = 0;
        cICommandServer(const SP::cICommandServer *);
        cICommandServer();
        virtual ~cICommandServer();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cICommandServer) == 0x4, "SP::cICommandServer size mismatch vs pre-release PDB");
}
