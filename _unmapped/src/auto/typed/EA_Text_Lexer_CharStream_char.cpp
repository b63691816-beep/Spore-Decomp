#include "compat.h"
#include "EA/Text/Lexer/CharStream_char_.h"

// EA_Text_Lexer_CharStream_char_Read_037120 (SporeApp(V2).c:719869, name via by_body, retail body typed by App1.pdb layout)
char EA::Text::Lexer::CharStream_char_::Read()
{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = (char *)mScanPos;
  if (pcVar2 < (char *)mScanEnd) {
    cVar1 = *pcVar2;
    mScanPos = pcVar2 + 1;
    return (int)cVar1;
  }
  return 0;
}

