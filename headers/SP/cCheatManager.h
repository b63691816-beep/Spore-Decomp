#pragma once
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "EA/IO/FileStream.h"
#include "SP/cCheatManager_cStrMap.h"
namespace EA { namespace ArgScript { class cICommand; }}
namespace EA { namespace ArgScript { class cIParser; }}
namespace SP { class cICheatConsole; }
namespace eastl { class vector_char_const___eastl__sp_vector_allocator_; }
#include "SP/cICheatManager.h"
#include "EA/AutoRefCount_EA__ArgScript__cICommand_.h"
#include "EA/AutoRefCount_EA__ArgScript__cIParser_.h"
#include "EA/AutoRefCount_SP__cICheatConsole_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/less_EA__AutoRefCount_SP__cICheatConsole___.h"
#include "eastl/map_eastl__basic_string_char_eastl__allocator__EA__AutoRefCount_EA__ArgScript__cICommand___5c618228.h"
#include "eastl/set_EA__AutoRefCount_SP__cICheatConsole__eastl__less_EA__AutoRefCount_SP__cICheatConsole___5804ec5d.h"
#include "eastl/vector_char_const___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x250fd, size=0x270
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class FileStream;
    }
}

namespace SP {
    class cCheatManager : public SP::cICheatManager, public EA::RefCountTemplate_int_
    {
    public:
        typedef SP::cCheatManager_cStrMap cStrMap;
        cCheatManager(const SP::cCheatManager *);
        cCheatManager();
        virtual ~cCheatManager();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual void Update();
        virtual int AddRef();
        virtual int Release();
        virtual void RegisterCheat(const char *, EA::ArgScript::cICommand *);
        virtual void RegisterShipCheat(const char *, EA::ArgScript::cICommand *);
        virtual void UnregisterCheat(const char *);
        virtual bool8 RunCheat(const char *);
        virtual const char * LastErrorMessage();
        virtual EA::ArgScript::cICommand * Cheat(const char *);
        virtual int GetMatchingCheats(const char *, eastl::vector_char_const___eastl__sp_vector_allocator_ *);
        virtual EA::ArgScript::cIParser * Parser();
        virtual void ActivateConsole(unsigned int);
        virtual void AddConsole(SP::cICheatConsole *);
        virtual void RemoveConsole(SP::cICheatConsole *);
        void Output(const char *);
        void Clear();
        void ShowHistory(int);
    protected:
        void AddBuiltInCheats();
        eastl::map_eastl__basic_string_char_eastl__allocator__EA__AutoRefCount_EA__ArgScript__cICommand__SP__cCheatManager__cStrMap_eastl__allocator_ mCheatNameMap;  // 0xc
        EA::AutoRefCount_EA__ArgScript__cIParser_ mParser;  // 0x28
        eastl::set_EA__AutoRefCount_SP__cICheatConsole__eastl__less_EA__AutoRefCount_SP__cICheatConsole____eastl__allocator_ mConsoles;  // 0x2c
        EA::IO::FileStream mFileStream;  // 0x48
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCheatManager) == 0x270, "SP::cCheatManager size mismatch vs pre-release PDB");
}
