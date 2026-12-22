#pragma once
namespace SP { class cICameraController; }
namespace SP { class cPropertyList; }
namespace SP { class cViewer; }
#include "EA/Messaging/IHandlerRC.h"
// Generated from App1.pdb TPI stream - type_index=0x506b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cICameraManager : public EA::Messaging::IHandlerRC
    {
    public:
        enum __unnamed {
            kNullControllerID = 0,
        };
        virtual int AddRef() = 0;
        virtual int Release() = 0;
        virtual bool8 Init(const char *) = 0;
        virtual bool8 Shutdown() = 0;
        virtual void SetViewer(SP::cViewer *) = 0;
        virtual SP::cViewer * Viewer() = 0;
        virtual void RegisterControllerType(unsigned int, SP::cICameraController * (__near_c *)(SP::cPropertyList *)) = 0;
        virtual void RegisterController(unsigned int, SP::cICameraController *, const wchar_t *) = 0;
        virtual void LoadControllers() = 0;
        virtual void Update(unsigned int) = 0;
        virtual bool8 SetActiveController(const wchar_t *) = 0;
        virtual bool8 SetActiveController(unsigned int) = 0;
        virtual SP::cICameraController * ActiveController() = 0;
        virtual unsigned int ActiveControllerID() = 0;
        virtual SP::cICameraController * Controller(unsigned int) = 0;
        virtual unsigned int ControllerIDByName(const char *) = 0;
        virtual int NumControllers() = 0;
        virtual SP::cICameraController * ControllerByIndex(int) = 0;
        virtual unsigned int ControllerIDByIndex(int) = 0;
        virtual void SetActiveControllerByIndex(int) = 0;
        virtual int ActiveControllerIndex() = 0;
        virtual void ClearControllers() = 0;
        cICameraManager(const SP::cICameraManager *);
        cICameraManager();
        virtual ~cICameraManager();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cICameraManager) == 0x4, "SP::cICameraManager size mismatch vs pre-release PDB");
}
