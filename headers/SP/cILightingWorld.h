#pragma once
namespace EA { namespace Swarm { class cIDecalManager; }}
namespace SP { class cLightingInfo; }
namespace SP { class cPropertyList; }
namespace SP { class cViewer; }
#include "EA/COM/IRefCount.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x8ae3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cILightingWorld : public EA::COM::IRefCount
    {
    public:
        virtual unsigned int AddLight(const cSPVector3 *, const cSPColorRGB *, float, float) = 0;
        virtual void UpdateLightPosition(unsigned int, const cSPVector3 *) = 0;
        virtual void RemoveLight(unsigned int) = 0;
        virtual SP::cLightingInfo * CreateLightingInfo(float, const cSPVector3 *) = 0;
        virtual void UpdateLightingInfo(float, const cSPVector3 *, SP::cLightingInfo *) = 0;
        virtual void DestroyLightingInfo(SP::cLightingInfo *) = 0;
        virtual void ApplyGlobalState(const SP::cViewer *) = 0;
        virtual void SetTransform(const cSPTransform *) = 0;
        virtual void GetTransform(cSPTransform *) = 0;
        virtual void SetLightingState(unsigned int) = 0;
        virtual unsigned int GetLightingState() = 0;
        virtual SP::cPropertyList * GetLightingStateConfig() = 0;
        virtual void SetLightDecalManager(EA::Swarm::cIDecalManager *) = 0;
        virtual const char * DebugName() = 0;
        cILightingWorld(const SP::cILightingWorld *);
        cILightingWorld();
        virtual ~cILightingWorld();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cILightingWorld) == 0x4, "SP::cILightingWorld size mismatch vs pre-release PDB");
}
