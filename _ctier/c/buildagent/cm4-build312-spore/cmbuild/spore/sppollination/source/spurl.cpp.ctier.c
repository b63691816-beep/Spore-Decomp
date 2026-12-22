/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006214c0 @ 0x006214c0 (SporeApp(V2).c:282620) [ci_lift]
#undef DAT_015f5bd4
#define DAT_015f5bd4 (*(undefined4 *)GIMG(0x15f5bd4))
undefined4 FUN_006214c0_ghidra(uint param_1, undefined4 *param_2)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = DAT_015f5bd8;
  puVar2 = FUN_00549dc0(DAT_015f5bd4,(int)DAT_015f5bd8,&param_1);
  if (((puVar2 != puVar1) && (*puVar2 <= param_1)) && (puVar2 != puVar2 + 5)) {
    if (param_2 != (undefined4 *)0x0) {
      puVar2 = FUN_0041e050(param_2,&DAT_013f3da0);
    }
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return (uint)puVar2 & 0xffffff00;
}
#undef DAT_015f5bd4
#define DAT_015f5bd4 (*(uint * *)GIMG(0x15f5bd4))

// FUN_00621540 @ 0x00621540 (SporeApp(V2).c:282639) [ci_lift, frame]
#undef DAT_015f5bbc
#define DAT_015f5bbc (*(uint * *)GIMG(0x15f5bbc))
void FUN_00621540_ghidra(undefined4 param_1, char *param_2)
{
  GHIDRA_FRAME(0x18);
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  char **ppcVar5;
  size_t _Size;
  char *pcVar6;
  char *_Src;
#define local_14 GHIDRA_FVAR(char *, 0x14)
#define local_10 GHIDRA_FVAR(char *, 0x10)
#define local_c GHIDRA_FVAR(char *, 0xc)
#define local_8 GHIDRA_FVAR(char *, 0x8)
  
  pcVar2 = param_2;
  pcVar1 = param_2;
  if (param_2 != (char *)0x0) {
    do {
      pcVar6 = pcVar1;
      pcVar1 = pcVar6 + 1;
    } while (*pcVar6 != '\0');
    _Size = (int)pcVar6 - (int)param_2;
    if (_Size + 1 < 2) {
      pcVar1 = &_Src_01667bac;
      local_8 = &DAT_01667bad;
    }
    else {
      pcVar1 = (char *)DoAllocateBuckets_e68c90(_Size + 1,"Editor",0);
      local_8 = pcVar1 + _Size + 1;
    }
    local_10 = pcVar1;
    memcpy(pcVar1,pcVar2,_Size);
    pcVar6 = pcVar1 + ((int)pcVar6 - (int)pcVar2);
    *pcVar6 = '\0';
    local_c = pcVar6;
    pcVar2 = FUN_0061df60(pcVar1,pcVar6,":/\\","");
    if (pcVar2 == pcVar6) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = (int)pcVar2 - (int)pcVar1;
    }
    FUN_0061e200(&local_10,0,uVar3);
    pcVar1 = local_10;
    pcVar2 = local_c;
    while (pcVar1 != pcVar2) {
      iVar4 = isalnum((uint)(byte)pcVar2[-1]);
      if (iVar4 != 0) {
        if ((pcVar1 != pcVar2) &&
           (ppcVar5 = (char **)FUN_00546930(&DAT_015f5bbc,&param_1), &local_10 != ppcVar5)) {
          FUN_00454cb0(ppcVar5,pcVar1,pcVar2);
        }
        break;
      }
      pcVar6 = pcVar2 + (-1 - (int)pcVar1);
      param_2 = pcVar2 + (-(int)pcVar1 - (int)pcVar6);
      local_14 = (char *)0xffffffff;
      ppcVar5 = &param_2;
      if (param_2 == (char *)0xffffffff) {
        ppcVar5 = &local_14;
      }
      _Src = *ppcVar5 + (int)pcVar6 + (int)pcVar1;
      pcVar6 = pcVar1 + (int)pcVar6;
      if (pcVar6 != _Src) {
        memmove(pcVar6,_Src,(size_t)(pcVar2 + (1 - (int)_Src)));
        pcVar2 = pcVar2 + ((int)pcVar6 - (int)_Src);
      }
    }
    if ((1 < (int)local_8 - (int)pcVar1) && (pcVar1 != (char *)0x0)) {
      FUN_00f47380((int)pcVar1);
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015f5bbc
#define DAT_015f5bbc (*(undefined4 *)GIMG(0x15f5bbc))

// RegisterURL @ 0x006216b0 (SporeApp(V2).c:282718) [ci_lift, frame]
#undef DAT_015f5bbc
#undef DAT_015f5bd4
#define DAT_015f5bbc (*(uint * *)GIMG(0x15f5bbc))
#define DAT_015f5bd4 (*(undefined4 *)GIMG(0x15f5bd4))
undefined4 RegisterURL_ghidra(undefined4 param_1, uint param_2, char *param_3)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  uint *puVar2;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  puVar2 = DAT_015f5bc0;
  puVar1 = FUN_00549dc0(DAT_015f5bbc,(int)DAT_015f5bc0,&param_2);
  if ((((puVar1 != puVar2) && (*puVar1 <= param_2)) && (puVar1 != puVar1 + 5)) &&
     ((param_3 != (char *)0x0 && (*param_3 == '/')))) {
    local_14 = local_14 & 0xffffff00;
    puVar2 = FUN_00472f50(local_10,local_14,"https://%hs%hs");
    puVar1 = FUN_00546930(&DAT_015f5bd4,&param_1);
    if (puVar2 != puVar1) {
      FUN_00454cb0(puVar1,(void *)*puVar2,(undefined1 *)puVar2[1]);
    }
    if ((1 < local_8 - local_10[0]) && (local_10[0] != 0)) {
      local_10[0] = FUN_00f47380(local_10[0]);
    }
    return CONCAT31((int3)((uint)local_10[0] >> 8),1);
  }
  return (uint)puVar1 & 0xffffff00;
}
#undef local_14
#undef local_10
#undef local_8
#undef DAT_015f5bbc
#undef DAT_015f5bd4
#define DAT_015f5bbc (*(undefined4 *)GIMG(0x15f5bbc))
#define DAT_015f5bd4 (*(uint * *)GIMG(0x15f5bd4))

// FUN_00621770 @ 0x00621770 (SporeApp(V2).c:282747) [ci_lift, frame]
#undef DAT_015f5bbc
#undef DAT_015f5bd4
#define DAT_015f5bbc (*(uint * *)GIMG(0x15f5bbc))
#define DAT_015f5bd4 (*(undefined4 *)GIMG(0x15f5bd4))
undefined4 FUN_00621770_ghidra(undefined4 param_1, uint param_2, char *param_3)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  uint *puVar2;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  puVar2 = DAT_015f5bc0;
  puVar1 = FUN_00549dc0(DAT_015f5bbc,(int)DAT_015f5bc0,&param_2);
  if ((((puVar1 != puVar2) && (*puVar1 <= param_2)) && (puVar1 != puVar1 + 5)) &&
     ((param_3 != (char *)0x0 && (*param_3 == '/')))) {
    local_14 = local_14 & 0xffffff00;
    puVar2 = FUN_00472f50(local_10,local_14,"http://%hs%hs");
    puVar1 = FUN_00546930(&DAT_015f5bd4,&param_1);
    if (puVar2 != puVar1) {
      FUN_00454cb0(puVar1,(void *)*puVar2,(undefined1 *)puVar2[1]);
    }
    if ((1 < local_8 - local_10[0]) && (local_10[0] != 0)) {
      local_10[0] = FUN_00f47380(local_10[0]);
    }
    return CONCAT31((int3)((uint)local_10[0] >> 8),1);
  }
  return (uint)puVar1 & 0xffffff00;
}
#undef local_14
#undef local_10
#undef local_8
#undef DAT_015f5bbc
#undef DAT_015f5bd4
#define DAT_015f5bbc (*(undefined4 *)GIMG(0x15f5bbc))
#define DAT_015f5bd4 (*(uint * *)GIMG(0x15f5bd4))

// SP_Pollen_InitURLs @ 0x00621830 (SporeApp(V2).c:282776)
#undef PTR_s_community_spore_com_01520cf8
#undef PTR_s_pollinator_spore_com_01520cf4
#undef PTR_s_uploads_gdata_youtube_com_01520d00
#undef PTR_s_www_google_com_01520cfc
#define PTR_s_community_spore_com_01520cf8 (*(undefined4 *)GIMG(0x1520cf8))
#define PTR_s_pollinator_spore_com_01520cf4 (*(undefined4 *)GIMG(0x1520cf4))
#define PTR_s_uploads_gdata_youtube_com_01520d00 (*(undefined4 *)GIMG(0x1520d00))
#define PTR_s_www_google_com_01520cfc (*(undefined4 *)GIMG(0x1520cfc))
void SP_Pollen_InitURLs(void)
{
  FUN_00621540(0x5384c3f,PTR_s_pollinator_spore_com_01520cf4);
  FUN_00621540(0x53dd8c2,PTR_s_community_spore_com_01520cf8);
  FUN_00621540(0x55bdfd6,PTR_s_www_google_com_01520cfc);
  FUN_00621540(0x55e9027,PTR_s_uploads_gdata_youtube_com_01520d00);
  RegisterURL(0x539f4e1,0x5384c3f,"/pollinator/handshake");
  RegisterURL(0x539f864,0x5384c3f,"/pollinator/public-interface/login");
  RegisterURL(0x5387572,0x5384c3f,"/pollinator/public-interface/AssetUploadServlet");
  RegisterURL(0x68cb17d,0x5384c3f,"/pollinator/upload/status/");
  RegisterURL(0x539e135,0x5384c3f,"/pollinator/atom/randomAsset");
  RegisterURL(0x539e146,0x5384c3f,"/pollinator/atom/subscribe");
  RegisterURL(0x539e14b,0x5384c3f,"/pollinator/atom/userAssets");
  RegisterURL(0x539e150,0x5384c3f,"/pollinator/atom/static/");
  RegisterURL(0x539f3e1,0x5384c3f,"/pollinator/atom/creatureMatch");
  RegisterURL(0x539f69d,0x5384c3f,"/pollinator/atom/delete");
  RegisterURL(0x539f705,0x5384c3f,"/pollinator/atom/unsubscribe");
  RegisterURL(0x539f953,0x5384c3f,"/pollinator/telemetry");
  RegisterURL(0x539f86b,0x5384c3f,"/pollinator/atom/subscribe");
  RegisterURL(0x541aed9,0x5384c3f,"/pollinator/atom/asset/");
  RegisterURL(0xe10f3837,0x5384c3f,"/pollinator/atom/asset");
  RegisterURL(0x5efa12b,0x53dd8c2,"/community/assetBrowser/deleteAsset/");
  RegisterURL(0x5ffeebf,0x5384c3f,"/pollinator/event/upload");
  RegisterURL(0x538766b,0x53dd8c2,"/community/auth/registerNew");
  RegisterURL(0x53f0df9,0x53dd8c2,"/community/assetBrowser/comment/");
  RegisterURL(0xf4a5bd1e,0x53dd8c2,"/community/assetBrowser/requiredPacks");
  FUN_00621770(0x55192fa,0x53dd8c2,"/static/thumb/");
  FUN_00621770(0x56bbbd1,0x53dd8c2,"/community/auth/help");
  RegisterURL(0x5908ef2,0x53dd8c2,"/community/assetBrowser/createSporecast");
  RegisterURL(0x539e13b,0x53dd8c2,"/community/assetBrowser/createSporecast");
  RegisterURL(0x539e141,0x53dd8c2,"/community/assetBrowser/editSporecast");
  RegisterURL(0x53dd7c4,0x53dd8c2,"/community/assetBrowser/home");
  RegisterURL(0x5436cc92,0x53dd8c2,"/community/assetBrowser/findBuddy");
  RegisterURL(0x5436cc93,0x53dd8c2,"/community/assetBrowser/findSporecast");
  RegisterURL(0x5436cc94,0x53dd8c2,"/community/assetBrowser/createSporecast");
  RegisterURL(0x5436cc95,0x53dd8c2,"/community/assetBrowser/store");
  RegisterURL(0x34c040d5,0x53dd8c2,"/community/assetBrowser/achievements");
  RegisterURL(0x615ae67,0x53dd8c2,"/community/assetBrowser/singleDownload");
  RegisterURL(0x62ec46a,0x53dd8c2,"/community/assetBrowser/profile/");
  RegisterURL(0x53c3e41,0x53dd8c2,"/community/public-interface/SnapshotUploadServlet");
  RegisterURL(0x56518ed,0x53dd8c2,"/community-csa/csa/CSABrowser.html");
  RegisterURL(0x55bd0c8,0x55bdfd6,"/youtube/accounts/ClientLogin");
  FUN_00621770(0x55e8f9c,0x55e9027,"/feeds/users");
  RegisterURL(0x56cded4,0x53dd8c2,"/community/public-interface/VideoPathUploadServlet");
  RegisterURL(0x811c9dc5,0x53dd8c2,"/community/assetBrowser/leaderBoardDlg/");
  RegisterURL(0x811c9dc7,0x53dd8c2,"/community/assetBrowser/largeCard/gamesUsed/");
  RegisterURL(0x811c9dc8,0x53dd8c2,"/community/assetBrowser/largeCard/comments/");
  RegisterURL(0x811c9dc9,0x53dd8c2,"/community/assetBrowser/largeCard/leaderboard/");
  RegisterURL(0xf8671bdb,0x53dd8c2,"/community/assetBrowser/rate");
  return;
}
#undef PTR_s_community_spore_com_01520cf8
#undef PTR_s_pollinator_spore_com_01520cf4
#undef PTR_s_uploads_gdata_youtube_com_01520d00
#undef PTR_s_www_google_com_01520cfc
