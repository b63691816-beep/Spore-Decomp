#pragma once
// Generated from App1.pdb TPI stream - type_index=0x41385, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace controller {
            class IDeviceEffect
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
        class Info
                {
                public:
        enum PlayControl { PlayControl__opaque_fwd = 0x7fffffff };  // C++03: opaque enum fwd-decl ': int' not allowed
                    int MagnitudeLeft;  // 0x0
                    int MagnitudeRight;  // 0x4
                    rw::core::controller::IDeviceEffect::Info::PlayControl StartPlaying;  // 0x8
                };
                IDeviceEffect(const rw::core::controller::IDeviceEffect *);
                IDeviceEffect();
                virtual ~IDeviceEffect();
                virtual bool8 IsPlaying() = 0;
                virtual void Start() = 0;
                virtual void Stop() = 0;
                virtual void SetInfo(const rw::core::controller::IDeviceEffect::Info *) = 0;
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(IDeviceEffect) == 0x4, "rw::core::controller::IDeviceEffect size mismatch vs pre-release PDB");
        }
    }
}
