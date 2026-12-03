#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace IO { class IStream; }}
namespace SP { class cICameraManager; }
namespace SP { class cPropertyList; }
namespace SP { class cViewer; }
#include "SP/cICameraController.h"
#include "EA/RefCountTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x4b778, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cNullCameraController : public SP::cICameraController, public EA::RefCountTemplate_int_
    {
    public:
        virtual bool8 Init(SP::cICameraManager *);
        virtual bool8 Shutdown();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void Activate();
        virtual void Deactivate();
        virtual void Update(unsigned int, SP::cViewer *);
        virtual void OnFocusChange(bool8);
        virtual bool8 OnKeyDown(unsigned int, unsigned int);
        virtual bool8 OnKeyUp(unsigned int, unsigned int);
        virtual bool8 OnMouseDown(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseUp(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseMove(float, float, unsigned int);
        virtual bool8 OnMouseWheel(int, float, float, unsigned int);
        virtual bool8 MatchViewer(SP::cViewer *);
        virtual bool8 SaveToStream(EA::IO::IStream *);
        virtual bool8 LoadFromStream(EA::IO::IStream *);
        virtual SP::cPropertyList * GetConfig();
        virtual void ConfigUpdated();
        virtual const cSPVector3 GetAudioAnchorPosition();
        cNullCameraController(const SP::cNullCameraController *);
        cNullCameraController();
        virtual ~cNullCameraController();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cNullCameraController) == 0x10, "SP::cNullCameraController size mismatch vs pre-release PDB");
}
