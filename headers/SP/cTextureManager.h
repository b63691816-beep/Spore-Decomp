#pragma once
#include "EA/ResourceMan/Key.h"
#include "EA/Thread/Mutex.h"
#include "SP/cLoadQueue_SP__cTextureManager_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncInfo_SP__cText_4fe4f2c0.h"
namespace EA { namespace ResourceMan { class Database; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class Resource; }}
namespace SP { class cArenaResource; }
namespace SP { class cImageDataRaw; }
namespace SP { class cJob; }
namespace SP { class cResourceBase; }
namespace SP { class cTextureAsyncInfo; }
namespace SP { class cTextureInstance; }
namespace SP { class cTextureInstanceInternal; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class vector_SP__cTextureItem_eastl__sp_vector_allocator_; }
#include "SP/cITextureManager.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/equal_to_EA__ResourceMan__Key_.h"
#include "eastl/equal_to_SP__cArenaResource___.h"
#include "eastl/fixed_string_wchar_t_128_1_.h"
#include "eastl/hash_SP__cArenaResource___.h"
#include "eastl/hash_map_EA__ResourceMan__Key_SP__cTextureInstanceInternal___EA__ResourceMan__KeyHash_east_cdc2af4c.h"
#include "eastl/hash_set_SP__cArenaResource___eastl__hash_SP__cArenaResource____eastl__equal_to_SP__cArena_d0a8a5bc.h"
#include "eastl/intrusive_list_SP__cTextureInstanceInternal_.h"
#include "eastl/vector_SP__cTextureItem_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1c88e, size=0x148
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Mutex;
    }
}
namespace rw {
    namespace graphics {
        class Raster;
    }
}

namespace SP {
class cTextureManager : public SP::cITextureManager, public EA::RefCountTemplate_int_
    {
    public:
        cTextureManager();
        virtual ~cTextureManager();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual void Update();
        virtual SP::cTextureInstance * GetTexture(EA::ResourceMan::Key, SP::cITextureManager::tUseFlags);
        virtual SP::cTextureInstance * GetTexture(unsigned int, unsigned int, SP::cITextureManager::tUseFlags);
        virtual bool8 HasTexture(EA::ResourceMan::Key);
        virtual bool8 HasTexture(unsigned int, unsigned int);
        virtual EA::ResourceMan::Key GetKeyFromTexture(const SP::cTextureInstance *);
        virtual SP::cResourceBase * GetResourceForTexture(const SP::cTextureInstance *);
        virtual bool8 StallUntilLoaded(const SP::cTextureInstance *);
        virtual bool8 AddTextureLoadDependency(SP::cTextureInstance *, SP::cJob *);
        virtual SP::cTextureInstance * CreateTexture(unsigned int, unsigned int, int, int, int, unsigned int, unsigned int, SP::cITextureManager::tUseFlags);
        virtual SP::cTextureInstance * CreateTexture(int, int, int, unsigned int, unsigned int, SP::cITextureManager::tUseFlags);
        virtual bool8 WriteTexture(SP::cTextureInstance *, EA::ResourceMan::Database *, bool8);
        virtual SP::cTextureInstance * RegisterGameTexture(rw::graphics::Raster *, SP::cITextureManager::tUseFlags);
        virtual SP::cTextureInstance * RegisterBuiltInGameTexture(unsigned int, unsigned int, rw::graphics::Raster *, SP::cITextureManager::tUseFlags);
        virtual void SetTextureModified(SP::cTextureInstance *, bool8);
        virtual bool8 ExtractTexture(rw::graphics::Raster *, SP::cImageDataRaw * *, bool8);
        virtual bool8 ExtractTexture(SP::cTextureInstance *, SP::cImageDataRaw * *, bool8, unsigned int);
        virtual bool8 ReloadTexture(EA::ResourceMan::Key);
        virtual bool8 ReloadTexture(unsigned int, unsigned int);
        virtual bool8 ReloadTexture(SP::cTextureInstance *);
        virtual void RegisterArenaContents(SP::cArenaResource *);
        virtual void UnregisterArenaContents(SP::cArenaResource *);
        virtual unsigned int GetSystemMemory();
        virtual void GetStatsString(eastl::basic_string_wchar_t_eastl__allocator_ *);
        void GetTextures(eastl::vector_SP__cTextureItem_eastl__sp_vector_allocator_ *);
        void GetAllTextures(eastl::vector_SP__cTextureItem_eastl__sp_vector_allocator_ *);
    protected:
        SP::cTextureInstance * CreateInstance(const EA::ResourceMan::Key *, EA::ResourceMan::Resource *, rw::graphics::Raster *, SP::cITextureManager::tUseFlags, unsigned int);
        bool8 ResourceManagerHasTexture(EA::ResourceMan::Key *);
        bool8 mIsInitialized;  // 0xc
        rw::graphics::Raster * mInvalidRaster;  // 0x10
        rw::graphics::Raster * mLoadingRaster;  // 0x14
        EA::Thread::Mutex mMutex;  // 0x18
        eastl::intrusive_list_SP__cTextureInstanceInternal_ mTextureInstances;  // 0x48
        eastl::hash_map_EA__ResourceMan__Key_SP__cTextureInstanceInternal___EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ mTextureInstanceMap;  // 0x50
        eastl::hash_set_SP__cArenaResource___eastl__hash_SP__cArenaResource____eastl__equal_to_SP__cArenaResource____eastl__allocator_0_ mTextureArenas;  // 0x70
        EA::Thread::Mutex mTextureArenaMutex;  // 0x90
        int mNumCacheFrames;  // 0xc0
        int mCurrentMipLodSetting;  // 0xc4
        SP::cTextureInstance * GetTextureSync(EA::ResourceMan::Key, SP::cITextureManager::tUseFlags);
        SP::cTextureInstance * GetTextureAsync(EA::ResourceMan::Key, SP::cITextureManager::tUseFlags);
        bool8 StallUntilLoadedUnderLock(SP::cTextureInstanceInternal *);
        SP::cLoadQueue_SP__cTextureManager_SP__cTextureAsyncQueueEntry_SP__cTextureAsyncInfo_SP__cTextureInstanceInternal___4_ mLoadQueue;  // 0xc8
        void FinishBackgroundLoad(SP::cTextureAsyncInfo *);
        void StallFinishBackgroundLoad(SP::cTextureAsyncInfo *);
        static bool8 IsLoaded(SP::cTextureInstance *);
        void StallWarn(SP::cTextureAsyncInfo *);
        bool8 mShowStats;  // 0x13c
        int mArenaTextureBytes;  // 0x140
        int mArenaTextureCount;  // 0x144
        static eastl::fixed_string_wchar_t_128_1_ mStatsString;  // static const/member (value not captured)
        static const wchar_t * GetStatsInternal();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cTextureManager) == 0x148, "SP::cTextureManager size mismatch vs pre-release PDB");
}
