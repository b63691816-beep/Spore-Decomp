#pragma once
namespace SP { class cIMWModelHandler; }
namespace SP { class cIModelWorld; }
namespace SP { class cViewer; }
namespace eastl { class vector_unsigned_int_eastl__sp_vector_allocator_; }
#include "EA/COM/IRefCount.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2204a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIModelManager : public EA::COM::IRefCount
    {
    public:
        virtual bool8 Init() = 0;
        virtual bool8 Shutdown() = 0;
        virtual SP::cIModelWorld * CreateModelWorld(unsigned int, const char *, bool8) = 0;
        virtual void RemoveModelWorld(unsigned int) = 0;
        virtual SP::cIModelWorld * GetModelWorld(unsigned int) = 0;
        virtual SP::cIModelWorld * GetDefaultWorld() = 0;
        virtual void SetDefaultWorld(SP::cIModelWorld *) = 0;
        virtual int GetModelGroup(unsigned int, const char *) = 0;
        virtual bool8 AddHandler(SP::cIMWModelHandler *) = 0;
        virtual bool8 RemoveHandler(SP::cIMWModelHandler *) = 0;
        virtual bool8 DebugPick(float, float, SP::cViewer *) = 0;
        virtual void Update(float, float) = 0;
        virtual void GetModelWorldIDs(eastl::vector_unsigned_int_eastl__sp_vector_allocator_ *) = 0;
        cIModelManager(const SP::cIModelManager *);
        cIModelManager();
        virtual ~cIModelManager();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIModelManager) == 0x4, "SP::cIModelManager size mismatch vs pre-release PDB");
}
