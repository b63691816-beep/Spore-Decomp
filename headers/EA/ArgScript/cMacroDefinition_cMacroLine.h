#pragma once
// Extracted from EA::ArgScript::cMacroDefinition::cMacroLine (nested class)
// to break a circular include: eastl vector/VectorBase headers for this
// type need it BEFORE cMacroDefinition.h finishes parsing (since they're
// #included from inside cMacroDefinition.h itself, to build the
// mMacroBody member). See EA/ArgScript/cMacroDefinition.h for the
// `using cMacroLine = ...;` alias that keeps the nested-name spelling
// working for any code written against EA::ArgScript::cMacroDefinition::cMacroLine.
// Generated from App1.pdb TPI stream - type_index=0x42e50 (nested).
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cMacroDefinition_cMacroLine
        {
        public:
            int mOffset;  // 0x0
            int mNumber;  // 0x4
            cMacroDefinition_cMacroLine(int, int);
        };
    }
}
