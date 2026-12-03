#pragma once
namespace SP { class cDistributeSet; }
#include "EA/Messaging/IHandler.h"
#include "eastl/vector_SP__cDistributeSet_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xd6f2, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDistributeLocations : public EA::Messaging::IHandler
    {
    public:
        cDistributeLocations(const SP::cDistributeLocations *);
        cDistributeLocations();
        virtual ~cDistributeLocations();
        virtual bool8 HandleMessage(unsigned int, void *);
        void SetMessageID(unsigned int);
        void Init();
        void Shutdown();
        int NumSets();
        SP::cDistributeSet * GetSet(int);
        int NumActiveSets();
        SP::cDistributeSet * FirstActiveSet();
        SP::cDistributeSet * NextActiveSet(SP::cDistributeSet *);
        void DebugDrawLocations();
    protected:
        bool8 mInitialized;  // 0x4
        eastl::vector_SP__cDistributeSet_eastl__sp_vector_allocator_ mSampleSets;  // 0x8
        unsigned int mMessageID;  // 0x18
        int mNumSets;  // 0x1c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cDistributeLocations) == 0x20, "SP::cDistributeLocations size mismatch vs pre-release PDB");
}
