#pragma once
#include "EA/AutoRefCount_SP__cSPMission_.h"
#include "SP/eConversationID.h"
#include "SP/eConversationGroupID.h"
#include "SP/cDataSerializerGeneric.h"
// Extracted from SP::SP::cSPCommEvent (nested class) to break circular include.
// SP/cSPCommEvent.h includes an eastl container of this type before cSPCommEvent is fully parsed.
// The `using tDynamicResponse = SP::cSPCommEvent_tDynamicResponse;` alias in SP/cSPCommEvent.h preserves the original nested-name spelling.
namespace SP {
    class cSPCommEvent_tDynamicResponse
    {
    public:
        SP::eConversationID mFileID;  // 0x0
        SP::eConversationGroupID mDialogID;  // 0x4
        EA::AutoRefCount_SP__cSPMission_ mpMission;  // 0x8
        cSPCommEvent_tDynamicResponse(const SP::cSPCommEvent_tDynamicResponse *);
        cSPCommEvent_tDynamicResponse(SP::eConversationID, SP::eConversationGroupID, SP::cSPMission *);
        cSPCommEvent_tDynamicResponse();
        ~cSPCommEvent_tDynamicResponse();
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
