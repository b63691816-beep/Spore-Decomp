#pragma once
// Generated from App1.pdb TPI stream - type_index=0x512ab, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class ScriptLocaleEntry
        {
        public:
            char mLocale[5];  // 0x0
            char mScripts[3];  // 0x5
        };

        static_assert(sizeof(ScriptLocaleEntry) == 0x8, "EA::Text::ScriptLocaleEntry size mismatch vs pre-release PDB");
    }
}
