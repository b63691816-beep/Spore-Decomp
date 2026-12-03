#pragma once
#include "EA/Messaging/AutoHandler.h"
#include "SP/cSPCreatureAnimManager_AnimLogMapKey.h"
#include "SP/cSPCreatureAnimManager_AnimLogLess.h"
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace IO { class MemoryStream; }}
namespace EA { namespace ResourceMan { class Database; }}
namespace EA { namespace ResourceMan { class Record; }}
namespace SP { class cAnimationData; }
namespace SP { class cFuture_EA__IO__MemoryStream_; }
namespace SP { class cISPCreatureAnimWorld; }
namespace SP { class cJob; }
namespace eastl { class map_unsigned_int_SP__cAnimationData_eastl__less_unsigned_int__eastl__allocator_; }
namespace nSPCreatureAnim { class creature_static_data; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cISPCreatureAnimManager.h"
#include "EA/AutoRefCount_EA__Sockets__DatagramSocket_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cSPCreatureAnimWorld_.h"
#include "EA/AutoRefCount_nSPCreatureAnim__creature_static_data_.h"
#include "EA/AutoRefCount_nSPCreatureAnim__latest_version__animation_static_data_const__.h"
#include "EA/RefCountVTemplate_int_.h"
#include "SP/cFuture_EA__IO__MemoryStream_.h"
#include "eastl/less_unsigned___int64_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned___int64_EA__AutoRefCount_nSPCreatureAnim__creature_static_data__eastl__less_u_dff2d372.h"
#include "eastl/map_unsigned_int_SP__cAnimationData_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/map_unsigned_int_SP__cFuture_EA__IO__MemoryStream__eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureAnimWorld__eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_char_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x59f49, size=0xc4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace EA {
    namespace Sockets {
        class IPAddress;
    }
}
namespace SP {
    class cMaterial;
}

    #include "eastl/map_SP__cSPCreatureAnimManager__AnimLogMapKey_unsigned_int_SP__cSPCreatureAnimManager__Ani_903c3c8f.h"
namespace SP {
class cSPCreatureAnimManager : public SP::cISPCreatureAnimManager, public EA::Messaging::IHandlerRC, public EA::RefCountVTemplate_int_
    {
    public:
        typedef SP::cSPCreatureAnimManager_AnimLogMapKey AnimLogMapKey;
        typedef SP::cSPCreatureAnimManager_AnimLogLess AnimLogLess;
        class AnimLogHeader
        {
        public:
            unsigned int mSessionId;  // 0x0
            unsigned int mNumRecords;  // 0x4
            unsigned int mTotalSends;  // 0x8
        };
        virtual bool8 Init(bool8);
        virtual bool8 Shutdown();
        virtual SP::cISPCreatureAnimWorld * CreateWorld(const wchar_t *);
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual bool8 AddToCache(uint64, nSPCreatureAnim::creature_static_data *);
        virtual void ClearCachedAnimations();
        virtual void PreloadAnimation(unsigned int);
        virtual EA::IO::MemoryStream * GetAnimationPreload(unsigned int, bool8);
        virtual void AddAsyncAnimationLoad(unsigned int);
        virtual void RemoveAnimationPreload(unsigned int);
        virtual void UpdateAnimationPreloads();
        virtual bool8 SetBackgroundLoadingFillerAnimation(unsigned int);
        virtual SP::cAnimationData * GetAnimationData(unsigned int);
        virtual void CacheAnimation(unsigned int);
        virtual unsigned int GetAnimID(const wchar_t *);
        virtual const eastl::map_unsigned_int_SP__cAnimationData_eastl__less_unsigned_int__eastl__allocator_ * GetAnimationDataMap();
        virtual unsigned int GetAppMode();
        virtual bool8 WriteAnimList(EA::ResourceMan::Database *);
        virtual bool8 WritePartsCaps(EA::ResourceMan::Database *);
        static bool8 ReadAnimList(bool8);
        static bool8 ReadAnimListBinary(EA::IO::IStream *);
        static eastl::map_unsigned_int_SP__cAnimationData_eastl__less_unsigned_int__eastl__allocator_ sAnimListData;  // static const/member (value not captured)
        EA::AutoRefCount_nSPCreatureAnim__latest_version__animation_static_data_const__ mFillerAnimation;  // 0x10
        cSPCreatureAnimManager(const SP::cSPCreatureAnimManager *);
        cSPCreatureAnimManager();
        eastl::map_unsigned___int64_EA__AutoRefCount_nSPCreatureAnim__creature_static_data__eastl__less_unsigned___int64__eastl__allocator_ mCreatureCache;  // 0x14
        eastl::map_unsigned_int_SP__cFuture_EA__IO__MemoryStream__eastl__less_unsigned_int__eastl__allocator_ mAsyncLoads;  // 0x30
        static bool8 LoadStreamJobCallback(SP::cJob *, void *);
        static bool8 LoadStreamAsync(EA::ResourceMan::Record *, SP::cFuture_EA__IO__MemoryStream_ *);
        EA::AutoRefCount_SP__cPropertyList_ mPropertyList;  // 0x4c
        EA::Messaging::AutoHandler mAutoMessages;  // 0x50
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureAnimWorld__eastl__sp_vector_allocator_ mWorlds;  // 0x64
        unsigned int mAppMode;  // 0x74
        SP::cMaterial * mMaterial;  // 0x78
        void AddToAnimLog(unsigned int, unsigned int, unsigned int, unsigned char, unsigned char);
        void UpdateAnimLog(bool8);
        bool8 mbIsAnimLogOn;  // 0x7c
        EA::AutoRefCount_EA__Sockets__DatagramSocket_ mpAnimLogSocket;  // 0x80
        EA::Sockets::IPAddress * mpAnimLogIPAddress;  // 0x84
        SP::cSPCreatureAnimManager::AnimLogHeader mAnimLogHeader;  // 0x88
        eastl::vector_unsigned_char_eastl__sp_vector_allocator_ mAnimLogBuf;  // 0x94
        eastl::map_SP__cSPCreatureAnimManager__AnimLogMapKey_unsigned_int_SP__cSPCreatureAnimManager__AnimLogLess_eastl__allocator_ mAnimLogMap;  // 0xa4
        unsigned int mAnimLogCacheSize;  // 0xc0
        virtual ~cSPCreatureAnimManager();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cSPCreatureAnimManager) == 0xc4, "SP::cSPCreatureAnimManager size mismatch vs pre-release PDB");
}
