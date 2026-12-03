#pragma once
// Extracted from SP::cHerd::eTriState (nested enum) to break circular include.
// eastl::vector<eTriState> wrappers need it before cHerd (which derives from cGameData) is parsed.
// Scope struct keeps enumerators scoped (kFalse/kTrue/kMaybe collide with other headers); owner aliases + re-exports.
namespace SP {
    struct cHerd_eTriState_Scope {
        enum eTriState {
            kFalse = 0,
            kMaybe = 1,
            kTrue = 2,
        };
    };
}
