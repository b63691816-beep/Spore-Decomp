#pragma once
namespace SP { class cIApp; }
#include "EA/COM/IRefCount.h"
// Generated from App1.pdb TPI stream - type_index=0x6db8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIAppMode : public EA::COM::IRefCount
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
        virtual bool8 PreInit() = 0;
        virtual bool8 Init(SP::cIApp *) = 0;
        virtual bool8 Shutdown() = 0;
        virtual bool8 Activate() = 0;
        virtual void Deactivate() = 0;
        virtual void OnFocusChange(bool8) = 0;
        virtual bool8 OnKeyDown(unsigned int, unsigned int) = 0;
        virtual bool8 OnKeyUp(unsigned int, unsigned int) = 0;
        virtual bool8 OnMouseDown(unsigned int, float, float, unsigned int) = 0;
        virtual bool8 OnMouseUp(unsigned int, float, float, unsigned int) = 0;
        virtual bool8 OnMouseMove(float, float, unsigned int) = 0;
        virtual bool8 OnMouseWheel(int, float, float, unsigned int) = 0;
        virtual void HandleSimulationUpdate(float, float) = 0;
        cIAppMode(const SP::cIAppMode *);
        cIAppMode();
        virtual ~cIAppMode();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIAppMode) == 0x4, "SP::cIAppMode size mismatch vs pre-release PDB");
}
