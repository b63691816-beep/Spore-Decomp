#pragma once
#include "cSPVector2.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPCreatureBase; }
namespace SP { class cVignette; }
namespace eastl { class vector_SP__cVignette_eastl__sp_vector_allocator_; }
#include "SP/cGonzagoSubsystem.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_eastl__vector_SP__cVignette_eastl__sp_vector_allocator__eastl__hash__fd0ab36b.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/vector_SP__cVignette_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x204b8, size=0x68
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

#include "SP/cVignetteManager_tVignetteInstance.h"
#include "eastl/ListNode_SP__cVignetteManager__tVignetteInstance_.h"
#include "eastl/list_SP__cVignetteManager__tVignetteInstance_spstl__block_allocator_eastl__ListNode_SP__cV_9c214dbc.h"
namespace SP {
class cVignetteManager : public SP::cGonzagoSubsystem
    {
    public:
            typedef SP::cVignetteManager_tVignetteInstance tVignetteInstance;

        unsigned int CreateVignetteInstance(unsigned int, unsigned int, const cSPVector3 *, const cSPVector3 *);
        unsigned int CreateVignetteInstance(const SP::cVignette *, const cSPVector3 *, const cSPVector3 *);
        bool8 AssignActor(unsigned int, SP::cSPCreatureBase *, bool8);
        void RemoveActor(unsigned int, SP::cSPCreatureBase *);
        void TerminateVignette(unsigned int);
        void TerminateAllVignettes();
        bool8 IsVignetteFinished(unsigned int);
        void SetVignetteFourCC(unsigned int, unsigned int);
        const SP::cVignette * GetVignetteTemplate(unsigned int);
        int ActorsNeeded(unsigned int);
        const eastl::vector_SP__cVignette_eastl__sp_vector_allocator_ * GetCachedVignettes(unsigned int, bool8);
        void ClearCachedVignettes(unsigned int);
        void ClearAllCachedVignettes();
        cVignetteManager(const SP::cVignetteManager *);
        cVignetteManager();
        virtual ~cVignetteManager();
        virtual int AddRef();
        virtual int Release();
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual void PostUpdateTick(unsigned int, unsigned int);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
    private:
        cSPVector3 VignetteOffsetToWorldSpace(SP::cVignetteManager_tVignetteInstance *, cSPVector2);
        eastl::list_SP__cVignetteManager__tVignetteInstance_spstl__block_allocator_eastl__ListNode_SP__cVignetteManager__tVignetteInstance__32___ mInstances;  // 0x1c
        unsigned int mIdGenerator;  // 0x44
        eastl::hash_map_unsigned_int_eastl__vector_SP__cVignette_eastl__sp_vector_allocator__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mCachedVignettes;  // 0x48
        SP::cVignetteManager_tVignetteInstance * FindInstance(unsigned int);
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cVignetteManager) == 0x68, "SP::cVignetteManager size mismatch vs pre-release PDB");
}
