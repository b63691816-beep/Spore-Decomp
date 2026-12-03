#pragma once
namespace SP { class cIApp; }
#include "EA/Messaging/IHandler.h"
#include "SP/cIAppMode.h"
// Generated from App1.pdb TPI stream - type_index=0x18a3b, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCellMode : public SP::cIAppMode, public EA::Messaging::IHandler
    {
    public:
        virtual int AddRef();
        virtual int Release();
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
        virtual bool8 HandleMessage(unsigned int, void *);
        cCellMode(const SP::cCellMode *);
        cCellMode();
        virtual ~cCellMode();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCellMode) == 0x8, "SP::cCellMode size mismatch vs pre-release PDB");
}
