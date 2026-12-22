// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cConversation.h>
#include <SP/cSPConversationAnimationGroup.h>
#include <SP/cSPConversationArchetypeGroup.h>
#include <SP/cSPConversationDialog.h>
#include <SP/cSPConversationFactory.h>
#include <SP/cSPConversationMission.h>
#include <SP/cSPConversationParseState.h>
#include <SP/cSPDialogResponse.h>
#include <SP/cSPDialogText.h>
#include <SP/cSPTextGroup.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cSPConversationAction.h>
#include <SP/cSPTextGroupCommand.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/ArgScript/cBlockCommandT_SP__cSPConversationParseState_.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/ArgScript/cCommandStateT_SP__cSPConversationParseState_EA__ArgScript__cBlockCommandBase_.h>
#include <EA/ArgScript/cCommandStateT_SP__cSPConversationParseState_EA__ArgScript__cCommandBase_.h>
#include <SP/cSPAnimationCommand.h>
#include <SP/cSPAnimationIdleCommand.h>
#include <SP/cSPAnimationOneShotCommand.h>
#include <SP/cSPArchetypeCommand.h>
#include <SP/cSPConvDialogCommand.h>
#include <SP/cSPConvResponseCommand.h>
#include <SP/cSPConvTextCommand.h>
