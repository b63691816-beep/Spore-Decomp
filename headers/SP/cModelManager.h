#pragma once
namespace SP { class cIMWModelHandler; }
namespace SP { class cIModelWorld; }
namespace SP { class cViewer; }
namespace eastl { class vector_unsigned_int_eastl__sp_vector_allocator_; }
#include "SP/cIModelManager.h"
#include "EA/AutoRefCount_SP__cIModelWorld_.h"
#include "EA/AutoRefCount_SP__cModelWorld_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/fixed_string_wchar_t_128_1_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_EA__AutoRefCount_SP__cModelWorld__eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_SP__cIMWModelHandler___eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x48e47, size=0x25c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cModelManager : public SP::cIModelManager, public EA::RefCountTemplate_int_
    {
    public:
        cModelManager(const SP::cModelManager *);
        cModelManager();
        virtual ~cModelManager();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual SP::cIModelWorld * CreateModelWorld(unsigned int, const char *, bool8);
        virtual void RemoveModelWorld(unsigned int);
        virtual SP::cIModelWorld * GetModelWorld(unsigned int);
        virtual SP::cIModelWorld * GetDefaultWorld();
        virtual void SetDefaultWorld(SP::cIModelWorld *);
        virtual int GetModelGroup(unsigned int, const char *);
        virtual bool8 AddHandler(SP::cIMWModelHandler *);
        virtual bool8 RemoveHandler(SP::cIMWModelHandler *);
        virtual bool8 DebugPick(float, float, SP::cViewer *);
        virtual void Update(float, float);
        virtual void GetModelWorldIDs(eastl::vector_unsigned_int_eastl__sp_vector_allocator_ *);
    protected:
        eastl::map_unsigned_int_EA__AutoRefCount_SP__cModelWorld__eastl__less_unsigned_int__eastl__allocator_ mIDToWorldMap;  // 0xc
        eastl::map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_ mGroupIDToFlagMap;  // 0x28
        eastl::basic_string_char_eastl__allocator_ mGroupFlagDebugNames[32];  // 0x44  (was [512] in PDB dump: dim was bytes, sizeof(eastl::basic_string_char_eastl__allocator_)=16)
        int mNextGroupFlag;  // 0x244
        EA::AutoRefCount_SP__cIModelWorld_ mDefaultWorld;  // 0x248
        eastl::vector_SP__cIMWModelHandler___eastl__sp_vector_allocator_ mHandlers;  // 0x24c
        static bool8 mShowStats;  // static const/member (value not captured)
        static eastl::fixed_string_wchar_t_128_1_ mStatsString;  // static const/member (value not captured)
        static const wchar_t * GetStatsInternal();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cModelManager) == 0x25c, "SP::cModelManager size mismatch vs pre-release PDB");
}
