// Sources: src/auto/simple/EA_Audio_Eapd_Instance.cpp
#include "compat.h"
#include "EA/Audio/Eapd/Instance.h"

////////////////////////////////////////////////////////////
//	EA::Audio::Eapd::Instance::SetBusy
//	Sets the mb busy.
//
//	INPUT:		bBusy - new value of mbBusy
////////////////////////////////////////////////////////////
// EA_Audio_Eapd_Instance_SetBusy @0x74 (App1_named.c:2780916, offset+name verified vs header)
void EA::Audio::Eapd::Instance::SetBusy(bool8 bBusy)
{
    mbBusy = bBusy;
}
