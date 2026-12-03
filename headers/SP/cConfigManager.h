#pragma once
#include "SP/cConfigScriptState.h"
namespace EA { class AppCommandLine; }
namespace SP { class cOption; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class vector_unsigned_int_eastl__sp_vector_allocator_; }
#include "SP/cIConfigManager.h"
#include "EA/AutoRefCount_EA__ArgScript__cIFileParser_.h"
#include "EA/AutoRefCount_SP__cDirectPropertyList_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3c481, size=0x98
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cConfigScriptState;
}

namespace SP {
    class cConfigManager : public SP::cIConfigManager, public EA::RefCountTemplate_int_
    {
    public:
        cConfigManager(const SP::cConfigManager *);
        cConfigManager();
        virtual ~cConfigManager();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 Init(EA::AppCommandLine *, bool8);
        virtual bool8 Shutdown();
        virtual void Update();
        virtual void SetScriptPath(const char *);
        virtual bool8 Configure();
        virtual void SetOption(unsigned int, unsigned int);
        virtual unsigned int GetOption(unsigned int);
        virtual unsigned int GetOptionDefault(unsigned int);
        virtual void GetOptionIDs(eastl::vector_unsigned_int_eastl__sp_vector_allocator_ *);
        virtual void ResetToDefaults();
        virtual int GetNumScreenResolutions();
        virtual bool8 GetScreenResolutionInfo(int, int *, int *, int *);
        virtual bool8 SavePreferences();
        void ApplyOption(const SP::cOption *);
        void ApplyAllOptions();
        void ParseConfigFile();
        void PopulateCodeDrivenOptions();
        void PopulateFullScreenOptions();
        void PopulateScreenResolutionOptions();
        virtual bool8 GetConfigString(unsigned int, eastl::basic_string_char_eastl__allocator_ *);
        void SaveOptionSetup();
        void LoadOptionSetup();
    private:
        EA::AutoRefCount_EA__ArgScript__cIFileParser_ mFileParser;  // 0xc
        SP::cConfigScriptState mState;  // 0x10
        int mShaderPathLimit;  // 0x8c
        bool8 mSafeMode;  // 0x90
        EA::AutoRefCount_SP__cDirectPropertyList_ mAppProperties;  // 0x94
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cConfigManager) == 0x98, "SP::cConfigManager size mismatch vs pre-release PDB");
}
