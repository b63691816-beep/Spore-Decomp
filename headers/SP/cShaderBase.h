#pragma once
#include "SP/cShaderInfo.h"
namespace EA { namespace IO { class IStream; }}
#include "rw/graphics/Shader.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x33d97, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShaderBase : public rw::graphics::Shader
    {
    public:
        enum __unnamed {
            kShaderBehaviorVSHalfPrecision = 1,
            kShaderBehaviorPSHalfPrecision = 2,
            kShaderBehaviorDirectShader = 4,
            kShaderBehaviorFragmentShader = 8,
            kShaderBehaviorPersistNames = 16,
        };
        eastl::basic_string_char_eastl__allocator_ mName;  // 0x44
        unsigned int mBehaviorFlags;  // 0x54
        static bool8 sDumpShaderUse;  // static const/member (value not captured)
        static bool8 sDumpShaderUseNextFrame;  // static const/member (value not captured)
        static bool8 sDumpShaderData;  // static const/member (value not captured)
        static bool8 sDumpSelected;  // static const/member (value not captured)
        static bool8 sDumpSelectedNextFrame;  // static const/member (value not captured)
        static bool8 sDumpShaderAsm;  // static const/member (value not captured)
        static bool8 sPrefixInstructionCount;  // static const/member (value not captured)
        static void * sDebugPixelShader;  // static const/member (value not captured)
        static bool8 sLogCompiledShaders;  // static const/member (value not captured)
        static unsigned int sShaderChangesVS;  // static const/member (value not captured)
        static unsigned int sShaderChangesPS;  // static const/member (value not captured)
        static unsigned int sShadersBuiltVS;  // static const/member (value not captured)
        static unsigned int sShadersBuiltPS;  // static const/member (value not captured)
        static SP::cShaderInfo sCurVSInfo;  // static const/member (value not captured)
        static SP::cShaderInfo sCurPSInfo;  // static const/member (value not captured)
        cShaderBase();
        bool8 Read(EA::IO::IStream *, unsigned int, unsigned int);
        bool8 Write(EA::IO::IStream *);
        ~cShaderBase();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cShaderBase) == 0x58, "SP::cShaderBase size mismatch vs pre-release PDB");
}
