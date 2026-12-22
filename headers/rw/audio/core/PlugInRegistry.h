#pragma once
#include "rw/audio/core/Command.h"
#include "rw/audio/core/PlugInType.h"
#include "rw/audio/core/ParameterDirection.h"
#include "rw/audio/core/ParameterType.h"
#include "rw/audio/core/ListQueue.h"
namespace rw { namespace audio { namespace core { class ChannelMapPair; }}}
namespace rw { namespace audio { namespace core { class Command; }}}
namespace rw { namespace audio { namespace core { class EnumDesc; }}}
namespace rw { namespace audio { namespace core { class EventDescToolSide; }}}
namespace rw { namespace audio { namespace core { class ParameterDescRunTime; }}}
namespace rw { namespace audio { namespace core { class ParameterDescToolSide; }}}
namespace rw { namespace audio { namespace core { class PlugInDescRunTime; }}}
// Generated from App1.pdb TPI stream - type_index=0x9b6c, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class ListNode;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class ListQueue;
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
            class PlugInRegistry
            {
            public:
        class RegisterPlugInRunTimeCommand : public rw::audio::core::Command
                {
                public:
                    unsigned int guid;  // 0x8
                    unsigned char * pSpuElf;  // 0xc
                    unsigned int spuElfSize;  // 0x10
                };
                void RegisterStandardRunTimePlugIns();
                rw::audio::core::PlugInDescRunTime * GetPlugInHandle(unsigned int);
                rw::audio::core::PlugInDescRunTime * RegisterPlugInRunTime(rw::audio::core::PlugInDescRunTime *);
                void RegisterAllPlugIns();
                void EnumerateReset();
                bool8 EnumerateGuid(unsigned int *);
                const char * GetPlugInName(rw::audio::core::PlugInDescRunTime *);
                const char * GetPlugInHelp(rw::audio::core::PlugInDescRunTime *);
                const rw::audio::core::ChannelMapPair * GetSupportedChannelMaps(rw::audio::core::PlugInDescRunTime *);
                bool8 IsChannelMapSupported(const rw::audio::core::ChannelMapPair *, int, int);
                bool8 IsVariableInputChannelsSupported(rw::audio::core::PlugInDescRunTime *);
                bool8 IsVariableOutputChannelsSupported(rw::audio::core::PlugInDescRunTime *);
                bool8 AreMultiplePlugInsOfThisTypeLegal(rw::audio::core::PlugInType);
                int GetNumConstructorParameters(rw::audio::core::PlugInDescRunTime *);
                rw::audio::core::ParameterDescRunTime * GetConstructorParameter(rw::audio::core::PlugInDescRunTime *, int);
                int GetNumAttributes(rw::audio::core::PlugInDescRunTime *);
                rw::audio::core::ParameterDescRunTime * GetAttribute(rw::audio::core::PlugInDescRunTime *, int);
                int GetNumEvents(rw::audio::core::PlugInDescRunTime *);
                const char * GetEventNameSaf(rw::audio::core::PlugInDescRunTime *, int);
                const char * GetEventNameCppEnum(rw::audio::core::PlugInDescRunTime *, int);
                const char * GetEventNameCppStruct(rw::audio::core::PlugInDescRunTime *, int);
                const char * GetEventHelp(rw::audio::core::PlugInDescRunTime *, int);
                int GetNumParameters(rw::audio::core::PlugInDescRunTime *, int);
                rw::audio::core::ParameterDescRunTime * GetEventParameter(rw::audio::core::PlugInDescRunTime *, int, int);
                const char * GetParameterNameSaf(rw::audio::core::ParameterDescRunTime *);
                const char * GetParameterNameCpp(rw::audio::core::ParameterDescRunTime *);
                const char * GetParameterHelp(rw::audio::core::ParameterDescRunTime *);
                rw::audio::core::ParameterType GetParameterType(rw::audio::core::ParameterDescRunTime *);
                const char * GetParameterUnits(rw::audio::core::ParameterDescRunTime *);
                rw::audio::core::ParameterDirection GetParameterDirection(rw::audio::core::ParameterDescRunTime *);
                double GetParameterMinValue(rw::audio::core::ParameterDescRunTime *);
                double GetParameterMaxValue(rw::audio::core::ParameterDescRunTime *);
                double GetParameterMinExtremeValue(rw::audio::core::ParameterDescRunTime *);
                double GetParameterMaxExtremeValue(rw::audio::core::ParameterDescRunTime *);
                double GetParameterDefaultValue(rw::audio::core::ParameterDescRunTime *);
                rw::audio::core::EnumDesc * GetParameterEnum(rw::audio::core::ParameterDescRunTime *);
                int GetEnumNumMembers(rw::audio::core::EnumDesc *);
                const char * GetEnumName(rw::audio::core::EnumDesc *);
                const char * GetEnumHelp(rw::audio::core::EnumDesc *);
                const char * GetEnumMemberNameSaf(rw::audio::core::EnumDesc *, int);
                const char * GetEnumMemberNameCpp(rw::audio::core::EnumDesc *, int);
                const char * GetEnumMemberHelp(rw::audio::core::EnumDesc *, int);
                int GetEnumMemberValue(rw::audio::core::EnumDesc *, int);
                static void RegisterParameterDescToolSide(rw::audio::core::PlugInDescRunTime *, rw::audio::core::ParameterDescToolSide *, rw::audio::core::EventDescToolSide *);
            private:
                PlugInRegistry();
                ~PlugInRegistry();
                static rw::audio::core::PlugInRegistry * CreateInstance(rw::audio::core::System *);
                void Release();
                rw::audio::core::PlugInDescRunTime * GetPlugInDescRunTimeFromNode(rw::audio::core::ListNode *);
                static int RegisterPlugInRunTimeHandler(rw::audio::core::Command *);
                rw::audio::core::ListQueue mPlugInDescRunTimeList;  // 0x0
                rw::audio::core::ListNode * mpEnumerator;  // 0xc
                rw::audio::core::System * mpSystem;  // 0x10
                unsigned char mCurrentRegistryIndex;  // 0x14
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(PlugInRegistry) == 0x18, "rw::audio::core::PlugInRegistry size mismatch vs pre-release PDB");
        }
    }
}
