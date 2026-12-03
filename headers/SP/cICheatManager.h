#pragma once
namespace EA { namespace ArgScript { class cICommand; }}
namespace EA { namespace ArgScript { class cIParser; }}
namespace SP { class cICheatConsole; }
namespace eastl { class vector_char_const___eastl__sp_vector_allocator_; }
#include "EA/COM/IRefCount.h"
#include "eastl/vector_char_const___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x10fbd, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cICheatManager : public EA::COM::IRefCount
    {
    public:
        virtual bool8 Init() = 0;
        virtual bool8 Shutdown() = 0;
        virtual void Update() = 0;
        virtual void RegisterCheat(const char *, EA::ArgScript::cICommand *) = 0;
        virtual void RegisterShipCheat(const char *, EA::ArgScript::cICommand *) = 0;
        virtual void UnregisterCheat(const char *) = 0;
        virtual bool8 RunCheat(const char *) = 0;
        virtual const char * LastErrorMessage() = 0;
        virtual EA::ArgScript::cICommand * Cheat(const char *) = 0;
        virtual int GetMatchingCheats(const char *, eastl::vector_char_const___eastl__sp_vector_allocator_ *) = 0;
        virtual void AddConsole(SP::cICheatConsole *) = 0;
        virtual void RemoveConsole(SP::cICheatConsole *) = 0;
        virtual EA::ArgScript::cIParser * Parser() = 0;
        virtual void ActivateConsole(unsigned int) = 0;
        cICheatManager(const SP::cICheatManager *);
        cICheatManager();
        virtual ~cICheatManager();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cICheatManager) == 0x4, "SP::cICheatManager size mismatch vs pre-release PDB");
}
