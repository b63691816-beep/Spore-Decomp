#pragma once
// Extracted from SP::cGameNounManager_tGameDataVector (nested class) to break circular include.
// SP/cGameNounManager.h includes an eastl container of this type before cGameNounManager is fully parsed.
// The `using tGameDataVector = SP::cGameNounManager_tGameDataVector;` alias in SP/cGameNounManager.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace SP {
    class cGameNounManager_tGameDataVector {
            // vtable pointer at offset 0x0 (implicit)
        public:
            bool8 dirty;  // 0x4
            cGameNounManager_tGameDataVector(const SP::cGameNounManager_tGameDataVector *);
            cGameNounManager_tGameDataVector();
            virtual ~cGameNounManager_tGameDataVector();
            virtual unsigned int size() = 0;
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
}
