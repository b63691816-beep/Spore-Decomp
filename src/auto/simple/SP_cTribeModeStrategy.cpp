#include "compat.h"
#include "SP/cTribeModeStrategy.h"
// SP_cTribeModeStrategy_SetRotateMouseButton @0x147c (App1_named.c:498317, offset+name verified vs header)
void SP::cTribeModeStrategy::SetRotateMouseButton(unsigned int button)
{
    mRotateMouseButton = button;
}

// SP_cTribeModeStrategy_SetTranslateMouseButton @0x1480 (App1_named.c:498326, offset+name verified vs header)
void SP::cTribeModeStrategy::SetTranslateMouseButton(unsigned int button)
{
    mTranslateMouseButton = button;
}

// SP_cTribeModeStrategy_SetTrackTribeMember @0xd2 (App1_named.c:503451, offset+name verified vs header)
void SP::cTribeModeStrategy::SetTrackTribeMember(bool8 v)
{
    mTrackTribeMember = v;
}

// SP_cTribeModeStrategy_SetTribeMemberCamIndex @0xe0 (App1_named.c:503460, offset+name verified vs header)
void SP::cTribeModeStrategy::SetTribeMemberCamIndex(unsigned int index)
{
    mTribeMemberCamIndex = index;
}

// SP_cTribeModeStrategy_SetToolSpecializationOutfitForEdit @0xd4 (App1_named.c:546692, offset+name verified vs header)
void SP::cTribeModeStrategy::SetToolSpecializationOutfitForEdit(int toolType)
{
    mEditorToolSpecializationOutfit = toolType;
}

