/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0067de40 @ 0x0067de40 (SporeApp(V2).c:348750)
undefined4 FUN_0067de40(void)
{
  return DAT_015fd8f8;
}

// FUN_00696420 @ 0x00696420 (SporeApp(V2).c:369226) [code_label, regvars]
undefined4 * FUN_00696420(undefined4 *param_1)
{
  extern uint LAB_0120d06e();
  undefined4 *puVar1;
  undefined4 uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d06e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = 0;
  local_4 = 0;
  *param_1 = &PTR_FUN_01403d34;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 10) = 0;
  param_1[3] = 0;
  param_1[4] = 2;
  param_1[5] = 2;
  FUN_006962a0(param_1 + 6,(int *)L"**-**");
  GHIDRA_PART(uchar, local_4, 0) = 1;
  param_1[0x13] = 0;
  uVar2 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  puVar1 = param_1 + 0x14;
  param_1[0x16] = uVar2;
  param_1[0x17] = 0;
  *puVar1 = puVar1;
  param_1[0x15] = puVar1;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  uVar2 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  puVar1 = param_1 + 0x18;
  param_1[0x1a] = uVar2;
  param_1[0x1b] = 0;
  *puVar1 = puVar1;
  param_1[0x19] = puVar1;
  ExceptionList = local_c;
  return param_1;
}

// FUN_006964c0 @ 0x006964c0 (SporeApp(V2).c:369269) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_006964c0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x158);
  extern uint LAB_0120d134();
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
#define local_154 GHIDRA_FVAR(int *, 0x154)
#define local_150 GHIDRA_FVAR(undefined *, 0x150)
#define local_14c GHIDRA_FVAR(undefined2 *, 0x14c)
#define local_144 GHIDRA_FARR(int, [2], 0x144)
#define iStack_13c GHIDRA_FVAR(int, 0x13c)
#define iStack_134 GHIDRA_FVAR(int, 0x134)
#define local_110 GHIDRA_FVAR(undefined4 *, 0x110)
#define awStack_10c GHIDRA_FARR(wchar_t, [128], 0x10c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d134;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar3 = FUN_0092b300(param_1,(ushort *)L"baseGame",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar3 != 0xffffffff) {
    *(undefined1 *)((int)this + 9) = 1;
  }
  *(undefined1 *)((int)this + 10) = 0;
  uVar3 = FUN_0092b300(param_1,(ushort *)L"devDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar3 != 0xffffffff) {
    *(undefined1 *)((int)this + 10) = 1;
  }
  uVar3 = FUN_0092b300(param_1,(ushort *)L"shipDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar3 != 0xffffffff) {
    *(undefined1 *)((int)this + 10) = 0;
  }
  local_110 = (undefined4 *)DoAllocateBuckets_e68c90(0x2c,"App/cStringManager",0);
  local_4 = 0;
  if (local_110 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_006b6d10(local_110);
  }
  local_4 = 0xffffffff;
  *(undefined4 **)((int)this + 0x4c) = puVar4;
  FUN_0067e070(puVar4);
  FUN_00883730();
  FUN_00881220(L"en^English^English^Monday,Tuesday,Wednesday,Thursday,Friday,Saturday,Sunday^Mon.,Tue.,Wed.,Thur.,Fri.,Sat.,Sun.^January,February,March,April,May,June,July,August,September,October,November,December^Jan.,Feb.,Mar.,Apr.,May,June,July,Aug.,Sept.,Oct.,Nov.,Dec.^0^%f %l^"
               ,
               L"us^United States^United States^R^E^AM,PM^%h:%<02M:%<02S %<A^%#02m/%#02d/%02y^%>+m %<#d, %<y^$^,^.^%$%W%?p%?02F^%$-%W%?p%?02F^USA^840^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"en^English^English^Monday,Tuesday,Wednesday,Thursday,Friday,Saturday,Sunday^Mon.,Tue.,Wed.,Thur.,Fri.,Sat.,Sun.^January,February,March,April,May,June,July,August,September,October,November,December^Jan.,Feb.,Mar.,Apr.,May,June,July,Aug.,Sept.,Oct.,Nov.,Dec.^0^%f %l^"
               ,
               L"gb^United Kingdom^United Kingdom^L^E^^%02H:%02M:%<02S^%#02d/%#02m/%02y^%>#d %+m %<y^£^,^.^%$%W%?p%?02F^-%$%W%?p%?02F^GBR^826^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"fr^French^Fran๺is^Lundi,Mardi,Mercredi,Jeudi,Vendredi,Samedi,Dimanche^Lun,Mar,Mer,Jeu,Ven,Sam,Dim^Janvier,Fvrier,Mars,Avril,Mai,Juin,Juillet,Aot,Septembre,Octobre,Novembre,Dcembre^Jan,Fv,Mar,Avr,Mai,Juin,Juil,Aot,Sept,Oct,Nov,Dc^0^%f %l^"
               ,
               L"fr^France^France^R^M^^%#02H:%<#02M:%<#02S^%#02d/%>#02m/%>#04y^%#d %>m+ %>#04y^€^\xa0^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^FRA^250^%N%?p%?02F^%N%?p%?02F\xa0%%"
              );
  FUN_00881220(L"de-de^German^Deutsch^Montag,Dienstag,Mittwoch,Donnerstag,Freitag,Samstag,Sonntag^Mo,Di,Mi,Do,Fr,Sa,So^Januar,Februar,März,April,Mag,Juni,Juli,August,September,Oktober,November,Dezember^Jan,Feb,Mrz,Apr,Mai,Jun,Jul,Aug,Sep,Okt,Nov,Dez^0^%f %l"
               ,
               L"de^Germany^Deutschland^R^M^^%02H:%02M:%<02S^%#02d.%#02m.%02y^%>#d. %+m %<y^€^.^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^DEU^276^%N%?p%?02F^%N%?p%?02F\xa0%%"
              );
  FUN_00881220(L"es-es^Spanish^Español^Lunes,Martes,Miércoles,Jueves,Viernes,Sábado,Domingo^L,M,M,J,V,S,D^Enero,Febrero,Marcha,Abril,Mayo,Junio,Julio,Agosto,Septiembre,Octubre,Noviembre,Diciembre^En,Feb,Mar,Abr,Mayo,Jun,Jul,Ag,Sep,Oct,Nov,Dic^0^%f %l^"
               ,
               L"es^Spain^Espa༚^R^M^^%H:%<02M:%<02S^%#02d/%>#02m/%>#04y^%dꃞ\xa0%>m+ꃞ\xa0%>#04y^€^.^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^ESP^724^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"it^Italian^Italiano^Lunedì,Martedì,Mercoledì,Giovedì,Venerdì,Sabato,Domenica^Lun,Mar,Mer,Gio,Ven,Sab,Dom^Gennaio,Febbraio,Marzo,Aprile,Maggio, Giugno, Luglio, Agosto, Settembre, Ottobre, Novembre, Dicembre^Gen,Feb,Mar,Apr,Mag,Giu,Lug,Ago,Set,Ott,Nov,Dic^0^%f %l^"
               ,
               L"it^Italy^Italia^R^M^^%H.%<02M.%<02S^%#02d/%>#02m/%>#02y^%#d %>m+ %>#04y^€^.^,^%$\xa0%W%?p%?02F^-%$\xa0%W%?p%?02F^ITA^380^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"pt-pt^Portuguese^Portugues^Segunda-feira,Tera-feira,Quarta-feira,Quinta-feira,Sexta-feira,Sbado,Domingo^Seg,Ter,Qua,Qui,Sex,Sob,Dom^Janeiro,Fevereiro,Maro,Abril,Maio,Junho,Julho,Agosto,Setembro,Outubro,Novembro,Dezembro^Jan,Feb,Maar,Apr,Mei,Jun,Jul,Aug,Sept,Okt,Nov,Dec^0^%f %l^"
               ,
               L"pt^Portugal^Portugal^R^M^^%H:%<02M:%<02S^%#02d-%<#02m-%<#04y^%dꃞ\xa0%>m+ꃞ\xa0%>#04y^€^.^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^PRT^620^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"el^Greek^Greek^Δευτέρα,Τρίτη,Τετάρτη,Πέμπτη,Παρασκευή,Σάββατο,Κυριακή^Δευ,Τρι,Τετ,Πεμ,Παρ,Σαβ,Κυρ^Ιανουάριος,Φεβρουάριος,Μάρτιος,Απρίλιος,Μάιος,Ιούνιος,Ιούλιος,Αύγουστος,Σεπτέμβριος,Οκτώβριος,Νοέμβριος,Δεκέμβριος^Ιαν,Φεβ,Μαρ,Απρ,Μαϊ,Ιουν,Ιουλ,Αυγ,Σεπ,Οκτ,Νοε,Δεκ^Ͱ^%f %l^"
               ,
               L"gr^Greece^Ελλάδα^R^M^πμ,μμ^%h:%>02M:%>02S %>A^%#d/%>#m/%>#04y^%#d %>m+ %>#04y^€^.^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^GRC^300^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"pt-br^Portuguese^Portugues^Segunda-feira,Tera-feira,Quarta-feira,Quinta-feira,Sexta-feira,Sbado,Domingo^Seg,Ter,Qua,Qui,Sex,Sob,Dom^Janeiro,Fevereiro,Maro,Abril,Maio,Junho,Julho,Agosto,Setembro,Outubro,Novembro,Dezembro^Jan,Feb,Maar,Apr,Mei,Jun,Jul,Aug,Sept,Okt,Nov,Dec^0^%f %l^"
               ,
               L"br^Brazil^Brasil^R^M^^%02H:%<02M:%<02S^%#02d/%<#02m/%<#02y^%#02d/%<#02m/%<#04y^R$^.^,^%$\xa0%W%?p%?02F^-%$\xa0%W%?p%?02F^BRA^076^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"nl^Dutch^Nederlands^Maandag,Dinsdag,Woensdag,Donderdag,Vrijdag,Zaterdag,Zondag^Ma,Di,Wo,Do,Vr,Za,Zo^Januari,Februari,Maart,April,Mei,Juni,Juli,Augustus,September,Oktober,November,December^Jan,Feb,Maar,Apr,Mei,Jun,Jul,Aug,Sept,Okt,Nov,Dec^0^%f %l^"
               ,
               L"nl^Netherlands^Nederland^R^M^^%H:%<02M:%<02S^%#d-%>#m-%>#02y^%#d %>m+ %>#04y^€^.^,^%$\xa0%W%?p%?02F^%$\xa0%W%?p%?02F-^NLD^528^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"da^Danish^Dansk^Mandag,Tirsdag,Onsdag,Torsdag,Fredag,Lørdag,Søndag^Man,Tir,Ons,Tor,Fre,Lør,Søn^januar,februar,marts,april,maj,juni,juli,august,september,oktober,november,december^jan,feb,mar,apr,maj,jun,jul,aug,sept,okt,nov,dec^0^%f %l^"
               ,
               L"dk^Denmark^Danmark^R^M^^%#02H:%<#02M:%<#02S^%#02d-%>#02m-%>#02y^########^kr^\xa0^,^%$\xa0%W%?p%?02F^-%$\xa0%W%?p%?02F^DNK^208^%N%?p%?02F^%N%?p%?02F\xa0%%"
              );
  FUN_00881220(L"fi^Finnish^Suomi^Maanantai,Tiistai,Keskiviikko,Torstai,Perjantai,Lauantai,Sunnuntai^Ma,Ti,Ke,To,Pe,La,Su^tamikuu,helmikuu,maaliskuu,huhtikuu,toukokuu,keskuu,heinkuu,elokuu,syyskuu,lokakuu,marraskuu,joulukuu^En,Feb,Mar,Abr,Mayo,Jun,Jul,Ag,Sep,Oct,Nov,Dic^0^%f %l"
               ,
               L"fi^Finland^Suomi^R^M^^%#H:%>#02M:%>#02S^%#d.%>#m.%>#04y^%#d.%>m+ta\xa0%#04y^€^\xa0^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^FIN^246^%N%?p%?02F^%N%?p%?02F\xa0%%"
              );
  FUN_00881220(L"no^Norwegian^Norwegian^Mandag,Tirsdag,Onsdag,Torsdag,Fredag,Lørdag,Søndag^mn,Tis,Ons,Tor,Fre,lr,sn^Januari,Februari,Mars,April,Maj,Juni,Juli,Augusti,September,Oktober,November,December^Jan,Feb,Mar,Apr,Mej,Jun,Jul,Aug,Sept,Okt,Nov,Dec^0"
               ,
               L"no^Norway^Noreg^R^M^^%02H:%<02M:%<02S^%#02d.%>#02m.%>#04y^%#d. %>m+ %>#04y^kr^\xa0^,^%$\xa0%W%?p%?02F^%$\xa0-%W%?p%?02F^NOR^578^%N%?p%?02F^%N%?p%?02F\xa0%%"
              );
  FUN_00881220(L"sv^Swedish^Svensk^måndag,tisdag,onsdag,torsdag,fredag,lördag,söndag^mn,Tis,Ons,Tor,Fre,lr,sn^Januari,Februari,Mars,April,Maj,Juni,Juli,Augusti,September,Oktober,November,December^Jan,Feb,Mar,Apr,Mej,Jun,Jul,Aug,Sept,Okt,Nov,Dec^0^%f %l^"
               ,
               L"se^Sweden^Sverige^R^M^^%02H:%<02M:%<02S^%04y-%<#02m-%<#02d^%d\xa0%>m+\xa0%>04y^kr^\xa0^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^SWE^752^%N%?p%?02F^%N%?p%?02F\xa0%%"
              );
  FUN_00881220(L"pl^Polish^Polish^Poniedziałek,Wtorek,Środa,Czwartek,Piątek,Sobota,Niedziela^Pn,Wt,Śr,Cz,Pt,So,N^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^0^%f %l^"
               ,
               L"pl^Poland^Polska^R^M^^%02H:%<02M:%<02S^%02y-%<#02m-%<#02d^%d\xa0%>m+\xa0%>#04y^ł^\xa0^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^POL^616^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"cs^Czech^čech^pondělí,úterý,středa,čtvrtek,pátek,sobota,neděle^Po,Út,St,Čt,Pá,So,Ne^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^0^%f %l^"
               ,
               L"cz^Czech Republic^჎ská republika^R^M^^%#H:%<#02M:%<#02S^%#d.%>#m.%>#02y^%#d.\xa0%>+m%>\xa0#04y^¤^\xa0^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^CZE^203^%N%?p%?02F^%N%?p%?02F\xa0%%"
              );
  FUN_00881220(L"ru^Russian^Russian^Понедельник,Вторник^Среда,Четверг,Пятница^Суббота,Воскресенье^Ïí,Äò,Ñð,×ò,Ïò,Ñá,Äñ^0^%f %l"
               ,
               L"ru^Russia^Россия^R^M^^%H:%<02M:%<02S^%#02d.%>#02m.%>#04y^%d\xa0%>m+\xa0%>04y^р.^\xa0^,^%W%?p%?02F%$^-%W%?p%?02F%$^RUS^643^%N%?p%?02F ^%N%?p%?02F%%"
              );
  FUN_00881220(L"hu^Hungarian^Magyarország^hétfő,kedd,szerda,csütörtök,péntek,szombat,vasárnap^H,K,Sze,Cs,P,Szo,V^január,február,március,április,május,június,július,augusztus,szeptember,okt\xf3ber,november,december^jan.,febr.,márc.,ápr.,máj.,jún.,júl.,aug.,szept.,okt.,nov.,dec.^0^%f %l^"
               ,
               L"hu^Hungary^Magyarorszag^L^M^^%#H:%>#02M:%>#02S^%#y.%<#02m.%<#02d.^%#y. %<m+ %<#d.^Ft^^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^HUN^348^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"ja^Japanese^Japanese^月曜日,火曜日,水曜日,木曜日,金曜日,土曜日,日曜日^月曜日,火曜日,水曜日,木曜日,金曜日,土曜日,日曜日^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^0^%l %f^I"
               ,
               L"jp^Japan^日本^L^M^^%H:%<02M:%<02S^%#04y/%<#02m/%<#02d^%#04y年%<#m月%<#d日^¥^,^.^%$%W%?p%?02F^-%$%W%?p%?02F^JPN^392^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"th^Thai^Thai^จันทร์,อังคาร,พุธ,พฤหัสบดี,ศุกร์,เสาร์,อาทิตย์^อา,จ,อ,พ,พฤ,ศ,ส^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^๐^%f %l^"
               ,
               L"th^Thailand^ไทย^L^M^^%H:%<02M:%<02S^%#d/%>#m/%>04y^%d\xa0%>m+\xa0%>04y^฿^,^.^%$%W%?p%?02F^-%$%W%?p%?02F^THA^764^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"ko^Korean^Korean^월요일,화요일,수요일,목요일,금요일,토요일,일요일^월요일,화요일,수요일,목요일,금요일,토요일,일요일^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^0^%l %f^I"
               ,
               L"kr^South Korea^조선 민주주의 인민 공화국^R^M^오전,오후^%A <%h:%<02M:%<02S^%#04y-%<#02m-%<#02d^%#04y년 %<#m월 %<#d일^₩^,^.^%$%W%?p%?02F^-%$%W%?p%?02F^KOR^410^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"zh-tw^Chinese^Chinese星期一,星期二,星期三,星期四,星期五,星期六,星期天^星期一,星期二,星期三,星期四,星期五,星期六,星期天^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^0^%l%f^I"
               ,
               L"tw^China Taiwan^台灣^R^M^上午,下午^%A\xa0%<02h:%<02M:%<02S^%04y/%<#m/%<#d^%04y年%m月%d日^NT$^,^.^%$%W%?p%?02F^-%$%W%?p%?02F^TWN^158^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"zh-cn^Chinese^Chinese星期一,星期二,星期三,星期四,星期五,星期六,星期天^星期一,星期二,星期三,星期四,星期五,星期六,星期天^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^0^%lx00b7%f^I"
               ,
               L"cn^China^中国^R^M^上午,下午^%#H:%<#02M:%<#02S^%04y-%<#m-%<#d^%04y年%<#m月%<#d日^¥^,^.^%$\xa0%W%?p%?02F^%$\xa0-%W%?p%?02F^CHN^156^%N%?p%?02F^%N%?p%?02F%%"
              );
  local_154 = (int *)&_Src_01667bac;
  local_150 = &_Src_01667bac;
  local_14c = &DAT_01667bae;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  GHIDRA_PART(uint3, local_4, 1) = 0;
  uVar3 = FUN_0092b300(param_1,(ushort *)L"locale",'\0',&local_154,(undefined *)0x0);
  if (uVar3 == 0xffffffff) {
    uVar3 = FUN_0092b300(param_1,(ushort *)&DAT_01403dec,'\0',&local_154,(undefined *)0x0);
    if (uVar3 != 0xffffffff) {
      uVar1 = (**(code **)(*(int *)this + 0x18))((void *)(this), &local_154);
      *(undefined1 *)((int)this + 8) = uVar1;
      goto LAB_006967cf;
    }
    uVar3 = FUN_006aba80(L"HKEY_LOCAL_MACHINE\\Software\\Electronic Arts\\SPORE\\Locale",&local_154)
    ;
    if ((char)uVar3 == '\0') goto LAB_006967cf;
    puVar4 = FUN_006962a0(local_144,local_154);
    GHIDRA_PART(uchar, local_4, 0) = 3;
  }
  else {
    puVar4 = FUN_006962a0(local_144,local_154);
    GHIDRA_PART(uchar, local_4, 0) = 2;
  }
  uVar1 = (**(code **)(*(int *)this + 0x10))((void *)(this), puVar4);
  *(undefined1 *)((int)this + 8) = uVar1;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (((2 < (int)(iStack_13c - local_144[0] & 0xfffffffeU)) && (local_144[0] != 0)) &&
     (local_144[0] != iStack_134)) {
    FUN_00f47380(local_144[0]);
  }
LAB_006967cf: ;
  if (*(char *)((int)this + 8) == '\0') {
    cVar2 = FUN_00882b30((undefined2 **)&PTR_DAT_0152d97c,0,0);
    if (cVar2 != '\0') {
      iVar5 = FUN_00880910(2,0,awStack_10c,0x80,(int *)&PTR_DAT_0152d97c);
      if (iVar5 != -1) {
        puVar4 = FUN_006962a0(local_144,(int *)awStack_10c);
        GHIDRA_PART(uchar, local_4, 0) = 4;
        uVar1 = (**(code **)(*(int *)this + 0x10))((void *)(this), puVar4);
        *(undefined1 *)((int)this + 8) = uVar1;
        GHIDRA_PART(uchar, local_4, 0) = 1;
        if (((2 < (int)(iStack_13c - local_144[0] & 0xfffffffeU)) && (local_144[0] != 0)) &&
           (local_144[0] != iStack_134)) {
          FUN_00f47380(local_144[0]);
        }
      }
    }
    if (*(char *)((int)this + 8) == '\0') {
      FUN_006962a0(local_144,(int *)L"en-gb");
      GHIDRA_PART(uchar, local_4, 0) = 5;
      uVar1 = (**(code **)(*(int *)this + 0x10))((void *)(this), local_144);
      *(undefined1 *)((int)this + 8) = uVar1;
      if (((2 < (int)(iStack_13c - local_144[0] & 0xfffffffeU)) && (local_144[0] != 0)) &&
         (local_144[0] != iStack_134)) {
        FUN_00f47380(local_144[0]);
      }
    }
  }
  uVar1 = *(undefined1 *)((int)this + 8);
  if ((2 < (int)((int)local_14c - (int)local_154 & 0xfffffffeU)) && (local_154 != (int *)0x0)) {
    FUN_00f47380((int)local_154);
  }
  ExceptionList = pvStack_c;
  return uVar1;
}
#undef local_154
#undef local_150
#undef local_14c
#undef local_144
#undef iStack_13c
#undef iStack_134
#undef local_110
#undef awStack_10c
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00696a60 @ 0x00696a60 (SporeApp(V2).c:369522) [code_label, frame, regvars, reloc_const_scaled]
uint FUN_00696a60(int *param_1)
{
  GHIDRA_FRAME(0x160);
  extern uint LAB_0120d181();
  undefined2 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  wchar_t *pwVar5;
  short *psVar6;
#define local_160 GHIDRA_FVAR(LPCWSTR, 0x160)
#define local_15c GHIDRA_FVAR(undefined *, 0x15c)
#define local_158 GHIDRA_FVAR(undefined2 *, 0x158)
#define local_150 GHIDRA_FVAR(undefined2 *, 0x150)
#define local_14c GHIDRA_FVAR(undefined2 *, 0x14c)
#define local_148 GHIDRA_FVAR(undefined2 *, 0x148)
#define local_140 GHIDRA_FARR(int, [2], 0x140)
#define local_138 GHIDRA_FVAR(int, 0x138)
#define local_130 GHIDRA_FVAR(int, 0x130)
#define local_10c GHIDRA_FARR(wchar_t, [128], 0x10c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  short *psVar7;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d181;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_006962a0(local_140,(int *)&_Source_013f5a88);
  local_4 = 0;
  uVar2 = FUN_0087fd10(param_1,local_140,'\x01');
  local_4 = 0xffffffff;
  if (((2 < (int)(local_138 - local_140[0] & 0xfffffffeU)) && (local_140[0] != 0)) &&
     (local_140[0] != local_130)) {
    local_140[0] = FUN_00f47380(local_140[0]);
  }
  if ((char)uVar2 == '\0') {
    local_160 = (LPCWSTR)&_Src_01667bac;
    local_15c = &_Src_01667bac;
    local_158 = &DAT_01667bae;
    local_4 = 1;
    uVar3 = FUN_00688830(0x6cbed3a,(undefined **)&local_160);
    if (((char)uVar3 != '\0') ||
       (uVar3 = FUN_00688830(0x45962cc,(undefined **)&local_160), (char)uVar3 != '\0')) {
      local_150 = (undefined2 *)&_Src_01667bac;
      local_14c = (undefined2 *)&_Src_01667bac;
      local_148 = &DAT_01667bae;
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
      iVar4 = FUN_00880910(2,0,local_10c,0x80,param_1);
      if (0 < iVar4) {
        pwVar5 = local_10c;
        while (local_10c[0] != L'\0') {
          pwVar5 = pwVar5 + 1;
          local_10c[0] = *pwVar5;
        }
        FUN_00423650(&local_150,local_10c,local_10c + ((int)pwVar5 - (int)local_10c >> 1));
        puVar1 = local_150;
        FUN_00429580(&local_160,local_150,local_14c);
        psVar6 = (short *)&lpSubBlock_013fa488;
        do {
          psVar7 = psVar6;
          psVar6 = psVar7 + 1;
        } while (*psVar6 != 0);
        FUN_00429580(&local_160,(undefined2 *)&lpSubBlock_013fa488,
                     (undefined2 *)(&lpSubBlock_013fa488 + ((int)(psVar7 + -(int)(((uint)GIMG(0x13fa488) - 0x2u) / 2u)) >> 1) * 2));
        uVar2 = FUN_009322b0(local_160);
        if ((2 < (int)((int)local_148 - (int)puVar1 & 0xfffffffeU)) && (puVar1 != (undefined2 *)0x0)
           ) {
          FUN_00f47380((int)puVar1);
        }
        if ((2 < (int)((int)local_158 - (int)local_160 & 0xfffffffeU)) &&
           (local_160 != (LPCWSTR)0x0)) {
          local_160 = (LPCWSTR)FUN_00f47380((int)local_160);
        }
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)local_160 >> 8),(char)uVar2);
      }
    }
    if ((2 < (int)((int)local_158 - (int)local_160 & 0xfffffffeU)) && (local_160 != (LPCWSTR)0x0)) {
      local_160 = (LPCWSTR)FUN_00f47380((int)local_160);
    }
    uVar2 = (uint)local_160 & 0xffffff00;
  }
  else {
    uVar2 = CONCAT31((int3)((uint)local_140[0] >> 8),1);
  }
  ExceptionList = local_c;
  return uVar2;
}
#undef local_160
#undef local_15c
#undef local_158
#undef local_150
#undef local_14c
#undef local_148
#undef local_140
#undef local_138
#undef local_130
#undef local_10c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00697650 @ 0x00697650 (SporeApp(V2).c:370007) [code_label, regvars, vcall_this]
void FUN_00697650(void *this, undefined4 param_1)
{
  extern uint LAB_0120d2aa();
  int iVar1;
  int *piVar2;
  void *this_00;
  undefined4 *puVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d2aa;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = (**(code **)(*(int *)this + 0x20))((void *)(this));
  if (iVar1 != 0) {
    piVar2 = (int *)(**(code **)(*(int *)this + 0x20))((void *)(this));
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), param_1);
  }
  if (*(int *)((int)this + 0x4c) != 0) {
    (**(code **)(**(int **)((int)this + 0x4c) + 0xc))((void *)(*(int *)((int)this + 0x4c)));
  }
  piVar2 = (int *)SP_MessageServer();
  if (piVar2 != (int *)0x0) {
    this_00 = (void *)DoAllocateBuckets_e68c90(0x40,"App/cLocaleChangeMessage",0);
    uStack_4 = 0;
    if (this_00 == (void *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = FUN_00696350(this_00,(undefined4 *)((int)this + 0x18));
    }
    uStack_4 = 0xffffffff;
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x2800a7f,puVar3,0,0);
  }
  ExceptionList = pvStack_c;
  return;
}

// FUN_00697710 @ 0x00697710 (SporeApp(V2).c:370049) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00697710_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_0120d2d8();
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined3 extraout_var;
  int *piVar9;
  void *this_00;
  int unaff_ESI;
  int *unaff_retaddr;
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define auStack_40 GHIDRA_FARR(uint, [2], 0x40)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar9 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d2d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar7 = FUN_0087f5e0(param_1);
  if ((char)uVar7 == '\0') {
    ExceptionList = local_c;
    return uVar7;
  }
  FUN_00696a60(piVar9);
  piVar1 = (int *)((int)this + 0x18);
  uVar8 = FUN_0087fd10(piVar9,piVar1,'\x01');
  if ((char)uVar8 == '\0') {
    cVar6 = FUN_00882b30((undefined2 **)piVar9,0,0);
    if (cVar6 == '\0') {
      ExceptionList = local_c;
      return CONCAT31(extraout_var,cVar6);
    }
    FUN_00696230(auStack_40,piVar1);
    uStack_4 = 0;
    FUN_00696320(piVar1,piVar9);
    piVar9 = (int *)FUN_0067dcd0();
    iStack_54 = 0;
    iStack_50 = 0;
    uStack_4c = 0;
    puVar2 = (undefined4 *)((int)this + 0x50);
    uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),1);
    param_1 = piVar9;
    FUN_006960f0(&iStack_54,puVar2);
    puVar3 = (undefined4 *)*puVar2;
    while (puVar3 != puVar2) {
      piVar9 = *(int **)(*(int *)((int)this + 0x54) + 8);
      uVar8 = (**(code **)(*piVar9 + 0x10))((void *)(piVar9));
      piVar1 = *(int **)((int)this + 0x54);
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      if (piVar1[2] != 0) {
        (**(code **)(*(int *)(piVar1[2] + 4) + 4))((void *)(piVar1[2] + 4));
      }
      (**(code **)(**(int **)((int)this + 0x58) + 0xc))((void *)(*(int *)((int)this + 0x58)), piVar1,0xc);
      if (1 < uVar8) {
        uVar8 = (**(code **)(piVar9[1] + 0xc))((void *)(piVar9 + 1), 0x226a1de);
        if ((uVar8 != 0) && (this_00 = (void *)FUN_008d5f40(), this_00 != (void *)0x0)) {
          FUN_008d68c0(this_00,uVar8,0);
        }
        (**(code **)(*unaff_retaddr + 0x50))((void *)(unaff_retaddr), 0,piVar9,*(undefined4 *)(unaff_ESI + 0xc));
      }
      piVar9 = param_1;
      puVar3 = (undefined4 *)*puVar2;
    }
    uVar8 = FUN_00696c80(this,(int *)((int)this + 0x18),'\0');
    iVar5 = iStack_50;
    iVar4 = iStack_54;
    if ((char)uVar8 != '\0') {
      for (; iVar4 != iVar5; iVar4 = iVar4 + 0xc) {
        param_1 = (int *)0x0;
        GHIDRA_PART(uint3, uStack_4, 1) = (undefined3)((uint)uStack_4 >> 8);
        uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),2);
        cVar6 = (**(code **)(*piVar9 + 0xc))((void *)(piVar9), iVar4,&param_1,0,0,0,0);
        if (cVar6 != '\0') {
          (**(code **)(*piVar9 + 0x18))((void *)(piVar9), iVar4,param_1,0,0,0);
        }
        uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),1);
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 4))((void *)(param_1));
        }
      }
    }
    FUN_00697650(this,(int)this + 0x18);
    if ((iStack_54 != 0) && (*(int *)(iStack_54 + -4) != 0)) {
      FUN_00f47380(iStack_54);
    }
    uVar8 = auStack_40[0];
    if (((2 < (int)(iStack_38 - auStack_40[0] & 0xfffffffe)) && (auStack_40[0] != 0)) &&
       (auStack_40[0] != uStack_30)) {
      uVar8 = FUN_00f47380(auStack_40[0]);
    }
  }
  ExceptionList = local_c;
  return CONCAT31((int3)(uVar8 >> 8),1);
}
#undef iStack_54
#undef iStack_50
#undef uStack_4c
#undef auStack_40
#undef iStack_38
#undef uStack_30
#undef local_c
#undef puStack_8
#undef uStack_4
