#pragma once
#include "EA/ResourceMan/Key.h"
namespace EA { namespace ResourceMan { class Database; }}
namespace SP { class cArenaResource; }
namespace SP { class cImageDataRaw; }
namespace SP { class cJob; }
namespace SP { class cResourceBase; }
namespace SP { class cTextureInstance; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace rw { namespace graphics { class Raster; }}
#include "EA/COM/IRefCount.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1844d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cITextureManager : public EA::COM::IRefCount
    {
    public:
        enum tUseFlags {
            kUseFlagPermanentCache = 1,
            kUseFlagImmediateLoad = 2,
            kUseFlagKeepMIPS = 4,
            kUseFlagManualCache = 8,
            kUseFlagsDefault = 0,
        };
        enum __unnamed {
            kDefaultTextureGroup = 0,
        };
        virtual bool8 Init() = 0;
        virtual bool8 Shutdown() = 0;
        virtual void Update() = 0;
        virtual SP::cTextureInstance * GetTexture(EA::ResourceMan::Key, SP::cITextureManager::tUseFlags) = 0;
        virtual SP::cTextureInstance * GetTexture(unsigned int, unsigned int, SP::cITextureManager::tUseFlags) = 0;
        virtual bool8 HasTexture(EA::ResourceMan::Key) = 0;
        virtual bool8 HasTexture(unsigned int, unsigned int) = 0;
        virtual EA::ResourceMan::Key GetKeyFromTexture(const SP::cTextureInstance *) = 0;
        virtual SP::cResourceBase * GetResourceForTexture(const SP::cTextureInstance *) = 0;
        virtual bool8 StallUntilLoaded(const SP::cTextureInstance *) = 0;
        virtual bool8 AddTextureLoadDependency(SP::cTextureInstance *, SP::cJob *) = 0;
        virtual SP::cTextureInstance * CreateTexture(unsigned int, unsigned int, int, int, int, unsigned int, unsigned int, SP::cITextureManager::tUseFlags) = 0;
        virtual SP::cTextureInstance * CreateTexture(int, int, int, unsigned int, unsigned int, SP::cITextureManager::tUseFlags) = 0;
        virtual bool8 WriteTexture(SP::cTextureInstance *, EA::ResourceMan::Database *, bool8) = 0;
        virtual SP::cTextureInstance * RegisterGameTexture(rw::graphics::Raster *, SP::cITextureManager::tUseFlags) = 0;
        virtual SP::cTextureInstance * RegisterBuiltInGameTexture(unsigned int, unsigned int, rw::graphics::Raster *, SP::cITextureManager::tUseFlags) = 0;
        virtual void SetTextureModified(SP::cTextureInstance *, bool8) = 0;
        virtual bool8 ExtractTexture(rw::graphics::Raster *, SP::cImageDataRaw * *, bool8) = 0;
        virtual bool8 ExtractTexture(SP::cTextureInstance *, SP::cImageDataRaw * *, bool8, unsigned int) = 0;
        virtual bool8 ReloadTexture(EA::ResourceMan::Key) = 0;
        virtual bool8 ReloadTexture(unsigned int, unsigned int) = 0;
        virtual bool8 ReloadTexture(SP::cTextureInstance *) = 0;
        virtual void RegisterArenaContents(SP::cArenaResource *) = 0;
        virtual void UnregisterArenaContents(SP::cArenaResource *) = 0;
        virtual unsigned int GetSystemMemory() = 0;
        virtual void GetStatsString(eastl::basic_string_wchar_t_eastl__allocator_ *) = 0;
        cITextureManager(const SP::cITextureManager *);
        cITextureManager();
        virtual ~cITextureManager();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cITextureManager) == 0x4, "SP::cITextureManager size mismatch vs pre-release PDB");
}
