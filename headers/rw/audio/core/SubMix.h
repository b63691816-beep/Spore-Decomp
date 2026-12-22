#pragma once
#include "rw/audio/core/Command.h"
#include "rw/audio/core/BufferStatus.h"
#include "rw/audio/core/ChannelMapPair.h"
#include "rw/audio/core/ParameterDescRunTime.h"
#include "rw/audio/core/ParameterDescToolSide.h"
#include "rw/audio/core/PlugInDescRunTime.h"
#include "rw/audio/core/PlugInDescToolSide.h"
#include "rw/audio/core/ListDNode.h"
#include "rw/audio/core/ListDStack.h"
namespace rw { namespace audio { namespace core { class Command; }}}
namespace rw { namespace audio { namespace core { class Mixer; }}}
namespace rw { namespace audio { namespace core { class PlugIn; }}}
namespace rw { namespace audio { namespace core { class PlugInConfig; }}}
namespace rw { namespace audio { namespace core { class PlugInDescRunTime; }}}
namespace rw { namespace audio { namespace core { class PlugInDescToolSide; }}}
#include "rw/audio/core/PlugIn.h"
// Generated from App1.pdb TPI stream - type_index=0xa14e, size=0x90
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class ListDNode;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class ListDStack;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class SubMix : public rw::audio::core::PlugIn
            {
            public:
        class ConstructorParams
                {
                public:
                    const char * pName;  // 0x0
                };
                static const unsigned int GUID;  // static const/member (value not captured)
                static rw::audio::core::PlugInDescRunTime * GetPlugInDescRunTime();
                static const rw::audio::core::PlugInDescToolSide * GetPlugInDescToolSide();
            private:
                static rw::audio::core::PlugInDescRunTime sPlugInDescRunTime;  // static const/member (value not captured)
                static rw::audio::core::ChannelMapPair sChannelMaps[0];  // static const/member (value not captured)
                static rw::audio::core::PlugInDescToolSide sPlugInDescToolSide;  // static const/member (value not captured)
                static rw::audio::core::ParameterDescRunTime sParameterDescRunTime[0];  // static const/member (value not captured)
                static rw::audio::core::ParameterDescToolSide sParameterDescToolSide[0];  // static const/member (value not captured)
                float * GetBuffer();
                static void EnumerateSubMixReset();
                static rw::audio::core::SubMix * EnumerateSubMix();
                const char * GetName();
                static unsigned int GetSize(rw::audio::core::PlugInConfig *);
                static bool8 CreateInstance(rw::audio::core::PlugIn *, void *);
                static int CreateInstanceHandler(rw::audio::core::Command *);
            public:
                static rw::audio::core::BufferStatus Process(rw::audio::core::PlugIn *, rw::audio::core::Mixer *, bool8);
            private:
                virtual void ReleaseEvent();
                static rw::audio::core::ListDStack sSubMixList;  // static const/member (value not captured)
                static rw::audio::core::ListDNode * spSubMixNextNode;  // static const/member (value not captured)
                float * mpSubMixBuffer;  // 0x24
                rw::audio::core::ListDStack mSendList;  // 0x28
                rw::audio::core::ListDNode mSubMixListNode;  // 0x2c
                float mDeClickValueTotal[6];  // 0x34  (was [24] in PDB dump: dim was bytes, sizeof(float)=4)
                char mName[64];  // 0x4c
                unsigned short mBufferRequests;  // 0x8c
                unsigned char mSubMixAdded;  // 0x8e
                unsigned char mDeClickRequired;  // 0x8f
            public:
                SubMix(const rw::audio::core::SubMix *);
                SubMix();
                virtual ~SubMix();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(SubMix) == 0x90, "rw::audio::core::SubMix size mismatch vs pre-release PDB");
        }
    }
}
