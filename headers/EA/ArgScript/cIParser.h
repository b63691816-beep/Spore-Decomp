#pragma once
namespace EA { namespace ArgScript { class cArguments; }}
namespace EA { namespace ArgScript { class cExpression; }}
namespace EA { namespace ArgScript { class cIBlockCommand; }}
namespace EA { namespace ArgScript { class cICommand; }}
namespace EA { namespace ArgScript { class cIGlobalVariableSet; }}
namespace EA { namespace ArgScript { class cIMetaCommand; }}
namespace EA { namespace ArgScript { class cState; }}
namespace EA { namespace IO { class IStream; }}
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
#include "rw/math/fpu/Vector4Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x2ff6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cIParser
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        enum tFlag {
                kFlagContinueAfterError = 0,
                kMaxFlags = 1,
            };
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            virtual bool8 Init() = 0;
            virtual bool8 Shutdown() = 0;
            virtual void SetState(EA::ArgScript::cState *) = 0;
            virtual void RegisterCommand(const char *, EA::ArgScript::cICommand *) = 0;
            virtual bool8 UnregisterCommand(const char *) = 0;
            virtual bool8 UnregisterCommand(EA::ArgScript::cICommand *) = 0;
            virtual EA::ArgScript::cICommand * Command(const char *) = 0;
            virtual void SetFlag(EA::ArgScript::cIParser::tFlag, bool8) = 0;
            virtual void SetMinMaxVersion(int, int) = 0;
            virtual int Version() = 0;
            virtual void ParseBegin() = 0;
            virtual int ParseEnd(bool8) = 0;
            virtual void ParseFile(const char *) = 0;
            virtual void ParseStream(EA::IO::IStream *) = 0;
            virtual void ParseCommand(const char *) = 0;
            virtual void InstantiateMacro(const char *, EA::ArgScript::cArguments *) = 0;
            virtual bool8 ParseFileNoThrow(const char *) = 0;
            virtual bool8 ParseCommandNoThrow(const char *) = 0;
            virtual bool8 InstantiateMacroNoThrow(const char *, EA::ArgScript::cArguments *) = 0;
            virtual const char * LastErrorString() = 0;
            virtual const char * LineLocationInfo() = 0;
            virtual void GetLineLocationInfo(eastl::basic_string_char_eastl__allocator_ *, int *) = 0;
            virtual bool8 CommandExists(const char *) = 0;
            virtual bool8 DefinitionExists(const char *) = 0;
            virtual void SetVariable(const char *, const char *) = 0;
            virtual const char * Variable(const char *) = 0;
            virtual void SetGlobalVariable(const char *, const char *) = 0;
            virtual void SetGlobalVariableSet(EA::ArgScript::cIGlobalVariableSet *) = 0;
            virtual void PushNamespace(const char *) = 0;
            virtual void PopNamespace() = 0;
            virtual void PurgeNamespace(const char *) = 0;
            virtual const char * CurrentScope() = 0;
            virtual void StartBlock(EA::ArgScript::cIBlockCommand *) = 0;
            virtual void StartMetaBlock(EA::ArgScript::cIMetaCommand *, const char *) = 0;
            virtual bool8 ParseBool(const char *) = 0;
            virtual float ParseFloat(const char *) = 0;
            virtual int ParseInt(const char *) = 0;
            virtual unsigned int ParseUint(const char *) = 0;
            virtual rw::math::fpu::Vector2Template_float_0_ ParseVector2(const char *) = 0;
            virtual rw::math::fpu::Vector3Template_float_0_ ParseVector3(const char *) = 0;
            virtual rw::math::fpu::Vector4Template_float_0_ ParseVector4(const char *) = 0;
            virtual rw::math::fpu::Vector3Template_float_0_ ParseRGB(const char *) = 0;
            virtual rw::math::fpu::Vector4Template_float_0_ ParseRGBA(const char *) = 0;
            virtual EA::ArgScript::cExpression * Expression() = 0;
            virtual void SetOutStream(EA::IO::IStream *) = 0;
            virtual void SetTraceStream(EA::IO::IStream *) = 0;
            virtual EA::IO::IStream * OutStream() = 0;
            virtual EA::IO::IStream * TraceStream() = 0;
            cIParser(const EA::ArgScript::cIParser *);
            cIParser();
        };

        static_assert(sizeof(cIParser) == 0x4, "EA::ArgScript::cIParser size mismatch vs pre-release PDB");
    }
}
