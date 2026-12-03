#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/IUnknown32.h"
#include "SP/cInteractionTarget.h"
#include "EA/RefCountVTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x21d96, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cLocation : public SP::cInteractionTarget, public EA::COM::IUnknown32, public EA::RefCountVTemplate_int_
    {
    public:
        cLocation(const SP::cLocation *);
        cLocation(const cSPVector3 *, float, float);
        cLocation();
        virtual ~cLocation();
        virtual int AddRef();
        virtual int Release();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual const cSPVector3 * GetLocation();
        virtual float GetSpeed();
        virtual float GetRadius();
    private:
        cSPVector3 mLocation;  // 0x20
        float mSpeed;  // 0x2c
        float mRadius;  // 0x30
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLocation) == 0x34, "SP::cLocation size mismatch vs pre-release PDB");
}
