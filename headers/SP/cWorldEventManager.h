#pragma once
namespace SP { class cGameData; }
namespace SP { class cWorldEvent; }
namespace eastl { class vector_SP__cWorldEvent___eastl__sp_vector_allocator_; }
#include "eastl/vector_SP__cWorldEvent___eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x21866, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cWorldEventsData;
}

namespace SP {
    class cWorldEventManager
    {
    public:
        cWorldEventManager();
        ~cWorldEventManager();
        static SP::cWorldEventManager * Instance();
        void Init();
        void Shutdown();
        void ClearAllEvents();
        void OnTick(unsigned int);
        int AddEvent(unsigned int, const cSPVector3 *, float, float, SP::cGameData *, SP::cGameData *);
        bool8 ClearEvent(int);
        SP::cWorldEvent * GetEvent(int);
        void GetEventsInRadius(const cSPVector3 *, float, eastl::vector_SP__cWorldEvent___eastl__sp_vector_allocator_ *, unsigned int);
    private:
        SP::cWorldEventsData * mpWorldData;  // 0x0
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cWorldEventManager) == 0x4, "SP::cWorldEventManager size mismatch vs pre-release PDB");
}
