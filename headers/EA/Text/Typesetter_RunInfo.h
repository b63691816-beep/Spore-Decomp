#pragma once
#include "EA/Text/Script.h"
namespace EA { namespace Text {
    class Typesetter_RunInfo
    {
    public:
        EA::Text::Script mScript;  // 0x0
        int mnBidiLevel;  // 0x4
        unsigned int mnCharBegin;  // 0x8
        unsigned int mnCharEnd;  // 0xc
        Typesetter_RunInfo(EA::Text::Script, int, unsigned int, unsigned int);
        void __dflt_ctor_closure();
    };
} }
