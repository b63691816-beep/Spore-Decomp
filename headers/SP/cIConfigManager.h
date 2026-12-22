#pragma once
namespace EA { class AppCommandLine; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class vector_unsigned_int_eastl__sp_vector_allocator_; }
#include "EA/COM/IRefCount.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3c4b2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIConfigManager : public EA::COM::IRefCount
    {
    public:
        virtual bool8 Init(EA::AppCommandLine *, bool8) = 0;
        virtual bool8 Shutdown() = 0;
        virtual void Update() = 0;
        virtual void SetScriptPath(const char *) = 0;
        virtual bool8 Configure() = 0;
        virtual void SetOption(unsigned int, unsigned int) = 0;
        virtual unsigned int GetOption(unsigned int) = 0;
        virtual unsigned int GetOptionDefault(unsigned int) = 0;
        virtual void GetOptionIDs(eastl::vector_unsigned_int_eastl__sp_vector_allocator_ *) = 0;
        virtual bool8 SavePreferences() = 0;
        virtual void ResetToDefaults() = 0;
        virtual int GetNumScreenResolutions() = 0;
        virtual bool8 GetScreenResolutionInfo(int, int *, int *, int *) = 0;
        virtual bool8 GetConfigString(unsigned int, eastl::basic_string_char_eastl__allocator_ *) = 0;
        cIConfigManager(const SP::cIConfigManager *);
        cIConfigManager();
        virtual ~cIConfigManager();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIConfigManager) == 0x4, "SP::cIConfigManager size mismatch vs pre-release PDB");
}
