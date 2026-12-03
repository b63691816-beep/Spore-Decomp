#include "compat.h"
#include "EA/Audio/Command.h"
// EA_Audio_Command_End @0x4 (App1_named.c:2732657, offset+name verified vs header)
void * EA::Audio::Command::End()
{
    return mCommandEnd;
}

// EA_Audio_Command_CommandId @0xc (App1_named.c:2732679, offset+name verified vs header)
unsigned int EA::Audio::Command::CommandId()
{
    return mCommandId;
}

// EA_Audio_Command_NumParameters @0x14 (App1_named.c:2732751, offset+name verified vs header)
unsigned int EA::Audio::Command::NumParameters()
{
    return mNumParameters;
}

