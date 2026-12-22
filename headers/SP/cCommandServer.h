#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cCommandServer_cCommandInfo.h"
namespace SP { class cICommandDispatcher; }
namespace SP { class cICommandGenerator; }
namespace SP { class cICommandParameterSet; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class vector_unsigned_int_eastl__sp_vector_allocator_; }
#include "SP/cICommandServer.h"
#include "EA/AutoRefCount_SP__cICommandDispatcher_.h"
#include "EA/AutoRefCount_SP__cICommandGenerator_.h"
#include "EA/AutoRefCount_SP__cMessageCommandDispatcher_.h"
#include "EA/AutoRefCount_SP__cStringCommandGenerator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/less_EA__AutoRefCount_SP__cICommandGenerator___.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/set_EA__AutoRefCount_SP__cICommandGenerator__eastl__less_EA__AutoRefCount_SP__cICommandGen_f8c24f2a.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x41b72, size=0x4c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "eastl/map_unsigned_int_SP__cCommandServer__cCommandInfo_eastl__less_unsigned_int__eastl__allocator_.h"
namespace SP {
class cCommandServer : public SP::cICommandServer
    {
    public:
        typedef SP::cCommandServer_cCommandInfo cCommandInfo;
        cCommandServer(const SP::cCommandServer *);
        cCommandServer();
        virtual ~cCommandServer();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual void CreateCommandParameterSet(SP::cICommandParameterSet * *);
        virtual bool8 RegisterCommand(unsigned int, const wchar_t *, const wchar_t *);
        virtual bool8 RegisterCommands(SP::cICommandServer::cGameCommandInfo *, unsigned int);
        virtual bool8 RegisterCommandParameterInfo(unsigned int, const wchar_t *);
        virtual bool8 UnregisterCommand(unsigned int);
        virtual bool8 UnregisterCommands(SP::cICommandServer::cGameCommandInfo *, unsigned int);
        virtual bool8 GetCommandInfo(unsigned int, eastl::basic_string_wchar_t_eastl__allocator_ *, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual unsigned int GetCommandID(const wchar_t *);
        virtual unsigned int GetCommandIDFromCommandString(const eastl::basic_string_wchar_t_eastl__allocator_ *, unsigned int);
        virtual void EnumerateCommands(eastl::vector_unsigned_int_eastl__sp_vector_allocator_ *);
        virtual bool8 RegisterCommandGenerator(SP::cICommandGenerator *);
        virtual bool8 UnregisterCommandGenerator(SP::cICommandGenerator *);
        virtual SP::cICommandDispatcher * GetCommandDispatcher();
        virtual bool8 SetCommandDispatcher(SP::cICommandDispatcher *);
        virtual int ExecuteCommand(const eastl::basic_string_wchar_t_eastl__allocator_ *, SP::cICommandParameterSet *);
        virtual int ExecuteCommand(unsigned int, SP::cICommandParameterSet *, SP::cICommandParameterSet *);
        virtual int ExecuteCommandFormatted(const eastl::basic_string_wchar_t_eastl__allocator_ *, SP::cICommandParameterSet *, ...);
        virtual bool8 ConvertStringToCommand(const eastl::basic_string_wchar_t_eastl__allocator_ *, unsigned int *, SP::cICommandParameterSet * *);
        virtual bool8 ConvertCommandToString(unsigned int, SP::cICommandParameterSet *, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual bool8 ConvertCommandOutputToString(SP::cICommandParameterSet *, eastl::basic_string_wchar_t_eastl__allocator_ *);
    protected:
        bool8 NotifyCommandRegistration(const SP::cCommandServer::cCommandInfo *, bool8, SP::cICommandGenerator *);
        eastl::map_unsigned_int_SP__cCommandServer__cCommandInfo_eastl__less_unsigned_int__eastl__allocator_ mCommandInfoMap;  // 0x4
        EA::AutoRefCount_SP__cICommandDispatcher_ mpCommandDispatcher;  // 0x20
        EA::AutoRefCount_SP__cMessageCommandDispatcher_ mpMessageCommandDispatcher;  // 0x24
        EA::AutoRefCount_SP__cStringCommandGenerator_ mpStringCommandGenerator;  // 0x28
        eastl::set_EA__AutoRefCount_SP__cICommandGenerator__eastl__less_EA__AutoRefCount_SP__cICommandGenerator____eastl__allocator_ mCommandGeneratorSet;  // 0x2c
        bool8 mbAutoBasicParameterInfoCreation;  // 0x48
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cCommandServer) == 0x4c, "SP::cCommandServer size mismatch vs pre-release PDB");
}
