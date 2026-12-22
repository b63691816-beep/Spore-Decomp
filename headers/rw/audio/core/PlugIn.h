#pragma once
#include "rw/audio/core/Command.h"
namespace rw { namespace audio { namespace core { class Command; }}}
namespace rw { namespace audio { namespace core { class PlugInConfig; }}}
// Generated from App1.pdb TPI stream - type_index=0x9b27, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class PlugInDescRunTime;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class System;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class Voice;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class PlugIn
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
        union Attribute_t
                {
                public:
                    double f64;  // 0x0
                    float f32;  // 0x0
                };
        class SetAttributeCommand : public rw::audio::core::Command
                {
                public:
                    int attribute;  // 0x8
                    float value;  // 0xc
                };
                void SetAttribute(int, float);
                void GetAttribute(int, double *);
                void GetAttribute(int, float *);
                void Event(int, void *);
                int GetOutputChannels();
                rw::audio::core::PlugInDescRunTime * GetPlugInHandle();
                unsigned int GetCpuTicks();
                float GetCpu();
                unsigned int GetPpuTicks();
            protected:
                void ExpelAfterDecay();
                void SetLatency(float);
                void SetDecay(float);
                rw::audio::core::Voice * GetVoice();
                rw::audio::core::System * GetSystem();
                int GetInputChannels();
                void SetInputChannels(unsigned char);
                void SetOutputChannels(unsigned char);
                virtual void ReleaseEvent();
                virtual void EventEvent(int, void *);
                virtual unsigned int GetPpuTicksEvent();
                PlugIn(const rw::audio::core::PlugIn *);
                PlugIn();
                virtual ~PlugIn();
            private:
                static rw::audio::core::PlugIn * CreateInstance(void *, rw::audio::core::Voice *, rw::audio::core::PlugInDescRunTime *, rw::audio::core::PlugInConfig *, int);
                static int SetAttributeHandler(rw::audio::core::Command *);
                rw::audio::core::System * mpSystemUseGetSystemAccessor;  // 0x4
                rw::audio::core::Voice * mpVoice;  // 0x8
                rw::audio::core::PlugIn::Attribute_t * mpAttribute;  // 0xc
                rw::audio::core::PlugInDescRunTime * mpPlugInDescRunTime;  // 0x10
                float mLatencyInSamples;  // 0x14
                float mDecaySamples;  // 0x18
                unsigned int mCpuTicks;  // 0x1c
                unsigned char mInputChannels;  // 0x20
                unsigned char mOutputChannels;  // 0x21
            public:
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            protected:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(PlugIn) == 0x24, "rw::audio::core::PlugIn size mismatch vs pre-release PDB");
        }
    }
}
