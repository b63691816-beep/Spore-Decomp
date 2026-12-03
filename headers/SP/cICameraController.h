#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace IO { class IStream; }}
namespace SP { class cICameraManager; }
namespace SP { class cPropertyList; }
namespace SP { class cViewer; }
#include "EA/COM/IUnknown32.h"
#include "EA/Messaging/IHandlerRC.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x5049, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cICameraController : public EA::COM::IUnknown32, public EA::Messaging::IHandlerRC
    {
    public:
        enum tModifiers {
            kModKeyShift = 1,
            kModKeyControl = 2,
            kModKeyAlt = 4,
            kModMouseLeft = 8,
            kModMouseMiddle = 16,
            kModMouseRight = 32,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual int AddRef() = 0;
        virtual int Release() = 0;
        virtual bool8 Init(SP::cICameraManager *) = 0;
        virtual bool8 Shutdown() = 0;
        virtual void Activate() = 0;
        virtual void Deactivate() = 0;
        virtual void Update(unsigned int, SP::cViewer *) = 0;
        virtual void OnFocusChange(bool8) = 0;
        virtual bool8 OnKeyDown(unsigned int, unsigned int) = 0;
        virtual bool8 OnKeyUp(unsigned int, unsigned int) = 0;
        virtual bool8 OnMouseDown(unsigned int, float, float, unsigned int) = 0;
        virtual bool8 OnMouseUp(unsigned int, float, float, unsigned int) = 0;
        virtual bool8 OnMouseMove(float, float, unsigned int) = 0;
        virtual bool8 OnMouseWheel(int, float, float, unsigned int) = 0;
        virtual bool8 MatchViewer(SP::cViewer *) = 0;
        virtual bool8 SaveToStream(EA::IO::IStream *) = 0;
        virtual bool8 LoadFromStream(EA::IO::IStream *) = 0;
        virtual SP::cPropertyList * GetConfig() = 0;
        virtual void ConfigUpdated() = 0;
        virtual const cSPVector3 GetAudioAnchorPosition() = 0;
        cICameraController(const SP::cICameraController *);
        cICameraController();
        virtual ~cICameraController();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cICameraController) == 0x8, "SP::cICameraController size mismatch vs pre-release PDB");
}
