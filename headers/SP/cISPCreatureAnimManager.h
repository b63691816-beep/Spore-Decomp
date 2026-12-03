#pragma once
namespace EA { namespace ResourceMan { class Database; }}
namespace SP { class cAnimationData; }
namespace SP { class cISPCreatureAnimWorld; }
namespace eastl { class map_unsigned_int_SP__cAnimationData_eastl__less_unsigned_int__eastl__allocator_; }
namespace nSPCreatureAnim { class creature_static_data; }
#include "EA/COM/IRefCount.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_SP__cAnimationData_eastl__less_unsigned_int__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3c49f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cISPCreatureAnimManager : public EA::COM::IRefCount
    {
    public:
        virtual bool8 Init(bool8) = 0;
        virtual bool8 Shutdown() = 0;
        virtual SP::cISPCreatureAnimWorld * CreateWorld(const wchar_t *) = 0;
        virtual bool8 AddToCache(uint64, nSPCreatureAnim::creature_static_data *) = 0;
        virtual void ClearCachedAnimations() = 0;
        virtual void PreloadAnimation(unsigned int) = 0;
        virtual void AddAsyncAnimationLoad(unsigned int) = 0;
        virtual void RemoveAnimationPreload(unsigned int) = 0;
        virtual void UpdateAnimationPreloads() = 0;
        virtual bool8 SetBackgroundLoadingFillerAnimation(unsigned int) = 0;
        virtual SP::cAnimationData * GetAnimationData(unsigned int) = 0;
        virtual void CacheAnimation(unsigned int) = 0;
        virtual unsigned int GetAnimID(const wchar_t *) = 0;
        virtual const eastl::map_unsigned_int_SP__cAnimationData_eastl__less_unsigned_int__eastl__allocator_ * GetAnimationDataMap() = 0;
        virtual unsigned int GetAppMode() = 0;
        virtual bool8 WriteAnimList(EA::ResourceMan::Database *) = 0;
        virtual bool8 WritePartsCaps(EA::ResourceMan::Database *) = 0;
        static double GetLoggingTimestamp();
        cISPCreatureAnimManager(const SP::cISPCreatureAnimManager *);
        cISPCreatureAnimManager();
        virtual ~cISPCreatureAnimManager();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cISPCreatureAnimManager) == 0x4, "SP::cISPCreatureAnimManager size mismatch vs pre-release PDB");
}
