#pragma once
// Extracted from SP::cCinematicManager::eStopType (nested enum) to break
// circular include: SP/cCinematicManager_tSoundData.h needs this type
// BEFORE cCinematicManager.h finishes parsing.
// See SP/cCinematicManager.h for `using eStopType = SP::cCinematicManager_eStopType;`
namespace SP {
    enum cCinematicManager_eStopType {
        kNaturalStop = 0,
        kInterruptStop = 1,
        kNoStop = 2,
    };
}
