#pragma once
#include "EA/ArgScript/tHelpType.h"
#include "SP/cResourceWriteLock.h"
namespace EA { namespace ArgScript { class cArguments; }}
namespace EA { namespace ArgScript { class cICommand; }}
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace ArgScript { class cState; }}
namespace SP { class cTypeDef; }
#include "EA/ArgScript/cIBlockCommand.h"
#include "eastl/vector_SP__cFieldDef_const___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x19d99, size=0x9c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cResourceWriteLock;
}

namespace SP {
    class cMyMagicCommand : public EA::ArgScript::cIBlockCommand
    {
    public:
        virtual ~cMyMagicCommand();
        void Init(SP::cTypeDef *);
        virtual const char * Description(EA::ArgScript::tHelpType);
        virtual int AddRef();
        virtual int Release();
        virtual void Execute(EA::ArgScript::cArguments *);
        virtual void OnEndBlock(bool8);
        virtual EA::ArgScript::cICommand * Command(const char *);
        virtual void RegisterCommand(const char *, EA::ArgScript::cICommand *);
        virtual void OnRegister(EA::ArgScript::cIParser *, EA::ArgScript::cState *);
        eastl::vector_SP__cFieldDef_const___eastl__sp_vector_allocator_ contextStack;  // 0x4
        void * pState;  // 0x14
        SP::cResourceWriteLock lock;  // 0x18
        cMyMagicCommand(const SP::cMyMagicCommand *);
        cMyMagicCommand();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMyMagicCommand) == 0x9c, "SP::cMyMagicCommand size mismatch vs pre-release PDB");
}
