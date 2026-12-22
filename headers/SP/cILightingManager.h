#pragma once
namespace SP { class cILightingWorld; }
namespace SP { class cShaderDataExtendedFogging; }
#include "EA/COM/IRefCount.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x3fbdb, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cILightingManager : public EA::COM::IRefCount
    {
    public:
        virtual bool8 Init() = 0;
        virtual bool8 Shutdown() = 0;
        virtual void Update(unsigned int) = 0;
        virtual SP::cILightingWorld * CreateLightingWorld(unsigned int, const char *, unsigned int) = 0;
        virtual SP::cILightingWorld * GetLightingWorld(unsigned int) = 0;
        virtual void RemoveLightingWorld(unsigned int) = 0;
        virtual SP::cILightingWorld * GetDefaultWorld() = 0;
        virtual void SetDefaultWorld(SP::cILightingWorld *) = 0;
        virtual void GetSunDir(cSPVector3 *) = 0;
        virtual void SetAtmosphereModel(const cSPVector3 *, int, const cSPVector4 *) = 0;
        virtual void SetExtendedFogging(const SP::cShaderDataExtendedFogging *) = 0;
        cILightingManager(const SP::cILightingManager *);
        cILightingManager();
        virtual ~cILightingManager();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cILightingManager) == 0x4, "SP::cILightingManager size mismatch vs pre-release PDB");
}
