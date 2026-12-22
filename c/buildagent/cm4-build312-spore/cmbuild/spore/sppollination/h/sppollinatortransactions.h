// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/Pollen/cAddBuddyByNameTransaction.h>
#include <SP/Pollen/cDeleteMyFeedTransaction.h>
#include <SP/Pollen/cEditFeedTransaction.h>
#include <SP/Pollen/cFeedUnsubscribeTransaction.h>
#include <SP/Pollen/cGetAssetFeedTransaction.h>
#include <SP/Pollen/cGetFeedEntryAssetTransaction.h>
#include <SP/Pollen/cGetFeedEntryThumbnailTransaction.h>
#include <SP/Pollen/cHandshakeTransaction.h>
#include <SP/Pollen/cModelUploadTransaction.h>
#include <SP/Pollen/cOTDBPrefetchTransaction.h>
#include <SP/Pollen/cSnapshotUploadTransaction.h>
#include <SP/Pollen/cTelemetryUploadTransaction.h>
#include <SP/Pollen/cUserMatchTransaction.h>
#include <SP/Pollen/cYouTubeAuthenticationTransaction.h>
#include <SP/Pollen/cYouTubeVideoURLTransaction.h>
#include <SP/Pollen/cYouTubeVideoUploadTransaction.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/Pollen/EditFeedOp.h>
#include <SP/Pollen/FeedType.h>
#include <SP/Pollen/HeaderHandler.h>
#include <SP/Pollen/LoginResult.h>
#include <SP/Pollen/TypeFudgeEqual.h>
#include <SP/Pollen/TypeIDEquals.h>
#include <SP/Pollen/__unnamed.h>
#include <SP/Pollen/cAssetDirectory.h>
#include <SP/Pollen/cAssetDirectory_AuthorInfo.h>
#include <SP/Pollen/cCookie.h>
#include <SP/Pollen/cDownloadModelThumbnailTransaction.h>
#include <SP/Pollen/cITransaction.h>
#include <SP/Pollen/cModelDownloadTransaction.h>
#include <SP/Pollen/cTransactionQueue.h>
#include <SP/Pollen/cXHTMLWin.h>
// stage 1c (dependency heuristic, verify by build)
#include <EA/AutoRefCount_SP__Feed__AtomDocument_.h>
#include <EA/AutoRefCount_SP__cSPEditorResourceStream_.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/AutoRefCount_EA__Internet__HTTPFormURLEncodedPostBodyStream_.h>
#include <EA/AutoRefCount_EA__Internet__HTTPMultipartFormDataPostBodyStream_.h>
#include <EA/AutoRefCount_EA__Internet__HTTPMultipartRelatedPostBodyStream_.h>
#include <EA/AutoRefCount_SP__Feed__AtomParser_.h>
#include <EA/AutoRefCount_SP__Feed__HandshakeParser_.h>
#include <EA/AutoRefCount_SP__Pollen__cServerResponse_.h>
