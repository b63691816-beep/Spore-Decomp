#pragma once
// Generated from App1.pdb TPI stream - type_index=0x44192, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace oldanimation {
        class Controller;
    }
}

namespace rw {
    namespace platform {
        namespace sink {
            class Sink
            {
            public:
                unsigned int Update();
                typedef unsigned int (*__fptr_ret1_GetDoWorkCallBack)(void *, rw::platform::sink::Sink *);
                __fptr_ret1_GetDoWorkCallBack GetDoWorkCallBack();
                rw::oldanimation::Controller * m_controllerPtr;  // 0x0
            protected:
                Sink();
                ~Sink();
                unsigned int (__near_c *m_doWorkCallBack)(void *, rw::platform::sink::Sink *);  // 0x4
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Sink) == 0x8, "rw::platform::sink::Sink size mismatch vs pre-release PDB");
        }
    }
}
