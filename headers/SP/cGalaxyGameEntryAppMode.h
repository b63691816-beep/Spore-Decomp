#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cIApp; }
#include "SP/cIAppMode.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x8ee8, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGalaxyGameEntryAppMode : public SP::cIAppMode, public EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cGalaxyGameEntryAppMode(const SP::cGalaxyGameEntryAppMode *);
        cGalaxyGameEntryAppMode();
        virtual ~cGalaxyGameEntryAppMode();
        virtual bool8 PreInit();
        virtual bool8 Init(SP::cIApp *);
        virtual bool8 Shutdown();
        virtual bool8 Activate();
        virtual void Deactivate();
        virtual void OnFocusChange(bool8);
        virtual bool8 OnKeyDown(unsigned int, unsigned int);
        virtual bool8 OnKeyUp(unsigned int, unsigned int);
        virtual bool8 OnMouseDown(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseUp(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseMove(float, float, unsigned int);
        virtual bool8 OnMouseWheel(int, float, float, unsigned int);
        virtual void HandleSimulationUpdate(float, float);
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGalaxyGameEntryAppMode) == 0xc, "SP::cGalaxyGameEntryAppMode size mismatch vs pre-release PDB");
}
