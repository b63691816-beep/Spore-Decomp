#include "compat.h"
#include "EA/Audio/CommandQueue.h"

// FUN_00a0f940 (SporeApp(V2).c:968657, name via dump-match (pre-release dump + App1.pdb), retail body typed by App1.pdb layout)
void EA::Audio::CommandQueue::CommandEnd()
{
  *mCurrentCommandNumParamsPtr = (((int)mCommandDispatchPtr) - ((int)mNumCommands)) + -4;
  mCommandBufferSize = ((int)mCommandBufferSize) + 1;
  mCurrentCommandSizePtr = 0;
  mCurrentCommandNumParamsPtr = 0;
  mNumCommands = 0;
  mDispatchIndex = 0;
  return;
}

