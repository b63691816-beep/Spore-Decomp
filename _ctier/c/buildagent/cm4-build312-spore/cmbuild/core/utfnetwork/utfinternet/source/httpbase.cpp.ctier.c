/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00941bc0 @ 0x00941bc0 (SporeApp(V2).c:845926)
char * FUN_00941bc0(undefined4 param_1)
{
  switch(param_1) {
  case 2: ;
    return "GET";
  case 3: ;
    return "HEAD";
  case 4: ;
    return "POST";
  case 5: ;
    return "PUT";
  case 6: ;
    return "DELETE";
  case 7: ;
    return "TRACE";
  case 8: ;
    return "PATCH";
  case 9: ;
    return "LINK";
  case 10: ;
    return "UNLINK";
  default: ;
    return "OPTIONS";
  }
}

// FUN_00941c40 @ 0x00941c40 (SporeApp(V2).c:845955)
char * FUN_00941c40(undefined4 param_1)
{
  switch(param_1) {
  case 1: ;
    return "Cache-Control";
  case 2: ;
    return "Connection";
  case 3: ;
    return "Date";
  case 4: ;
    return "Pragma";
  case 5: ;
    return "Transfer-Encoding";
  case 6: ;
    return "Upgrade";
  case 7: ;
    return "Via";
  case 8: ;
    return "Accept";
  case 9: ;
    return "Accept-Charset";
  case 10: ;
    return "Accept-Encoding";
  case 0xb: ;
    return "Accept-Language";
  case 0xc: ;
    return "Authorization";
  case 0xd: ;
    return "From";
  case 0xe: ;
    return "Host";
  case 0xf: ;
    return "If-Modified-Since";
  case 0x10: ;
    return "If-Match";
  case 0x11: ;
    return "If-None-Match";
  case 0x12: ;
    return "If-Range";
  case 0x13: ;
    return "If-Unmodified-Since";
  case 0x14: ;
    return "Max-Forwards";
  case 0x15: ;
    return "Proxy-Authorization";
  case 0x16: ;
    return "Range";
  case 0x17: ;
    return "Referer";
  case 0x18: ;
    return "User-Agent";
  case 0x19: ;
    return "Age";
  case 0x1a: ;
    return "Location";
  case 0x1b: ;
    return "Proxy-Authenticate";
  case 0x1c: ;
    return "Public";
  case 0x1d: ;
    return "Retry-After";
  case 0x1e: ;
    return "Server";
  case 0x1f: ;
    return "Vary";
  case 0x20: ;
    return "Warning";
  case 0x21: ;
    return "WWW-Authenticate";
  case 0x22: ;
    return "Allow";
  case 0x23: ;
    return "Content-Base";
  case 0x24: ;
    return "Content-Encoding";
  case 0x25: ;
    return "Content-Language";
  case 0x26: ;
    return "Content-Length";
  case 0x27: ;
    return "Content-Location";
  case 0x28: ;
    return "Content-MD5";
  case 0x29: ;
    return "Content-Range";
  case 0x2a: ;
    return "Content-Type";
  case 0x2b: ;
    return "ETag";
  case 0x2c: ;
    return "Expires";
  case 0x2d: ;
    return "Last-Modified";
  case 0x2e: ;
    return "Alternates";
  case 0x2f: ;
    return "Content-Version";
  case 0x30: ;
    return "Derived-From";
  case 0x31: ;
    return "Link";
  case 0x32: ;
    return "URI";
  case 0x33: ;
    return "Keep-Alive";
  case 0x34: ;
    return "Set-Cookie";
  case 0x35: ;
    return "Set-Cookie2";
  case 0x36: ;
    return "Cookie";
  default: ;
    return "Unknown";
  }
}

// FUN_00941e80 @ 0x00941e80 (SporeApp(V2).c:846074) [frame]
void FUN_00941e80(byte *param_1, void *param_2)
{
  GHIDRA_FRAME(0x8);
  byte *pbVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
#define local_8 GHIDRA_FARR(char, [8], 0x8)
  
  bVar2 = *param_1;
  while (bVar2 != 0) {
    iVar4 = isspace((uint)bVar2);
    if (iVar4 == 0) {
      iVar4 = isalnum((uint)*param_1);
      if (iVar4 == 0) {
        sprintf(local_8,"%%%2X");
        pcVar3 = local_8;
        do {
          pcVar5 = pcVar3;
          pcVar3 = pcVar5 + 1;
        } while (*pcVar5 != '\0');
        FUN_00455d60(param_2,local_8,pcVar5);
      }
      else {
        FUN_005306c0(param_2,*param_1);
      }
    }
    else {
      FUN_005306c0(param_2,0x2b);
    }
    pbVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    bVar2 = *pbVar1;
  }
  return;
}
#undef local_8
