// Извлечено из _unresolved.cpp по строковым зацепкам (network_asset).
// Имена функций (FUN_xxxxxxxx) НЕ восстановлены - только сгруппированы по теме.
// Требуется ручная идентификация точной сигнатуры/имени метода.

undefined1 __thiscall FUN_006964c0(void *this,void *param_1)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *local_154;
  undefined *local_150;
  undefined2 *local_14c;
  int local_144 [2];
  int iStack_13c;
  int iStack_134;
  undefined4 *local_110;
  wchar_t awStack_10c [128];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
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
  local_110 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x2c,"App/cStringManager",0);
  local_4 = 0;
  if (local_110 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_006b6d10(local_110);
  }
  local_4 = 0xffffffff;
  *(undefined4 **)((int)this + 0x4c) = puVar4;
  SP::cBuildingHouse::Shutdown(puVar4);
  FUN_00883730();
  SP::cCivTransitionMiniGame::Init(L"en^English^English^Monday,Tuesday,Wednesday,Thursday,Friday,Saturday,Sunday^Mon.,Tue.,Wed.,Thur.,Fri.,Sat.,Sun.^January,February,March,April,May,June,July,August,September,October,November,December^Jan.,Feb.,Mar.,Apr.,May,June,July,Aug.,Sept.,Oct.,Nov.,Dec.^0^%f %l^"
               ,
               L"us^United States^United States^R^E^AM,PM^%h:%<02M:%<02S %<A^%#02m/%#02d/%02y^%>+m %<#d, %<y^$^,^.^%$%W%?p%?02F^%$-%W%?p%?02F^USA^840^%N%?p%?02F^%N%?p%?02F%%"
              );
  SP::cCivTransitionMiniGame::Init(L"en^English^English^Monday,Tuesday,Wednesday,Thursday,Friday,Saturday,Sunday^Mon.,Tue.,Wed.,Thur.,Fri.,Sat.,Sun.^January,February,March,April,May,June,July,August,September,October,November,December^Jan.,Feb.,Mar.,Apr.,May,June,July,Aug.,Sept.,Oct.,Nov.,Dec.^0^%f %l^"
               ,
               L"gb^United Kingdom^United Kingdom^L^E^^%02H:%02M:%<02S^%#02d/%#02m/%02y^%>#d %+m %<y^£^,^.^%$%W%?p%?02F^-%$%W%?p%?02F^GBR^826^%N%?p%?02F^%N%?p%?02F%%"
              );
  SP::cCivTransitionMiniGame::Init(L"fr^French^Fran๺is^Lundi,Mardi,Mercredi,Jeudi,Vendredi,Samedi,Dimanche^Lun,Mar,Mer,Jeu,Ven,Sam,Dim^Janvier,Fvrier,Mars,Avril,Mai,Juin,Juillet,Aot,Septembre,Octobre,Novembre,Dcembre^Jan,Fv,Mar,Avr,Mai,Juin,Juil,Aot,Sept,Oct,Nov,Dc^0^%f %l^"
               ,
               L"fr^France^France^R^M^^%#02H:%<#02M:%<#02S^%#02d/%>#02m/%>#04y^%#d %>m+ %>#04y^€^\xa0^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^FRA^250^%N%?p%?02F^%N%?p%?02F\xa0%%"
              );
  SP::cCivTransitionMiniGame::Init(L"de-de^German^Deutsch^Montag,Dienstag,Mittwoch,Donnerstag,Freitag,Samstag,Sonntag^Mo,Di,Mi,Do,Fr,Sa,So^Januar,Februar,März,April,Mag,Juni,Juli,August,September,Oktober,November,Dezember^Jan,Feb,Mrz,Apr,Mai,Jun,Jul,Aug,Sep,Okt,Nov,Dez^0^%f %l"
               ,
               L"de^Germany^Deutschland^R^M^^%02H:%02M:%<02S^%#02d.%#02m.%02y^%>#d. %+m %<y^€^.^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^DEU^276^%N%?p%?02F^%N%?p%?02F\xa0%%"
              );
  SP::cCivTransitionMiniGame::Init(L"es-es^Spanish^Español^Lunes,Martes,Miércoles,Jueves,Viernes,Sábado,Domingo^L,M,M,J,V,S,D^Enero,Febrero,Marcha,Abril,Mayo,Junio,Julio,Agosto,Septiembre,Octubre,Noviembre,Diciembre^En,Feb,Mar,Abr,Mayo,Jun,Jul,Ag,Sep,Oct,Nov,Dic^0^%f %l^"
               ,
               L"es^Spain^Espa༚^R^M^^%H:%<02M:%<02S^%#02d/%>#02m/%>#04y^%dꃞ\xa0%>m+ꃞ\xa0%>#04y^€^.^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^ESP^724^%N%?p%?02F^%N%?p%?02F%%"
              );
  SP::cCivTransitionMiniGame::Init(L"it^Italian^Italiano^Lunedì,Martedì,Mercoledì,Giovedì,Venerdì,Sabato,Domenica^Lun,Mar,Mer,Gio,Ven,Sab,Dom^Gennaio,Febbraio,Marzo,Aprile,Maggio, Giugno, Luglio, Agosto, Settembre, Ottobre, Novembre, Dicembre^Gen,Feb,Mar,Apr,Mag,Giu,Lug,Ago,Set,Ott,Nov,Dic^0^%f %l^"
               ,
               L"it^Italy^Italia^R^M^^%H.%<02M.%<02S^%#02d/%>#02m/%>#02y^%#d %>m+ %>#04y^€^.^,^%$\xa0%W%?p%?02F^-%$\xa0%W%?p%?02F^ITA^380^%N%?p%?02F^%N%?p%?02F%%"
              );
  SP::cCivTransitionMiniGame::Init(L"pt-pt^Portuguese^Portugues^Segunda-feira,Tera-feira,Quarta-feira,Quinta-feira,Sexta-feira,Sbado,Domingo^Seg,Ter,Qua,Qui,Sex,Sob,Dom^Janeiro,Fevereiro,Maro,Abril,Maio,Junho,Julho,Agosto,Setembro,Outubro,Novembro,Dezembro^Jan,Feb,Maar,Apr,Mei,Jun,Jul,Aug,Sept,Okt,Nov,Dec^0^%f %l^"
               ,
               L"pt^Portugal^Portugal^R^M^^%H:%<02M:%<02S^%#02d-%<#02m-%<#04y^%dꃞ\xa0%>m+ꃞ\xa0%>#04y^€^.^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^PRT^620^%N%?p%?02F^%N%?p%?02F%%"
              );
  SP::cCivTransitionMiniGame::Init(L"el^Greek^Greek^Δευτέρα,Τρίτη,Τετάρτη,Πέμπτη,Παρασκευή,Σάββατο,Κυριακή^Δευ,Τρι,Τετ,Πεμ,Παρ,Σαβ,Κυρ^Ιανουάριος,Φεβρουάριος,Μάρτιος,Απρίλιος,Μάιος,Ιούνιος,Ιούλιος,Αύγουστος,Σεπτέμβριος,Οκτώβριος,Νοέμβριος,Δεκέμβριος^Ιαν,Φεβ,Μαρ,Απρ,Μαϊ,Ιουν,Ιουλ,Αυγ,Σεπ,Οκτ,Νοε,Δεκ^Ͱ^%f %l^"
               ,
               L"gr^Greece^Ελλάδα^R^M^πμ,μμ^%h:%>02M:%>02S %>A^%#d/%>#m/%>#04y^%#d %>m+ %>#04y^€^.^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^GRC^300^%N%?p%?02F^%N%?p%?02F%%"
              );
  SP::cCivTransitionMiniGame::Init(L"pt-br^Portuguese^Portugues^Segunda-feira,Tera-feira,Quarta-feira,Quinta-feira,Sexta-feira,Sbado,Domingo^Seg,Ter,Qua,Qui,Sex,Sob,Dom^Janeiro,Fevereiro,Maro,Abril,Maio,Junho,Julho,Agosto,Setembro,Outubro,Novembro,Dezembro^Jan,Feb,Maar,Apr,Mei,Jun,Jul,Aug,Sept,Okt,Nov,Dec^0^%f %l^"
               ,
               L"br^Brazil^Brasil^R^M^^%02H:%<02M:%<02S^%#02d/%<#02m/%<#02y^%#02d/%<#02m/%<#04y^R$^.^,^%$\xa0%W%?p%?02F^-%$\xa0%W%?p%?02F^BRA^076^%N%?p%?02F^%N%?p%?02F%%"
              );
  SP::cCivTransitionMiniGame::Init(L"nl^Dutch^Nederlands^Maandag,Dinsdag,Woensdag,Donderdag,Vrijdag,Zaterdag,Zondag^Ma,Di,Wo,Do,Vr,Za,Zo^Januari,Februari,Maart,April,Mei,Juni,Juli,Augustus,September,Oktober,November,December^Jan,Feb,Maar,Apr,Mei,Jun,Jul,Aug,Sept,Okt,Nov,Dec^0^%f %l^"
               ,
               L"nl^Netherlands^Nederland^R^M^^%H:%<02M:%<02S^%#d-%>#m-%>#02y^%#d %>m+ %>#04y^€^.^,^%$\xa0%W%?p%?02F^%$\xa0%W%?p%?02F-^NLD^528^%N%?p%?02F^%N%?p%?02F%%"
              );
  SP::cCivTransitionMiniGame::Init(L"da^Danish^Dansk^Mandag,Tirsdag,Onsdag,Torsdag,Fredag,Lørdag,Søndag^Man,Tir,Ons,Tor,Fre,Lør,Søn^januar,februar,marts,april,maj,juni,juli,august,september,oktober,november,december^jan,feb,mar,apr,maj,jun,jul,aug,sept,okt,nov,dec^0^%f %l^"
               ,
               L"dk^Denmark^Danmark^R^M^^%#02H:%<#02M:%<#02S^%#02d-%>#02m-%>#02y^########^kr^\xa0^,^%$\xa0%W%?p%?02F^-%$\xa0%W%?p%?02F^DNK^208^%N%?p%?02F^%N%?p%?02F\xa0%%"
              );
  SP::cCivTransitionMiniGame::Init(L"fi^Finnish^Suomi^Maanantai,Tiistai,Keskiviikko,Torstai,Perjantai,Lauantai,Sunnuntai^Ma,Ti,Ke,To,Pe,La,Su^tamikuu,helmikuu,maaliskuu,huhtikuu,toukokuu,keskuu,heinkuu,elokuu,syyskuu,lokakuu,marraskuu,joulukuu^En,Feb,Mar,Abr,Mayo,Jun,Jul,Ag,Sep,Oct,Nov,Dic^0^%f %l"
               ,
               L"fi^Finland^Suomi^R^M^^%#H:%>#02M:%>#02S^%#d.%>#m.%>#04y^%#d.%>m+ta\xa0%#04y^€^\xa0^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^FIN^246^%N%?p%?02F^%N%?p%?02F\xa0%%"
              );
  SP::cCivTransitionMiniGame::Init(L"no^Norwegian^Norwegian^Mandag,Tirsdag,Onsdag,Torsdag,Fredag,Lørdag,Søndag^mn,Tis,Ons,Tor,Fre,lr,sn^Januari,Februari,Mars,April,Maj,Juni,Juli,Augusti,September,Oktober,November,December^Jan,Feb,Mar,Apr,Mej,Jun,Jul,Aug,Sept,Okt,Nov,Dec^0"
               ,
               L"no^Norway^Noreg^R^M^^%02H:%<02M:%<02S^%#02d.%>#02m.%>#04y^%#d. %>m+ %>#04y^kr^\xa0^,^%$\xa0%W%?p%?02F^%$\xa0-%W%?p%?02F^NOR^578^%N%?p%?02F^%N%?p%?02F\xa0%%"
              );
  SP::cCivTransitionMiniGame::Init(L"sv^Swedish^Svensk^måndag,tisdag,onsdag,torsdag,fredag,lördag,söndag^mn,Tis,Ons,Tor,Fre,lr,sn^Januari,Februari,Mars,April,Maj,Juni,Juli,Augusti,September,Oktober,November,December^Jan,Feb,Mar,Apr,Mej,Jun,Jul,Aug,Sept,Okt,Nov,Dec^0^%f %l^"
               ,
               L"se^Sweden^Sverige^R^M^^%02H:%<02M:%<02S^%04y-%<#02m-%<#02d^%d\xa0%>m+\xa0%>04y^kr^\xa0^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^SWE^752^%N%?p%?02F^%N%?p%?02F\xa0%%"
              );
  SP::cCivTransitionMiniGame::Init(L"pl^Polish^Polish^Poniedziałek,Wtorek,Środa,Czwartek,Piątek,Sobota,Niedziela^Pn,Wt,Śr,Cz,Pt,So,N^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^0^%f %l^"
               ,
               L"pl^Poland^Polska^R^M^^%02H:%<02M:%<02S^%02y-%<#02m-%<#02d^%d\xa0%>m+\xa0%>#04y^ł^\xa0^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^POL^616^%N%?p%?02F^%N%?p%?02F%%"
              );
  SP::cCivTransitionMiniGame::Init(L"cs^Czech^čech^pondělí,úterý,středa,čtvrtek,pátek,sobota,neděle^Po,Út,St,Čt,Pá,So,Ne^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^0^%f %l^"
               ,
               L"cz^Czech Republic^჎ská republika^R^M^^%#H:%<#02M:%<#02S^%#d.%>#m.%>#02y^%#d.\xa0%>+m%>\xa0#04y^¤^\xa0^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^CZE^203^%N%?p%?02F^%N%?p%?02F\xa0%%"
              );
  SP::cCivTransitionMiniGame::Init(L"ru^Russian^Russian^Понедельник,Вторник^Среда,Четверг,Пятница^Суббота,Воскресенье^Ïí,Äò,Ñð,×ò,Ïò,Ñá,Äñ^0^%f %l"
               ,
               L"ru^Russia^Россия^R^M^^%H:%<02M:%<02S^%#02d.%>#02m.%>#04y^%d\xa0%>m+\xa0%>04y^р.^\xa0^,^%W%?p%?02F%$^-%W%?p%?02F%$^RUS^643^%N%?p%?02F ^%N%?p%?02F%%"
              );
  SP::cCivTransitionMiniGame::Init(L"hu^Hungarian^Magyarország^hétfő,kedd,szerda,csütörtök,péntek,szombat,vasárnap^H,K,Sze,Cs,P,Szo,V^január,február,március,április,május,június,július,augusztus,szeptember,okt\xf3ber,november,december^jan.,febr.,márc.,ápr.,máj.,jún.,júl.,aug.,szept.,okt.,nov.,dec.^0^%f %l^"
               ,
               L"hu^Hungary^Magyarorszag^L^M^^%#H:%>#02M:%>#02S^%#y.%<#02m.%<#02d.^%#y. %<m+ %<#d.^Ft^^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^HUN^348^%N%?p%?02F^%N%?p%?02F%%"
              );
  SP::cCivTransitionMiniGame::Init(L"ja^Japanese^Japanese^月曜日,火曜日,水曜日,木曜日,金曜日,土曜日,日曜日^月曜日,火曜日,水曜日,木曜日,金曜日,土曜日,日曜日^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^0^%l %f^I"
               ,
               L"jp^Japan^日本^L^M^^%H:%<02M:%<02S^%#04y/%<#02m/%<#02d^%#04y年%<#m月%<#d日^¥^,^.^%$%W%?p%?02F^-%$%W%?p%?02F^JPN^392^%N%?p%?02F^%N%?p%?02F%%"
              );
  SP::cCivTransitionMiniGame::Init(L"th^Thai^Thai^จันทร์,อังคาร,พุธ,พฤหัสบดี,ศุกร์,เสาร์,อาทิตย์^อา,จ,อ,พ,พฤ,ศ,ส^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^๐^%f %l^"
               ,
               L"th^Thailand^ไทย^L^M^^%H:%<02M:%<02S^%#d/%>#m/%>04y^%d\xa0%>m+\xa0%>04y^฿^,^.^%$%W%?p%?02F^-%$%W%?p%?02F^THA^764^%N%?p%?02F^%N%?p%?02F%%"
              );
  SP::cCivTransitionMiniGame::Init(L"ko^Korean^Korean^월요일,화요일,수요일,목요일,금요일,토요일,일요일^월요일,화요일,수요일,목요일,금요일,토요일,일요일^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^0^%l %f^I"
               ,
               L"kr^South Korea^조선 민주주의 인민 공화국^R^M^오전,오후^%A <%h:%<02M:%<02S^%#04y-%<#02m-%<#02d^%#04y년 %<#m월 %<#d일^₩^,^.^%$%W%?p%?02F^-%$%W%?p%?02F^KOR^410^%N%?p%?02F^%N%?p%?02F%%"
              );
  SP::cCivTransitionMiniGame::Init(L"zh-tw^Chinese^Chinese星期一,星期二,星期三,星期四,星期五,星期六,星期天^星期一,星期二,星期三,星期四,星期五,星期六,星期天^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^0^%l%f^I"
               ,
               L"tw^China Taiwan^台灣^R^M^上午,下午^%A\xa0%<02h:%<02M:%<02S^%04y/%<#m/%<#d^%04y年%m月%d日^NT$^,^.^%$%W%?p%?02F^-%$%W%?p%?02F^TWN^158^%N%?p%?02F^%N%?p%?02F%%"
              );
  SP::cCivTransitionMiniGame::Init(L"zh-cn^Chinese^Chinese星期一,星期二,星期三,星期四,星期五,星期六,星期天^星期一,星期二,星期三,星期四,星期五,星期六,星期天^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^0^%lx00b7%f^I"
               ,
               L"cn^China^中国^R^M^上午,下午^%#H:%<#02M:%<#02S^%04y-%<#m-%<#d^%04y年%<#m月%<#d日^¥^,^.^%$\xa0%W%?p%?02F^%$\xa0-%W%?p%?02F^CHN^156^%N%?p%?02F^%N%?p%?02F%%"
              );
  local_154 = (int *)&_Src_01667bac;
  local_150 = &_Src_01667bac;
  local_14c = &DAT_01667bae;
  local_4._0_1_ = 1;
  local_4._1_3_ = 0;
  uVar3 = FUN_0092b300(param_1,(ushort *)L"locale",'\0',&local_154,(undefined *)0x0);
  if (uVar3 == 0xffffffff) {
    uVar3 = FUN_0092b300(param_1,(ushort *)&DAT_01403dec,'\0',&local_154,(undefined *)0x0);
    if (uVar3 != 0xffffffff) {
      uVar1 = (**(code **)(*(int *)this + 0x18))(&local_154);
      *(undefined1 *)((int)this + 8) = uVar1;
      goto LAB_006967cf;
    }
    uVar3 = FUN_006aba80(L"HKEY_LOCAL_MACHINE\\Software\\Electronic Arts\\SPORE\\Locale",&local_154)
    ;
    if ((char)uVar3 == '\0') goto LAB_006967cf;
    puVar4 = FUN_006962a0(local_144,local_154);
    local_4._0_1_ = 3;
  }
  else {
    puVar4 = FUN_006962a0(local_144,local_154);
    local_4._0_1_ = 2;
  }
  uVar1 = (**(code **)(*(int *)this + 0x10))(puVar4);
  *(undefined1 *)((int)this + 8) = uVar1;
  local_4._0_1_ = 1;
  if (((2 < (int)(iStack_13c - local_144[0] & 0xfffffffeU)) && (local_144[0] != 0)) &&
     (local_144[0] != iStack_134)) {
    SP::cMeshSimplifier::Simplify(local_144[0]);
  }
LAB_006967cf:
  if (*(char *)((int)this + 8) == '\0') {
    cVar2 = eastl::operator_SP::cEmpireGrowthSim::Rule_void((undefined2 **)&PTR_DAT_0152d97c,0,0);
    if (cVar2 != '\0') {
      iVar5 = FUN_00880910(2,0,awStack_10c,0x80,(int *)&PTR_DAT_0152d97c);
      if (iVar5 != -1) {
        puVar4 = FUN_006962a0(local_144,(int *)awStack_10c);
        local_4._0_1_ = 4;
        uVar1 = (**(code **)(*(int *)this + 0x10))(puVar4);
        *(undefined1 *)((int)this + 8) = uVar1;
        local_4._0_1_ = 1;
        if (((2 < (int)(iStack_13c - local_144[0] & 0xfffffffeU)) && (local_144[0] != 0)) &&
           (local_144[0] != iStack_134)) {
          SP::cMeshSimplifier::Simplify(local_144[0]);
        }
      }
    }
    if (*(char *)((int)this + 8) == '\0') {
      FUN_006962a0(local_144,(int *)L"en-gb");
      local_4._0_1_ = 5;
      uVar1 = (**(code **)(*(int *)this + 0x10))(local_144);
      *(undefined1 *)((int)this + 8) = uVar1;
      if (((2 < (int)(iStack_13c - local_144[0] & 0xfffffffeU)) && (local_144[0] != 0)) &&
         (local_144[0] != iStack_134)) {
        SP::cMeshSimplifier::Simplify(local_144[0]);
      }
    }
  }
  uVar1 = *(undefined1 *)((int)this + 8);
  if ((2 < (int)((int)local_14c - (int)local_154 & 0xfffffffeU)) && (local_154 != (int *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_154);
  }
  ExceptionList = pvStack_c;
  return uVar1;
}




undefined4 FUN_008d5f40(void)

{
  return DAT_01667a8c;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
uint __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,uint param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  uint in_EAX;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined4 uVar3;
  
  if (*(char *)((int)this + 0xc) == '\0') goto switchD_008d6026_default;
  if (param_2 == 6) {
    in_EAX = ((param_1 & 2) != 0) + 3;
    param_2 = in_EAX;
  }
  if (((param_1 & 2) == 0) && (param_2 != 3)) goto switchD_008d6026_default;
  in_EAX = SP::cSPUISpace::SetToolTip(*(LPCWSTR *)((int)this + 0x1c));
  cVar2 = (char)in_EAX;
  switch(param_2) {
  case 1:
    if (cVar2 != '\0') goto switchD_008d6026_default;
do {
    cVar2 = FUN_00932960(*(short **)((int)this + 0x1c));
    in_EAX = CONCAT31(extraout_var,cVar2);
    break;
  case 2:
  case 4:
} while (cVar2 ==);
    goto LAB_008d6075;
  case 3:
    break;
  case 5:
    if (cVar2 == '\0') goto switchD_008d6026_default;
    cVar2 = SP::cSPUISpace::ToggleSlotsUI(*(LPCWSTR *)((int)this + 0x1c),'\x01');
    in_EAX = CONCAT31(extraout_var_00,cVar2);
    if (cVar2 == '\0') goto switchD_008d6026_default;
    cVar2 = FUN_00932960(*(short **)((int)this + 0x1c));
    in_EAX = CONCAT31(extraout_var_01,cVar2);
    goto joined_r0x008d6073;
  default:
    goto switchD_008d6026_default;
  }
  cVar2 = (char)in_EAX;
joined_r0x008d6073:
  if (cVar2 != '\0') {
LAB_008d6075:
    if ((*(char *)((int)this + 0x14) == '\0') ||
       (in_EAX = SP::cSPUISpace::SetToolTip(*(LPCWSTR *)((int)this + 0x1c)), (char)in_EAX != '\0')) {
      in_EAX = CONCAT31((int3)(in_EAX >> 8),1);
    }
    if (((param_1 != 0) && ((char)in_EAX != '\0')) &&
       ((in_EAX = *(uint *)((int)this + 0x18), in_EAX == 0 || (in_EAX == param_1)))) {
      pcVar1 = *(code **)(*(int *)this + 0x58);
      *(uint *)((int)this + 0x18) = param_1;
      uVar3 = (*pcVar1)(0);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
switchD_008d6026_default:
  return in_EAX & 0xffffff00;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 * __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,undefined4 param_1,undefined4 *param_2)

{
  *(undefined ***)this = &PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_LAB_0140944c;
  SP::cSPUISpace::UpdateActiveToolCursor((undefined4 *)((int)this + 8),(LPCSTR)0x0);
  *(undefined ***)this = &PTR_EA::Swarm::ApplyTractorForce;
  *(undefined4 *)((int)this + 8) = &PTR_LAB_01436678;
  *(undefined4 *)((int)this + 0x234) = *param_2;
  *(undefined4 *)((int)this + 0x238) = param_2[1];
  *(undefined4 *)((int)this + 0x23c) = param_2[2];
  *(undefined4 *)((int)this + 0x240) = param_1;
  LOCK();
  *(undefined4 *)((int)this + 0x244) = 0;
  UNLOCK();
  return this;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  int *piVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR_EA::Swarm::ApplyTractorForce;
  *(undefined4 *)((int)this + 8) = &PTR_LAB_01436678;
  piVar1 = (int *)((int)this + 0x244);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1;
  UNLOCK();
  if (iVar2 != 0) {
    (**(code **)(**(int **)((int)this + 0x240) + 0x3c))(this);
  }
  FUN_00931e70((undefined4 *)((int)this + 8));
  *(undefined ***)this = &PTR_FUN_013effb8;
  if ((param_1 & 1) != 0) {
    SP::cUFOLocomotion::UpdateIdleHover((int)this);
  }
  return this;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
uint __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  for (puVar1 = *(undefined4 **)(param_1 + 0x18); puVar1 != (undefined4 *)(param_1 + 0x18);
      puVar1 = (undefined4 *)*puVar1) {
    piVar2 = (int *)(**(code **)(*(int *)puVar1[2] + 0x18))();
    uVar3 = (**(code **)(*piVar2 + 0x10))();
    uVar4 = uVar4 | uVar3;
  }
  return uVar4;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  LPCRITICAL_SECTION this_00;
  int iVar1;
  int *piVar2;
  ulong uVar3;
  wchar_t *local_4;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x138);
  FUN_009221b0(this_00,(uint *)&DAT_01436624);
  if (*param_1 == L'.') {
    param_1 = param_1 + 1;
  }
  piVar2 = *(int **)((int)this + 0x74);
  do {
    if (piVar2 == (int *)((int)this + 0x70)) {
      uVar3 = wcstoul(param_1,&local_4,0x10);
      if (*local_4 != L'\0') {
        SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
        return 0xffffffff;
      }
LAB_008d6277:
      SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
      return uVar3;
    }
    iVar1 = _wcsicmp((wchar_t *)piVar2[4],param_1);
    if (iVar1 == 0) {
      uVar3 = piVar2[8];
      goto LAB_008d6277;
    }
    piVar2 = FUN_00921580(piVar2);
  } while( true );
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  LPCRITICAL_SECTION this_00;
  int iVar1;
  int *piVar2;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x138);
  FUN_009221b0(this_00,(uint *)&DAT_01436624);
  piVar2 = *(int **)((int)this + 0x74);
  while( true ) {
    if (piVar2 == (int *)((int)this + 0x70)) {
      SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
      return 0;
    }
    if (piVar2[8] == param_1) break;
    piVar2 = FUN_00921580(piVar2);
  }
  iVar1 = piVar2[4];
  SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  return iVar1;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined1 __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,char param_1,int *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (param_1 == '\0') {
    if ((param_2 != (int *)0x0) && (param_2 != *(int **)((int)this + 0xb0))) {
      return 0;
    }
    if ((char)param_3 != '\0') {
      *(undefined4 *)((int)this + 0xb0) = 0;
      return 1;
    }
    uVar1 = (**(code **)(**(int **)((int)this + 0xb0) + 0x50))(0,this,0);
  }
  else {
    piVar2 = *(int **)((int)this + 0xb0);
    if ((piVar2 != (int *)0x0) && (param_2 != piVar2)) {
      (**(code **)(*(int *)this + 0x44))(0,piVar2,param_3);
    }
    if (param_2 != (int *)0x0) {
      if ((char)param_3 == '\0') {
        uVar1 = (**(code **)(*param_2 + 0x50))(1,this,0);
        return uVar1;
      }
      *(int **)((int)this + 0xb0) = param_2;
      piVar2 = *(int **)((int)this + 0x94);
      uVar1 = 1;
      if (piVar2 != (int *)((int)this + 0x90)) {
        do {
          (**(code **)(**(int **)((int)this + 0xb0) + 0x80))(piVar2 + 4,piVar2[8]);
          piVar2 = FUN_00921580(piVar2);
        } while (piVar2 != (int *)((int)this + 0x90));
        return 1;
      }
    }
  }
  return uVar1;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  LONG LVar5;
  int iVar6;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x138),(uint *)&DAT_01436624);
  for (piVar4 = *(int **)(param_1 + 0x94); piVar4 != (int *)(param_1 + 0x90);
      piVar4 = FUN_00921580(piVar4)) {
    piVar1 = (int *)piVar4[0xe];
    piVar2 = piVar4 + 0xe;
    iVar6 = 0;
    if (piVar1 != piVar2) {
      do {
        piVar1 = (int *)*piVar1;
        iVar6 = iVar6 + 1;
      } while (piVar1 != piVar2);
      if (iVar6 == 1) {
        piVar2 = (int *)(**(code **)(**(int **)(*piVar2 + 8) + 0x18))();
        uVar3 = (**(code **)(*piVar2 + 0x10))();
        if ((uVar3 & 2) != 0) {
          (**(code **)(*piVar2 + 0x34))();
        }
      }
    }
  }
  LVar5 = SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0x138));
  return CONCAT31((int3)((uint)LVar5 >> 8),1);
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  undefined4 *puVar1;
  LPCRITICAL_SECTION this_00;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x138);
  FUN_009221b0(this_00,(uint *)&DAT_01436624);
  piVar3 = (int *)cSPUIMinimapWin::HandleMessage((void *)((int)this + 0x8c),(int *)&param_1,param_1);
  if (*piVar3 == (int)this + 0x90) {
    SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
    return 0;
  }
  puVar1 = (undefined4 *)(*piVar3 + 0x38);
  iVar4 = 0;
  for (puVar2 = (undefined4 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
    iVar4 = iVar4 + 1;
  }
  SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  return iVar4;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,uint *param_1,short *param_2)

{
  LPCRITICAL_SECTION this_00;
  short sVar1;
  int *piVar2;
  LONG LVar3;
  uint uVar4;
  short *psVar5;
  short *psVar6;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x138);
  FUN_009221b0(this_00,(uint *)&DAT_01436624);
  piVar2 = (int *)cSPUIMinimapWin::HandleMessage((void *)((int)this + 0x8c),(int *)&param_1,param_1);
  if (*piVar2 != (int)this + 0x90) {
    if (param_2 != (short *)0x0) {
      psVar5 = *(short **)(*piVar2 + 0x20);
      psVar6 = param_2;
      do {
        sVar1 = *psVar5;
        *psVar6 = sVar1;
        psVar5 = psVar5 + 1;
        psVar6 = psVar6 + 1;
      } while (sVar1 != 0);
    }
    LVar3 = SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
    return CONCAT31((int3)((uint)LVar3 >> 8),1);
  }
  uVar4 = SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  return uVar4 & 0xffffff00;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 * __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  FUN_00429760(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x10) = *param_2;
  return this;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    piVar2 = (int *)SP::cMeshSimplifier::Simplify(0xc,"EASTL",0);
    if (piVar2 + 2 != (int *)0x0) {
      piVar1 = (int *)param_2[2];
      piVar2[2] = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *piVar2 = param_1;
    piVar2[1] = *(int *)(param_1 + 4);
    **(int **)(param_1 + 4) = (int)piVar2;
    *(int **)(param_1 + 4) = piVar2;
  }
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  
  bVar2 = false;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x138),(uint *)&DAT_01436624);
  piVar3 = param_1;
  puVar4 = (uint *)(**(code **)(*param_1 + 0x10))();
  cSPUIMinimapWin::HandleMessage((void *)((int)this + 0x8c),(int *)&param_1,puVar4);
  if (param_1 != (int *)((int)this + 0x90)) {
    for (piVar1 = (int *)param_1[0xe]; piVar1 != param_1 + 0xe; piVar1 = (int *)*piVar1) {
      if ((int *)piVar1[2] == piVar3) {
        (**(code **)(*piVar3 + 4))();
        piVar1 = *(int **)(*piVar1 + 4);
        *(int *)piVar1[1] = *piVar1;
        *(int *)(*piVar1 + 4) = piVar1[1];
        if ((int *)piVar1[2] != (int *)0x0) {
          (**(code **)(*(int *)piVar1[2] + 8))();
        }
        SP::cMeshSimplifier::Simplify((int)piVar1);
        bVar2 = true;
        break;
      }
    }
  }
  uVar5 = SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x138));
  if (bVar2) {
    LOCK();
    piVar3[0x91] = 0;
    UNLOCK();
    SP::cSPUISpace::UpdateCommButtons((int)(piVar3 + 2));
    uVar6 = (**(code **)(*piVar3 + 8))();
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar5 & 0xffffff00;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x138),(uint *)&DAT_01436624);
  for (piVar6 = *(int **)(param_1 + 0x94); piVar6 != (int *)(param_1 + 0x90);
      piVar6 = FUN_00921580(piVar6)) {
    piVar1 = piVar6 + 0xe;
    if ((int *)*piVar1 != piVar1) {
      for (piVar4 = (int *)*piVar1; piVar4 != piVar1; piVar4 = (int *)*piVar4) {
        iVar5 = piVar4[2];
        piVar2 = (int *)(iVar5 + 0x244);
        LOCK();
        iVar3 = *piVar2;
        *piVar2 = *piVar2;
        UNLOCK();
        if (iVar3 != 0) {
          LOCK();
          *piVar2 = 0;
          UNLOCK();
          SP::cSPUISpace::UpdateCommButtons(iVar5 + 8);
        }
      }
      piVar4 = (int *)*piVar1;
      while (piVar4 != piVar1) {
        piVar2 = (int *)*piVar4;
        if ((int *)piVar4[2] != (int *)0x0) {
          (**(code **)(*(int *)piVar4[2] + 8))();
        }
        SP::cMeshSimplifier::Simplify((int)piVar4);
        piVar4 = piVar2;
      }
      *piVar1 = (int)piVar1;
      piVar6[0xf] = (int)piVar1;
    }
  }
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0x138));
  return;
}

void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,undefined4 param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *unaff_EBP;
  undefined4 *unaff_retaddr;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    uVar1 = sCalcPosRollover((ushort *)*param_3,param_3[1],(ushort *)param_2[4],param_2[5]);
    if (-1 < (int)uVar1) {
      iVar3 = 1;
      goto LAB_008d6870;
    }
  }
  iVar3 = 0;
LAB_008d6870:
  piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 8))
                            (0x24,0,*(undefined4 *)((int)this + 0x1c));
  if (piVar2 + 4 != (int *)0x0) {
    FUN_009337f0(piVar2 + 4,unaff_retaddr);
  }
  FUN_009216a0(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *unaff_EBP = piVar2;
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
bool __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,uint param_1,uint param_2)

{
  void *this_00;
  int iVar1;
  uint uVar2;
  int *local_8 [2];
  
  uVar2 = param_1;
  iVar1 = *(int *)((int)this + 0x458);
  if (param_1 != 0) {
    this_00 = (void *)((int)this + 0x444);
    FUN_00e5c780(this_00,(int *)local_8,&param_1);
    if ((char)param_2 == '\0') {
      if (local_8[0] != (int *)((int)this + 0x448)) {
        SP::nSpaceCheats::cCommandSpace::Execute(this_00,&param_2,local_8[0]);
        (**(code **)(*(int *)(uVar2 + 4) + 4))();
      }
    }
    else if (local_8[0] == (int *)((int)this + 0x448)) {
      (*(code *)**(undefined4 **)(uVar2 + 4))();
      param_2 = param_2 & 0xffffff00;
      GonzagoHintConditions(this_00,local_8,&param_1);
    }
  }
  return iVar1 != *(int *)((int)this + 0x458);
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  FUN_00429760(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)((int)_Dst + _Size);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  iVar2 = (int)this + 0x18;
  *(int *)iVar2 = iVar2;
  *(int *)((int)this + 0x1c) = iVar2;
  SP::nSpaceCheats::cCommandSpace::Execute(iVar2,(undefined4 *)param_1[6],param_1 + 6);
  return this;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  ushort *puVar2;
  uint uVar3;
  int *piVar4;
  ushort *puVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  int local_c;
  int local_8;
  void *local_4;
  
  puVar1 = param_2;
  piVar7 = (int *)((int)this + 4);
  bVar8 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    local_8 = param_2[1] - (int)*param_2 >> 1;
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar7 = piVar4;
      puVar5 = (ushort *)piVar7[4];
      local_c = piVar7[5] - (int)puVar5 >> 1;
      piVar4 = &local_c;
      if (local_8 <= local_c) {
        piVar4 = &local_8;
      }
      puVar2 = (ushort *)*param_2;
      for (iVar6 = *piVar4; iVar6 != 0; iVar6 = iVar6 + -1) {
        if (*puVar2 != *puVar5) {
          uVar3 = (-(uint)(*puVar2 < *puVar5) & 0xfffffffe) + 1;
          if (uVar3 != 0) goto LAB_008d6a85;
          break;
        }
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      if (local_8 < local_c) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = (uint)(local_c < local_8);
      }
LAB_008d6a85:
      bVar8 = (int)uVar3 < 0;
      if (bVar8) {
        piVar4 = (int *)piVar7[1];
      }
      else {
        piVar4 = (int *)*piVar7;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar7;
  local_4 = this;
  if (bVar8) {
    if (piVar7 == *(int **)((int)this + 8)) goto LAB_008d6adf;
    piVar4 = FUN_009215c0(piVar7);
  }
  uVar3 = sCalcPosRollover((ushort *)piVar4[4],piVar4[5],(ushort *)*puVar1,puVar1[1]);
  if (-1 < (int)uVar3) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_008d6adf:
  SP::nSpaceCheats::cCommandSpace::Execute(this,&param_2,piVar7,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
int __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,void *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int local_c;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x138),(uint *)&DAT_01436624);
  piVar4 = *(int **)((int)this + 0x94);
  local_c = 0;
  for (; piVar4 != (int *)((int)this + 0x90); piVar4 = FUN_00921580(piVar4)) {
    piVar1 = piVar4 + 4;
    if ((param_2 == (int *)0x0) || (cVar3 = (**(code **)(*param_2 + 4))(piVar1), cVar3 != '\0')) {
      if (param_1 != (void *)0x0) {
        piVar2 = *(int **)((int)param_1 + 4);
        if (piVar2 < *(int **)((int)param_1 + 8)) {
          *(int **)((int)param_1 + 4) = piVar2 + 3;
          if (piVar2 != (int *)0x0) {
            *piVar2 = *piVar1;
            piVar2[1] = piVar4[5];
            piVar2[2] = piVar4[6];
          }
        }
        else {
          FUN_004e3e10(param_1,piVar2,piVar1);
        }
      }
      local_c = local_c + 1;
    }
  }
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x138));
  return local_c;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    SP::nSpaceCheats::cCommandSpace::Execute(this,(undefined4 *)*param_1);
    iVar1 = param_1[4];
    puVar2 = (undefined4 *)param_1[1];
    if ((2 < (int)(param_1[6] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    (**(code **)(**(int **)((int)this + 0x18) + 0xc))(param_1,0x24);
    param_1 = puVar2;
  }
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  LPCRITICAL_SECTION this_00;
  LONG LVar1;
  uint uVar2;
  int local_24 [4];
  int local_14 [2];
  int local_c;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x138);
  FUN_009221b0(this_00,(uint *)&DAT_01436624);
  if (*param_1 == 0x2e) {
    param_1 = param_1 + 1;
  }
  if (*param_1 != 0) {
    local_24[0] = 0;
    local_24[1] = 0;
    local_24[2] = 0;
    cSPBoundingBox::Transform(local_24,param_1);
    SP::nSpaceCheats::cCommandSpace::Execute(local_14,local_24,(undefined4 *)&stack0x00000008);
    if ((2 < (int)(local_24[2] - local_24[0] & 0xfffffffeU)) && (local_24[0] != 0)) {
      SP::cMeshSimplifier::Simplify(local_24[0]);
    }
    SP::nSpaceCheats::cCommandSpace::Execute((void *)((int)this + 0x6c),local_24,local_14);
    if ((2 < (int)(local_c - local_14[0] & 0xfffffffeU)) && (local_14[0] != 0)) {
      SP::cMeshSimplifier::Simplify(local_14[0]);
    }
    LVar1 = SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
    return CONCAT31((int3)((uint)LVar1 >> 8),1);
  }
  uVar2 = SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  return uVar2 & 0xffffff00;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *unaff_ESI;
  undefined4 unaff_retaddr;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  FUN_00921580(param_2);
  FUN_00921880(param_2,(int *)((int)this + 4));
  SP::nProcLevelGen::DrawTerrainAlignedCircle(param_2 + 0xe);
  iVar1 = param_2[8];
  if ((2 < (int)(param_2[10] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  (**(code **)(**(int **)((int)this + 0x18) + 0xc))(param_2,0x48);
  *unaff_ESI = unaff_retaddr;
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  while (param_1 != (undefined4 *)0x0) {
    SP::nSpaceCheats::cCommandSpace::Execute(this,(undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    puVar4 = (undefined4 *)param_1[0xe];
    while (puVar4 != param_1 + 0xe) {
      puVar2 = (undefined4 *)*puVar4;
      if ((int *)puVar4[2] != (int *)0x0) {
        (**(code **)(*(int *)puVar4[2] + 8))();
      }
      SP::cMeshSimplifier::Simplify((int)puVar4);
      puVar4 = puVar2;
    }
    iVar3 = param_1[8];
    if ((2 < (int)(param_1[10] - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar3);
    }
    (**(code **)(**(int **)((int)this + 0x18) + 0xc))(param_1,0x48);
    param_1 = puVar1;
  }
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,int param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  undefined4 *unaff_EBP;
  
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 8))
                            (0x48,0,*(undefined4 *)((int)this + 0x1c));
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
    SP::nSpaceCheats::cCommandSpace::Execute(piVar1 + 8,param_3 + 4);
  }
  FUN_009216a0(piVar1,param_2,(undefined4 *)((int)this + 4),param_1);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *unaff_EBP = piVar1;
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
uint __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int *param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined4 in_EAX;
  uint uVar4;
  ulong uVar5;
  char *pcVar6;
  undefined1 uVar7;
  undefined4 uStack_9d4;
  undefined4 uStack_9d0;
  int iStack_9cc;
  undefined *puStack_9c8;
  undefined *puStack_9c4;
  undefined2 *puStack_9c0;
  int local_9b8 [13];
  char local_984;
  char local_983;
  char local_982 [254];
  short local_884 [32];
  WCHAR local_844 [260];
  int local_63c [139];
  wchar_t local_410 [260];
  wchar_t local_208 [259];
  undefined2 local_2;
  
  uVar7 = 0;
  if ((char)param_1[3] != '\0') {
    wcsncpy(local_208,(wchar_t *)param_1[7],0x104);
    local_2 = 0;
    while( true ) {
      FUN_0092fe60(local_844,local_208,L"DDFMap.txt");
      uVar4 = FUN_00931fa0(local_844);
      if ((char)uVar4 != '\0') break;
      FUN_0092fee0(local_844,8);
      uVar4 = FUN_009302b0(local_844,local_410,2);
      if (uVar4 != 2) {
        return uVar4 & 0xffffff00;
      }
    }
    SP::cSPUISpace::UpdateActiveToolCursor(local_63c,local_844);
    bVar3 = FUN_009318f0(local_63c,1,6,1,0);
    uVar7 = 0;
    if (bVar3) {
      FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x4e),(uint *)&DAT_01436624);
      bVar3 = false;
      FUN_009317b0((int)local_63c);
      FUN_0093b530(local_9b8,0x400,0,local_63c);
      uVar4 = SP::cGameNounManager::tGameDataVectorT_SP::cSimPlanetLowLOD_::_scalar_deleting_destructor(local_9b8,&local_984);
      while (uVar4 < 0xfffffffe) {
        if (((uVar4 < 0xc) || (local_984 != '0')) || ((local_983 != 'x' && (local_983 != 'X')))) {
          if ((4 < uVar4) && (local_984 == 'g')) {
            if ((local_982[0] == '0') && ((local_982[1] == 'x' || (local_982[1] == 'X')))) {
              uVar5 = strtoul(local_982 + 2,(char **)0x0,0x10);
              param_1[0x2b] = uVar5;
            }
            else {
              pcVar6 = local_982;
              do {
                cVar2 = *pcVar6;
                if ((((cVar2 == '\0') || (cVar2 == ' ')) || (cVar2 == '\t')) ||
                   ((cVar2 == '/' || (cVar2 == '#')))) break;
                pcVar6 = pcVar6 + 1;
              } while (pcVar6 < local_982 + 0xfd);
              puStack_9c8 = &_Src_01667bac;
              puStack_9c4 = &_Src_01667bac;
              *pcVar6 = '\0';
              puStack_9c0 = &DAT_01667bae;
              FUN_0041e050(&puStack_9c8,L"%hs!");
              uStack_9d4 = 0;
              uStack_9d0 = 0;
              iStack_9cc = 0;
              if ((code *)param_1[0x2d] == (code *)0x0) {
                (*(code *)PTR_FUN_0154c464)(&uStack_9d4,puStack_9c8,0,0,0,0);
              }
              else {
                (*(code *)param_1[0x2d])(puStack_9c8,0,puStack_9c8,&uStack_9d4);
              }
              param_1[0x2b] = iStack_9cc;
              if ((2 < (int)((int)puStack_9c0 - (int)puStack_9c8 & 0xfffffffeU)) &&
                 (puStack_9c8 != (undefined *)0x0)) {
                SP::cMeshSimplifier::Simplify((int)puStack_9c8);
              }
            }
          }
        }
        else {
          local_982[8] = 0;
          uVar5 = strtoul(local_982,(char **)0x0,0x10);
          uVar4 = 0;
          do {
            cVar2 = local_982[uVar4 + 9];
            if ((cVar2 == '\0') || (cVar2 < '!')) break;
            local_884[uVar4] = (short)cVar2;
            uVar4 = uVar4 + 1;
          } while (uVar4 < 0x1f);
          local_884[uVar4] = 0;
          if (!bVar3) {
            SP::nSpaceCheats::cCommandSpace::Execute(param_1 + 0x1b,(undefined4 *)param_1[0x1e]);
            piVar1 = param_1 + 0x1c;
            *piVar1 = (int)piVar1;
            param_1[0x1d] = (int)piVar1;
            param_1[0x1e] = 0;
            *(undefined1 *)(param_1 + 0x1f) = 0;
            param_1[0x20] = 0;
            bVar3 = true;
          }
          (**(code **)(*param_1 + 0x4c))(local_884,uVar5);
        }
        uVar4 = SP::cGameNounManager::tGameDataVectorT_SP::cSimPlanetLowLOD_::_scalar_deleting_destructor(local_9b8,&local_984);
      }
      uVar7 = 1;
      eastl::vector_EA::AutoRefCount_EA::UTFWin::IWindow_eastl::sp_vector_allocator_::DoInsertValue(local_9b8);
      SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0x4e));
    }
    in_EAX = FUN_00931e70(local_63c);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),uVar7);
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,undefined4 param_1,int *param_2)

{
  SP::nSpaceCheats::cCommandSpace::Execute(this,param_1,param_2);
  return param_1;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 * __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,undefined4 *param_1,uint *param_2)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if ((*param_2 == piVar2[4]) && (bVar4 = param_2[2] < (uint)piVar2[6], param_2[2] == piVar2[6])
         ) {
        bVar4 = param_2[1] < (uint)piVar2[5];
      }
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) {
      SP::nSpaceCheats::cCommandSpace::Execute(this,(int)&param_2,piVar2,(int *)param_2);
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar3 = FUN_009215c0(piVar2);
  }
  bVar4 = (uint)piVar3[4] < *puVar1;
  if ((piVar3[4] == *puVar1) && (bVar4 = (uint)piVar3[6] < puVar1[2], piVar3[6] == puVar1[2])) {
    bVar4 = (uint)piVar3[5] < puVar1[1];
  }
  if (bVar4) {
    SP::nSpaceCheats::cCommandSpace::Execute(this,(int)&param_2,piVar2,(int *)puVar1);
    *param_1 = param_2;
    *(undefined1 *)(param_1 + 1) = 1;
    return param_1;
  }
  *param_1 = piVar3;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1)

{
  int iVar1;
  
  SP::nSpaceCheats::cCommandSpace::Execute(param_1);
  SP::nSpaceCheats::cCommandSpace::Execute((void *)(param_1 + 0x8c),*(undefined4 **)(param_1 + 0x98));
  iVar1 = param_1 + 0x90;
  *(int *)(param_1 + 0x94) = iVar1;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined1 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  SP::nSpaceCheats::cCommandSpace::Execute((void *)(param_1 + 0x6c),*(undefined4 **)(param_1 + 0x78));
  iVar1 = param_1 + 0x70;
  *(int *)(param_1 + 0x74) = iVar1;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(int *)iVar1 = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 * __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,short *param_1,int param_2)

{
  int *this_00;
  int iVar1;
  short sVar2;
  short *psVar3;
  
  *(undefined ***)((int)this + 4) = &PTR_purecall_013f1ab0;
  *(undefined ***)this = &PTR_LAB_01408500;
  *(undefined ***)((int)this + 4) = &PTR_FUN_014084f0;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_EA::Swarm::ApplyTractorForce;
  *(undefined ***)((int)this + 4) = &PTR_anonymous_namespace_::Stream_Quad_V3F_C4B_T2F_cRibbonEffect_cITextureParticleRenderer_char;
  *(undefined1 *)((int)this + 0xc) = 0;
  if (param_2 == 0) {
    param_2 = SP::cUFOLocomotion::UpdateIdleHover();
  }
  *(int *)((int)this + 0x10) = param_2;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x15) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  this_00 = (int *)((int)this + 0x1c);
  *this_00 = (int)&_Src_01667bac;
  *(undefined **)((int)this + 0x20) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x24) = &DAT_01667bae;
  SP::cUFOLocomotion::UpdateIdleHover((void *)((int)this + 0x2c),*(undefined4 *)((int)this + 0x10),0x20,0x24);
  SP::cUFOLocomotion::UpdateIdleHover((void *)((int)this + 0x4c),*(undefined4 *)((int)this + 0x10),0x80,0x48);
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(void **)((int)this + 0x84) = (void *)((int)this + 0x2c);
  *(undefined4 *)((int)this + 0x88) = 0;
  iVar1 = (int)this + 0x70;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x74) = iVar1;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined1 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  iVar1 = (int)this + 0x90;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(int *)((int)this + 0xa4) = (int)this + 0x4c;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x94) = iVar1;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined1 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  FUN_009222a0((void *)((int)this + 0x138),(char *)0x0,'\x01');
  if (param_1 != (short *)0x0) {
    sVar2 = *param_1;
    psVar3 = param_1;
    while (sVar2 != 0) {
      psVar3 = psVar3 + 1;
      sVar2 = *psVar3;
    }
    FUN_00423650(this_00,param_1,param_1 + ((int)psVar3 - (int)param_1 >> 1));
    SP::cSPUISpace::UpdateActivePlanetInfo(this_00);
  }
  SP::cSPUIRares::Deactivate((undefined4 *)((int)this + 0xb8),0,0x20);
  return this;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int *param_1)

{
  code *pcVar1;
  int iVar2;
  
  *param_1 = (int)&PTR_EA::Swarm::ApplyTractorForce;
  param_1[1] = (int)&PTR_anonymous_namespace_::Stream_Quad_V3F_C4B_T2F_cRibbonEffect_cITextureParticleRenderer_char;
  if (param_1[6] != 0) {
    SP::nSpaceCheats::cCommandSpace::Execute((int)param_1);
  }
  if ((char)param_1[3] != '\0') {
    pcVar1 = *(code **)(*param_1 + 0x1c);
    *(undefined1 *)(param_1 + 3) = 0;
    (*pcVar1)();
  }
  SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0x4e));
  SP::nSpaceCheats::cCommandSpace::Execute(param_1 + 0x23,(undefined4 *)param_1[0x26]);
  SP::nSpaceCheats::cCommandSpace::Execute(param_1 + 0x1b,(undefined4 *)param_1[0x1e]);
  SP::cUFOLocomotion::UpdateIdleHover(param_1 + 0x13);
  SP::cUFOLocomotion::UpdateIdleHover(param_1 + 0xb);
  iVar2 = param_1[7];
  if ((2 < (int)(param_1[9] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  param_1[1] = (int)&PTR_purecall_013eb938;
  *param_1 = (int)&PTR_FUN_013effb8;
  return;
}

void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,uint *param_1,short *param_2,int param_3,undefined4 param_4,int *param_5)

{
  uint *puVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  short *psVar5;
  int *piVar6;
  undefined *local_60;
  undefined *local_5c;
  undefined2 *local_58;
  int local_50;
  undefined4 local_4c;
  undefined4 **local_48;
  undefined4 **local_44;
  uint local_38;
  uint local_34;
  uint local_30;
  int local_28 [2];
  int iStack_20;
  undefined4 local_10 [4];
  
  puVar1 = (uint *)((int)this + (param_1[1] >> 5 & 0x1f) * 4 + 0xb8);
  *puVar1 = *puVar1 | 1 << ((byte)param_1[1] & 0x1f);
  local_60 = &_Src_01667bac;
  local_5c = &_Src_01667bac;
  local_50 = param_3;
  local_48 = &local_48;
  local_4c = param_4;
  local_38 = *param_1;
  local_34 = param_1[1];
  local_30 = param_1[2];
  local_58 = &DAT_01667bae;
  local_44 = local_48;
  SP::nSpaceCheats::cCommandSpace::Execute(local_28,&local_60);
  SP::nSpaceCheats::cCommandSpace::Execute((void *)((int)this + 0x8c),&param_3,&local_38);
  iVar3 = param_3;
  if (*(int *)(param_3 + 0x20) == *(int *)(param_3 + 0x24)) {
    sVar2 = *param_2;
    psVar5 = param_2;
    while (sVar2 != 0) {
      psVar5 = psVar5 + 1;
      sVar2 = *psVar5;
    }
    FUN_00423650((void *)(param_3 + 0x20),param_2,param_2 + ((int)psVar5 - (int)param_2 >> 1));
  }
  piVar4 = param_5;
  if (param_5 != (int *)0x0) {
    (**(code **)(*param_5 + 4))();
    iVar3 = *(int *)(iVar3 + 0x38);
    piVar6 = (int *)SP::cMeshSimplifier::Simplify(0xc,"EASTL",0);
    if (piVar6 + 2 != (int *)0x0) {
      piVar6[2] = (int)piVar4;
      (**(code **)(*piVar4 + 4))();
    }
    *piVar6 = iVar3;
    piVar6[1] = *(int *)(iVar3 + 4);
    **(undefined4 **)(iVar3 + 4) = piVar6;
    *(int **)(iVar3 + 4) = piVar6;
    (**(code **)(*piVar4 + 8))();
  }
  SP::nProcLevelGen::DrawTerrainAlignedCircle(local_10);
  if ((2 < (int)(iStack_20 - local_28[0] & 0xfffffffeU)) && (local_28[0] != 0)) {
    SP::cMeshSimplifier::Simplify(local_28[0]);
  }
  SP::nProcLevelGen::DrawTerrainAlignedCircle(&local_48);
  if ((2 < (int)((int)local_58 - (int)local_60 & 0xfffffffeU)) && (local_60 != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_60);
  }
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,wint_t *param_1,int param_2,int param_3,void *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  __time64_t _Var5;
  uint local_834;
  undefined4 local_830;
  undefined4 local_82c;
  LPCRITICAL_SECTION local_828;
  int local_824;
  wchar_t local_820 [260];
  wchar_t local_618 [260];
  short local_410 [520];
  
  uVar4 = 0;
  SP::cSPUISpace::UpdateCaptureBarsVisibility_cStarRecord(local_410,param_1);
  iVar1 = SP::cSPUISpace::DisplayStarPlanet(local_410);
  local_834 = 0;
  local_830 = 0;
  local_82c = 0;
  FUN_00930c30(local_410,local_820,0x100);
  iVar2 = _wcsicmp(local_820,L"DDFMap");
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = _wcsicmp(local_820,L"DDFList");
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = FUN_008d5e10(this,local_820,iVar1,param_1,(int)&local_834);
  if ((char)uVar3 == '\0') {
    return 0;
  }
  local_828 = (LPCRITICAL_SECTION)((int)this + 0x138);
  FUN_009221b0(local_828,(uint *)&DAT_01436624);
  cSPUIMinimapWin::HandleMessage((void *)((int)this + 0x8c),&local_824,&local_834);
  FUN_0092fe60(local_618,*(short **)((int)this + 0x1c),(short *)param_1);
  _Var5 = CONCAT44(param_3,param_2);
  if (local_824 == (int)this + 0x90) {
    if (param_2 == 0 && param_3 == 0) {
      _Var5 = SP::sGetChildBottomRightVisiblePoint(local_618,2);
    }
    SP::nSpaceCheats::cCommandSpace::Execute(this,&local_834,(short *)param_1,(int)_Var5,(int)((ulonglong)_Var5 >> 0x20),
                 (int *)0x0);
    if (*(int *)((int)this + 0xb0) != 0) {
      (**(code **)(**(int **)((int)this + 0xb0) + 0x80))();
    }
  }
  else {
    if (param_2 == 0 && param_3 == 0) {
      _Var5 = SP::sGetChildBottomRightVisiblePoint(local_618,2);
    }
    if ((*(int *)(local_824 + 0x30) == (int)_Var5) &&
       (*(int *)(local_824 + 0x34) == (int)((ulonglong)_Var5 >> 0x20))) goto LAB_008d7941;
    *(__time64_t *)(local_824 + 0x30) = _Var5;
  }
  uVar4 = 1;
  if (param_4 != (void *)0x0) {
    uVar4 = 1;
    FUN_004e19a0(param_4,&local_834);
  }
LAB_008d7941:
  SP::cGenesisDeviceToolStrategy::DoToolAction(local_828);
  return uVar4;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_54;
  int local_50 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30 [2];
  int local_28;
  int local_20;
  int local_1c;
  int local_18;
  
  local_54 = 0;
  if (*(char *)((int)this + 0xc) != '\0') {
    uVar1 = SP::cSPUISpace::SetToolTip(*(LPCWSTR *)((int)this + 0x1c));
    if ((char)uVar1 != '\0') {
      SP::nSpaceCheats::cCommandSpace::Execute(this);
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_50[0] = SP::cUFOLocomotion::UpdateIdleHover();
      local_50[1] = 0;
      FUN_005f9680(local_30,local_50);
      if (*(char *)((int)this + 0x15) == '\0') {
        FUN_0092ef40(*(short **)((int)this + 0x1c),local_30,(short *)0x0,2,0x100000,'\x01');
      }
      else {
        FUN_0092f220(&local_40,*(short **)((int)this + 0x1c),local_30,(short *)0x0,2,'\x01',0,
                     0x100000,1);
      }
      local_50[0] = local_18;
      iVar3 = local_1c;
      iVar4 = local_28;
      iVar5 = local_20;
      if (local_28 != local_18) {
        do {
          iVar2 = SP::nSpaceCheats::cCommandSpace::Execute(this,*(wint_t **)(iVar4 + 4),*(int *)(iVar4 + 0x20),
                               *(int *)(iVar4 + 0x24),param_1);
          local_54 = local_54 + iVar2;
          iVar4 = iVar4 + 0x30;
          if (iVar4 == iVar5) {
            iVar4 = *(int *)(iVar3 + 4);
            iVar3 = iVar3 + 4;
            iVar5 = iVar4 + 0xc0;
          }
        } while (iVar4 != local_50[0]);
      }
      eastl::hashtable_SP::cCubeMapIndex_eastl::pair_SP::cCubeMapIndex_const_SP::cPlanetModel::cBoundaryPointInfo_eastl::fixed_hashtable_allocator_513_36_2048_4_0_1_eastl::use_first_eastl::pair_SP::cCubeMapIndex_const_SP::cPlanetModel::cBoundaryPointInfo_SP::cPlanetModel::cCubeMapIndexEqual_SP::cPlanetModel::cCubeCornerHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::find(local_30);
      return local_54;
    }
  }
  return 0;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  SP::nSpaceCheats::cCommandSpace::Execute(this);
  if ((param_1 & 1) != 0) {
    SP::cUFOLocomotion::UpdateIdleHover((int)this);
  }
  return this;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 * __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = SP::cUFOLocomotion::UpdateIdleHover(0x70,*(int **)((int)this + 0x10),"Resource/PFRecordRead");
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = SP::nSpaceCheats::cCommandSpace::Execute(puVar1,param_2,param_3,this);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

undefined4 * __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = SP::cUFOLocomotion::UpdateIdleHover(0x70,*(int **)((int)this + 0x10),"Resource/PFRecordRead");
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = SP::nSpaceCheats::cCommandSpace::Execute(puVar1,param_2,param_3,this);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
bool __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x68))();
  if (cVar1 == '\0') {
    if (param_1[0xb4] == 0) {
      iVar2 = (**(code **)(*param_1 + 0x84))(3);
      param_1[0xb4] = iVar2;
    }
    return false;
  }
  cVar1 = (**(code **)(*param_1 + 0x78))();
  return cVar1 != '\0';
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 * __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = SP::cUFOLocomotion::UpdateIdleHover(0x4c,*(int **)(param_1 + 0x10),"Resource/PFIndexModifiable");
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = SP::nSpaceCheats::cCommandSpace::Execute(puVar1,*(undefined4 *)(param_1 + 0x10));
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall SP::nSpaceCheats::cCommandSpace::Execute(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
                    // WARNING: Could not recover jumptable at 0x008d83a4. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)*param_1)();
    return;
  }
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  LPCRITICAL_SECTION this;
  undefined4 uVar5;
  undefined4 uStack_c;
  LPCRITICAL_SECTION p_Stack_8;
  LPCRITICAL_SECTION local_4;
  
  this = (LPCRITICAL_SECTION)(param_1 + 0x9c);
  local_4 = this;
  FUN_009221b0(this,(uint *)&DAT_01436788);
  if ((int *)param_1[0xb4] != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)param_1[0xb4] + 4))();
    if (cVar2 != '\0') goto LAB_008d848d;
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x84))(3);
  if ((int *)param_1[0xb4] != (int *)0x0) {
    iVar4 = (**(code **)(*(int *)param_1[0xb4] + 0xc))();
    if (iVar4 != 0) {
      uStack_c = 0;
      cVar2 = (**(code **)(*(int *)param_1[0xb4] + 0x38))(&stack0xfffffff0,&uStack_c,iVar4,0);
      if (cVar2 != '\0') {
        uVar5 = 0;
        (**(code **)(*piVar3 + 0x34))(0,uStack_c,iVar4,0);
        (**(code **)(*(int *)param_1[4] + 0xc))(uVar5,0);
      }
    }
    (**(code **)(*param_1 + 0x88))(param_1[0xb4]);
    this = p_Stack_8;
  }
  pcVar1 = *(code **)(*param_1 + 0x90);
  param_1[0xb4] = (int)piVar3;
  (*pcVar1)();
LAB_008d848d:
  SP::cGenesisDeviceToolStrategy::DoToolAction(this);
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
uint __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,int *param_1,uint param_2)

{
  uint in_EAX;
  uint uVar1;
  int iVar2;
  
  uVar1 = in_EAX & 0xffffff00;
  if ((*(uint *)((int)this + 0x14) != 0) && ((*(uint *)((int)this + 0x14) & 2) != 0)) {
    iVar2 = SP::nSpaceCheats::cCommandSpace::Execute((void *)((int)this + 0x33c),param_2);
    *param_1 = iVar2;
    uVar1 = CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return uVar1;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,uint param_1,int param_2,char param_3)

{
  undefined4 in_EAX;
  undefined4 uVar1;
  
  if ((param_1 == 0) || (in_EAX = 0, param_2 == 0)) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  if (((*(byte *)((int)this + 0x334) & 0x10) != 0) && (param_3 == '\0')) {
    uVar1 = SP::nSpaceCheats::cCommandSpace::Execute((void *)((int)this + 0x35c),param_1,param_2);
    *(undefined1 *)((int)this + 0x37c) = 1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  uVar1 = SP::nSpaceCheats::cCommandSpace::Execute((void *)((int)this + 0x33c),param_1,param_2);
  *(undefined1 *)((int)this + 0x37c) = 1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,undefined4 param_1,float param_2)

{
  *(undefined4 *)((int)this + 0x334) = param_1;
  if (0.0 <= param_2) {
    *(float *)((int)this + 0x338) = param_2;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  *(undefined1 *)((int)this + 0x2e0) = param_1;
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,undefined4 param_1,int param_2)

{
  if ((*(char *)((int)this + 0x2e0) != '\0') && (param_2 - 0x32U < 0xf423cf)) {
    return 1;
  }
  return 0;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int *param_1)

{
  int *piVar1;
  undefined4 in_EAX;
  
  if ((char)param_1[3] != '\0') {
    if (param_1[5] != 0) {
      (**(code **)(*param_1 + 0x1c))();
    }
    in_EAX = (**(code **)(*param_1 + 0x88))(param_1[0xb4]);
    param_1[0xb4] = 0;
    piVar1 = (int *)param_1[0x98];
    if (piVar1 != (int *)0x0) {
      param_1[0x98] = 0;
      in_EAX = (**(code **)(*piVar1 + 8))();
    }
    *(undefined1 *)(param_1 + 3) = 0;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  int *piVar1;
  uint in_EAX;
  
  if (*(int *)((int)this + 0x14) == 0) {
    piVar1 = *(int **)((int)this + 0x260);
    if (param_1 != piVar1) {
      if (param_1 != (int *)0x0) {
        in_EAX = (**(code **)(*param_1 + 4))();
      }
      *(int **)((int)this + 0x260) = param_1;
      if (piVar1 != (int *)0x0) {
        in_EAX = (**(code **)(*piVar1 + 8))();
      }
    }
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,undefined4 param_1,undefined4 param_2)

{
  LPCRITICAL_SECTION this_00;
  undefined4 uVar1;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x270);
  FUN_009221b0(this_00,(uint *)&DAT_01436788);
  if (*(int *)((int)this + 0x14) != 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x2d0) + 0x1c))(param_1,param_2);
    SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
    return uVar1;
  }
  SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  return 0;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  LPCRITICAL_SECTION this_00;
  undefined4 uVar1;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x270);
  FUN_009221b0(this_00,(uint *)&DAT_01436788);
  if (*(int *)((int)this + 0x14) != 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x2d0) + 0x20))(param_1);
    SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
    return uVar1;
  }
  SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  return 0;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined1 __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  float fVar4;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x270),(uint *)&DAT_01436788);
  uVar3 = 0;
  if ((*(int *)(param_1 + 0x2fc) == 0) && (*(int *)(param_1 + 0x14) != 0)) {
    iVar1 = *(int *)(param_1 + 0x33c);
    iVar2 = SP::nSpaceCheats::cCommandSpace::Execute(param_1 + 0x33c);
    fVar4 = (float)iVar2 / (float)iVar1;
    if (*(float *)(param_1 + 0x338) <= fVar4 && fVar4 != *(float *)(param_1 + 0x338)) {
      uVar3 = 1;
    }
  }
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0x270));
  return uVar3;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 __thiscall SP::nSpaceCheats::cCommandSpace::Execute(undefined4 param_1,ushort *param_2,int param_3,uint param_4,byte *param_5)

{
  bool bVar1;
  undefined3 extraout_var;
  uint uVar2;
  uint uVar3;
  
  bVar1 = SP::cSPUIRares::Deactivate(param_2);
  uVar2 = CONCAT31(extraout_var,bVar1);
  if (bVar1) {
    uVar2 = FUN_0092ca60(param_2,param_3,(byte *)0x0,0);
    if (uVar2 == param_4) {
      uVar3 = uVar2;
      if ((param_3 != 0) && (uVar2 != 0)) {
        uVar3 = FUN_0092ca60(param_2,param_3,param_5,param_4);
        uVar2 = 0;
        if (uVar3 == 0) goto LAB_008d8886;
      }
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
LAB_008d8886:
  return uVar2 & 0xffffff00;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  uint3 uVar2;
  undefined4 uVar1;
  
  if (*(int *)((int)this + 0x264) == 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x260) + 0x28))(param_1,0);
    return uVar1;
  }
  uVar2 = (uint3)(param_1 >> 8);
  if (*(uint *)((int)this + 0x268) <= param_1) {
    return (uint)uVar2 << 8;
  }
  *(uint *)((int)this + 0x26c) = param_1;
  return CONCAT31(uVar2,1);
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
size_t __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,void *param_1,size_t param_2)

{
  int iVar1;
  size_t sVar2;
  
  if (*(int *)((int)this + 0x264) != 0) {
    iVar1 = *(int *)((int)this + 0x26c);
    if (*(uint *)((int)this + 0x268) < iVar1 + param_2) {
      param_2 = *(uint *)((int)this + 0x268) - iVar1;
    }
    memcpy(param_1,(void *)(iVar1 + *(int *)((int)this + 0x264)),param_2);
    *(int *)((int)this + 0x26c) = *(int *)((int)this + 0x26c) + param_2;
    return param_2;
  }
                    // WARNING: Could not recover jumptable at 0x008d8925. Too many branches
                    // WARNING: Treating indirect jump as call
  sVar2 = (**(code **)(**(int **)((int)this + 0x260) + 0x30))();
  return sVar2;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x264) != 0) {
    return *(undefined4 *)(param_1 + 0x268);
  }
                    // WARNING: Could not recover jumptable at 0x008d894b. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(**(int **)(param_1 + 0x260) + 0x1c))();
  return uVar1;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1)

{
  undefined4 in_EAX;
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x264) != 0) {
    *(undefined4 *)(param_1 + 0x26c) = 0;
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
                    // WARNING: Could not recover jumptable at 0x008d8971. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(**(int **)(param_1 + 0x260) + 0x18))();
  return uVar1;
}

// WARNING: Removing unreachable block (ram,0x008d8b20)

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
char __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,uint param_1,int param_2,char param_3)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  
  if (*(int *)((int)this + 0x14) != 0) {
    return '\0';
  }
  if (*(int *)((int)this + 0x264) != 0) {
    if ((((byte)param_1 & 3) == 1) &&
       (((param_2 == 3 || (param_2 == 6)) &&
        (cVar2 = (**(code **)(*(int *)this + 100))(), cVar2 != '\0')))) {
      *(uint *)((int)this + 0x14) = param_1;
      return '\x01';
    }
    return '\0';
  }
  if (param_3 != '\0') {
    *(uint *)((int)this + 0x18) = param_1;
    return '\x01';
  }
  if (*(char *)((int)this + 0xc) == '\0') {
    return '\0';
  }
  uVar1 = (uint)((param_1 & 2) != 0) * 2 + 1;
  *(uint *)((int)this + 0x14) = uVar1;
  if (*(int **)((int)this + 0x260) == (int *)0x0) {
    (**(code **)(*(int *)((int)this + 0x30) + 0x3c))(*(undefined4 *)((int)this + 0x20));
    cVar2 = (**(code **)(*(int *)((int)this + 0x30) + 0x4c))
                      (*(undefined4 *)((int)this + 0x14),param_1,1,2);
    if (cVar2 == '\0') goto LAB_008d8b18;
    SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo((void *)((int)this + 0x260),(int *)((int)this + 0x30));
  }
  else {
    uVar3 = (**(code **)(**(int **)((int)this + 0x260) + 0x10))();
    if ((uVar3 & uVar1) != uVar1) {
      *(undefined4 *)((int)this + 0x14) = 0;
      return '\0';
    }
  }
  iVar4 = SP::nSpaceCheats::cCommandSpace::Execute((int)this);
  if ((iVar4 != 0) ||
     (((*(byte *)((int)this + 0x14) & 2) != 0 &&
      (cVar2 = (**(code **)(*(int *)this + 0x6c))(), cVar2 != '\0')))) {
    cVar2 = (**(code **)(*(int *)this + 100))();
    if (cVar2 != '\0') {
      return cVar2;
    }
    (**(code **)(**(int **)((int)this + 0x2d0) + 0x10))();
    cVar2 = '\0';
    if ((*(char *)((int)this + 0x1d) != '\0') && ((*(byte *)((int)this + 0x14) & 2) != 0)) {
      cVar2 = (**(code **)(*(int *)this + 0x6c))();
      if (cVar2 == '\0') goto LAB_008d8b0d;
      (**(code **)(*(int *)this + 0x90))();
      *(undefined1 *)((int)this + 0x2d4) = 1;
    }
    if (cVar2 != '\0') {
      return cVar2;
    }
  }
LAB_008d8b0d:
  SP::nSpaceCheats::cCommandSpace::Execute((int)this);
LAB_008d8b18:
  *(undefined4 *)((int)this + 0x14) = 0;
  return '\0';
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
uint __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int *param_1)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  
  uVar2 = in_EAX & 0xffffff00;
  if (param_1[5] != 0) {
    iVar1 = param_1[0xbf];
    while (iVar1 != 0) {
      uVar2 = (**(code **)(*param_1 + 0x3c))(*(undefined4 *)(param_1[0xbc] + 0x1c));
      iVar1 = param_1[0xbf];
    }
    uVar2 = CONCAT31((int3)(uVar2 >> 8),1);
  }
  return uVar2;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  LONG LVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  uint uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined2 uStack_4;
  char cStack_2;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x270),(uint *)&DAT_01436788);
  puVar1 = param_1;
  uVar6 = 0;
  uVar7 = 0;
  if (((((*(uint *)((int)this + 0x14) & 2) != 0) && (*(uint *)((int)this + 0x14) != 0)) &&
      (iVar3 = (**(code **)(**(int **)((int)this + 0x2d0) + 0x28))(param_1), uVar7 = uVar6,
      iVar3 != 0)) &&
     (piVar4 = (int *)cSPUIMinimapWin::HandleMessage((void *)((int)this + 0x2e8),(int *)&param_1,puVar1),
     *piVar4 == (int)this + 0x2ec)) {
    (**(code **)(*(int *)this + 0x8c))();
    uStack_4 = 0;
    uStack_10 = 0;
    iStack_c = 0;
    uStack_8 = 0;
    cStack_2 = '\0';
    cVar2 = (**(code **)(**(int **)((int)this + 0x2d0) + 0x30))(puVar1,&uStack_10);
    if (cVar2 != '\0') {
      SP::nSpaceCheats::cCommandSpace::Execute(this,uStack_10,iStack_c,cStack_2 == '\0');
      uVar7 = 1;
      *(undefined1 *)((int)this + 0x2d4) = 1;
    }
  }
  LVar5 = SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x270));
  return CONCAT31((int3)((uint)LVar5 >> 8),uVar7);
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int *param_1)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 local_60 [12];
  int local_54;
  int local_50;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_20;
  
  uVar2 = param_1[0x97];
  if (param_1[0x99] == 0) {
    uVar2 = (**(code **)(*(int *)param_1[0x98] + 0x28))(uVar2,0);
    if ((char)uVar2 == '\0') goto LAB_008d8d86;
  }
  else {
    if ((uint)param_1[0x9a] <= uVar2) goto LAB_008d8d86;
    param_1[0x9b] = uVar2;
  }
  memset(local_60,0,0x60);
  uVar2 = SP::nSpaceCheats::cCommandSpace::Execute(param_1,local_60,0x60);
  if (uVar2 == 0x60) {
    param_1[0xc2] = local_54;
    param_1[0xc6] = local_44;
    param_1[0xc3] = local_50;
    param_1[0xc4] = local_48;
    param_1[0xc5] = 0;
    param_1[199] = 0;
    param_1[200] = local_40;
    param_1[0xc9] = local_20;
    if (local_20 == 0) {
      param_1[0xc9] = local_38;
    }
    pcVar1 = *(code **)(*param_1 + 0x74);
    param_1[0xca] = local_3c;
    param_1[0xcb] = local_34;
    uVar3 = (*pcVar1)(local_60);
    if ((char)uVar3 != '\0') {
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar2 = SP::nSpaceCheats::cCommandSpace::Execute((wchar_t *)param_1[8]);
    param_1[0x97] = uVar2;
    if (uVar2 == 0xffffffff) {
      param_1[0x97] = 0;
      return 0xffffff00;
    }
    if (DAT_01667a90 == '\0') {
      DAT_01667a90 = 1;
      uVar3 = (**(code **)(*param_1 + 0x68))();
      DAT_01667a90 = 0;
      return uVar3;
    }
  }
LAB_008d8d86:
  return uVar2 & 0xffffff00;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x264) != 0) {
    (**(code **)(**(int **)(param_1 + 0x2d0) + 0x40))(0,*(undefined4 *)(param_1 + 0x268));
    return;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0x260) + 0x1c))();
  (**(code **)(**(int **)(param_1 + 0x2d0) + 0x40))(0,uVar1);
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
bool __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,void *param_1,int param_2,size_t param_3)

{
  LPCRITICAL_SECTION this_00;
  char cVar1;
  uint uVar2;
  size_t sVar3;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x2a0);
  FUN_009221b0(this_00,(uint *)&DAT_01436788);
  if (*(int *)((int)this + 0x14) != 0) {
    uVar2 = *(int *)((int)this + 0x25c) + param_2;
    if (*(int *)((int)this + 0x264) == 0) {
      cVar1 = (**(code **)(**(int **)((int)this + 0x260) + 0x28))(uVar2,0);
      if (cVar1 == '\0') goto LAB_008d90ca;
    }
    else {
      if (*(uint *)((int)this + 0x268) <= uVar2) goto LAB_008d90ca;
      *(uint *)((int)this + 0x26c) = uVar2;
    }
    sVar3 = SP::nSpaceCheats::cCommandSpace::Execute(this,param_1,param_3);
    SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
    return sVar3 != 0xffffffff;
  }
LAB_008d90ca:
  SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  return false;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined1 __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,undefined4 param_1,int param_2,undefined4 param_3)

{
  LPCRITICAL_SECTION this_00;
  undefined1 uVar1;
  undefined4 uVar2;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x2a0);
  FUN_009221b0(this_00,(uint *)&DAT_01436788);
  if ((*(uint *)((int)this + 0x14) != 0) && ((*(uint *)((int)this + 0x14) & 2) != 0)) {
    uVar2 = SP::nSpaceCheats::cCommandSpace::Execute(this,*(int *)((int)this + 0x25c) + param_2);
    if ((char)uVar2 != '\0') {
      if (*(int *)((int)this + 0x264) != 0) {
        SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
        return 0;
      }
      uVar1 = (**(code **)(**(int **)((int)this + 0x260) + 0x38))(param_1,param_3);
      SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
      return uVar1;
    }
  }
  SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  return 0;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
bool __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,void *param_1,uint param_2)

{
  LPCRITICAL_SECTION this_00;
  bool bVar1;
  int *piVar2;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x270);
  FUN_009221b0(this_00,(uint *)&DAT_01436788);
  if (*(int *)((int)this + 0x14) != 0) {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x2d0) + 0x28))(param_1);
    if ((uint)piVar2[1] < param_2) {
      param_2 = piVar2[1];
    }
    bVar1 = SP::nSpaceCheats::cCommandSpace::Execute(this,param_1,*piVar2,param_2);
    SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
    return bVar1;
  }
  SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  return false;
}

undefined4 __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,undefined1 *param_1,uint param_2,int *param_3,uint *param_4,
            undefined2 *param_5)

{
  uint in_EAX;
  uint uVar1;
  int iVar2;
  void *pvVar3;
  void *unaff_ESI;
  bool bVar4;
  
  bVar4 = *param_3 == 0;
  if (param_2 - 1 < 39999999) {
    *param_5 = 0xffff;
    uVar1 = FUN_0092c9f0(param_1,param_2,(undefined2 *)0x0,0,1);
    if ((bVar4) && (uVar1 != 0)) {
      *param_4 = uVar1;
      iVar2 = (**(code **)(**(int **)((int)this + 0x10) + 8))(uVar1,"Resource/PackedRecord",0);
      *param_3 = iVar2;
    }
    uVar1 = 0;
    if ((undefined2 *)*param_3 != (undefined2 *)0x0) {
      uVar1 = FUN_0092c9f0(param_1,param_2,(undefined2 *)*param_3,*param_4,(250000 < param_2) + 1);
      *param_4 = uVar1;
      if (uVar1 != 0xffffffff) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      *param_4 = 0;
      uVar1 = 0xffffffff;
      if ((bVar4) && (uVar1 = 0, *param_3 != 0)) {
        uVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0xc))(*param_3,0);
        *param_3 = 0;
      }
    }
    return uVar1 & 0xffffff00;
  }
  if (bVar4) {
    *param_4 = param_2;
    pvVar3 = (void *)(**(code **)(**(int **)((int)this + 0x10) + 8))
                               (param_2,"Resource/PackedRecord",0);
    *param_3 = (int)pvVar3;
    pvVar3 = memcpy(pvVar3,unaff_ESI,param_2);
    return CONCAT31((int3)((uint)pvVar3 >> 8),1);
  }
  if (param_2 <= *param_4) {
    *param_4 = param_2;
    pvVar3 = memcpy((void *)*param_3,param_1,param_2);
    return CONCAT31((int3)((uint)pvVar3 >> 8),1);
  }
  *param_4 = 0;
  return in_EAX & 0xffffff00;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined1 __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,uint param_1,byte *param_2,size_t param_3)

{
  bool bVar1;
  ushort *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int unaff_EBX;
  undefined4 unaff_EDI;
  
  uVar4 = 0;
  if (param_2 != (byte *)0x0) {
    puVar2 = (ushort *)(**(code **)(**(int **)((int)this + 0x10) + 8))(param_3,"Resource/Raw",0);
    if (puVar2 != (ushort *)0x0) {
      bVar1 = SP::nSpaceCheats::cCommandSpace::Execute(this,puVar2,unaff_EBX,param_3);
      uVar4 = 0;
      if (bVar1) {
        uVar3 = SP::nSpaceCheats::cCommandSpace::Execute(unaff_EDI,puVar2,param_3,param_1,param_2);
        uVar4 = (undefined1)uVar3;
      }
      (**(code **)(**(int **)((int)this + 0x10) + 0xc))(puVar2,0);
    }
    return uVar4;
  }
  return uVar4;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 *unaff_EBX;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar1 = FUN_00921580(param_2);
  FUN_00921880(param_2,(int *)((int)this + 4));
  (**(code **)(**(int **)((int)this + 0x18) + 0xc))(param_2,0x20);
  *unaff_EBX = piVar1;
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int *param_1)

{
  int iVar1;
  
  *param_1 = (int)&PTR_EA::Swarm::ApplyTractorForce;
  param_1[1] = (int)&PTR_EA::Swarm::ApplyTractorForce;
  SP::nSpaceCheats::cCommandSpace::Execute(param_1);
  SP::nSpaceCheats::cCommandSpace::Execute((int)(param_1 + 0xd7));
  SP::nSpaceCheats::cCommandSpace::Execute((int)(param_1 + 0xcf));
  FUN_008de4f0(param_1 + 0xba,(undefined4 *)param_1[0xbd]);
  SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0xa8));
  SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0x9c));
  if ((int *)param_1[0x98] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x98] + 8))();
  }
  FUN_00931e70(param_1 + 0xc);
  iVar1 = param_1[8];
  if ((2 < (int)(param_1[10] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  param_1[1] = (int)&PTR_purecall_013eb938;
  *param_1 = (int)&PTR_FUN_013effb8;
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  
  if (*(uint *)((int)this + 0x14) == 0) {
    cVar3 = '\x01';
  }
  else {
    if ((*(uint *)((int)this + 0x14) & 2) == 0) {
      cVar3 = '\x01';
    }
    else {
      uVar2 = SP::nSpaceCheats::cCommandSpace::Execute(this);
      cVar3 = (char)uVar2;
      if ((param_1 != '\0') && (cVar3 != '\0')) {
        (**(code **)(*(int *)this + 0x24))();
      }
    }
    if (*(int *)((int)this + 0x264) == 0) {
      (**(code **)(**(int **)((int)this + 0x260) + 0x18))();
      *(undefined4 *)((int)this + 0x14) = 0;
    }
    else {
      *(undefined4 *)((int)this + 0x26c) = 0;
      *(undefined4 *)((int)this + 0x14) = 0;
    }
  }
  if ((*(int *)((int)this + 0x260) == (int)this + 0x30) &&
     (piVar1 = *(int **)((int)this + 0x260), piVar1 != (int *)0x0)) {
    *(undefined4 *)((int)this + 0x260) = 0;
    (**(code **)(*piVar1 + 8))();
  }
  (**(code **)(*(int *)this + 0x88))(*(undefined4 *)((int)this + 0x2d0));
  *(undefined4 *)((int)this + 0x2d0) = 0;
  SP::nSpaceCheats::cCommandSpace::Execute((void *)((int)this + 0x33c),0);
  SP::nSpaceCheats::cCommandSpace::Execute((void *)((int)this + 0x35c),0);
  return cVar3;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  if ((*(byte *)((int)this + 0x14) & 2) != 0) {
    FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x270),(uint *)&DAT_01436788);
    puVar1 = param_1;
    iVar4 = 0;
    if (*(int *)((int)this + 0x14) != 0) {
      puVar2 = (undefined4 *)cSPUIMinimapWin::HandleMessage((void *)((int)this + 0x2e8),(int *)&param_1,param_1);
      for (piVar3 = (int *)*puVar2;
          (((piVar3 != (int *)((int)this + 0x2ec) && (piVar3[4] == *puVar1)) &&
           (piVar3[5] == puVar1[1])) && (piVar3[6] == puVar1[2])); piVar3 = FUN_00921580(piVar3)) {
        iVar4 = iVar4 + 1;
      }
    }
    SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 0x270));
    return iVar4;
  }
  return 0;
}

// WARNING: Removing unreachable block (ram,0x008d966b)

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
char __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  undefined4 uStack_c;
  undefined4 auStack_8 [2];
  
  if (*(uint *)((int)param_1 + 0x14) == 0) {
    return '\x01';
  }
  if ((*(uint *)((int)param_1 + 0x14) & 2) == 0) {
    return '\x01';
  }
  if (*(char *)((int)param_1 + 0x2d4) == '\0') {
    return '\x01';
  }
  uVar3 = (**(code **)(**(int **)((int)param_1 + 0x2d0) + 0xc))();
  auStack_8[0] = 0;
  uStack_c = 0;
  cVar2 = (**(code **)(**(int **)((int)param_1 + 0x2d0) + 0x38))(auStack_8,&uStack_c,uVar3);
  if (cVar2 == '\0') {
    return '\0';
  }
  iVar1 = *(int *)((int)param_1 + 0x32c);
  *(undefined1 *)((int)param_1 + 0x330) = 1;
  *(undefined4 *)((int)param_1 + 0x328) = uVar3;
  *(undefined4 *)((int)param_1 + 0x32c) = 1;
  if ((iVar1 != 1) || ((*(byte *)((int)param_1 + 0x334) & 0x10) != 0)) {
    uVar3 = SP::nSpaceCheats::cCommandSpace::Execute(param_1,*(uint *)((int)param_1 + 0x324),iVar1,'\0');
    cVar2 = '\0';
    if ((char)uVar3 == '\0') goto LAB_008d974b;
    *(undefined4 *)((int)param_1 + 0x324) = 0;
    uVar3 = SP::nSpaceCheats::cCommandSpace::Execute(param_1,(int *)&stack0xffffffec,*(uint *)((int)param_1 + 0x32c));
    *(undefined4 *)((int)param_1 + 0x324) = 0;
    if ((char)uVar3 == '\0') {
      *(undefined4 *)((int)param_1 + 0x328) = 0;
      *(undefined4 *)((int)param_1 + 0x324) = 0;
      *(undefined4 *)((int)param_1 + 0x32c) = 0;
      cVar2 = '\0';
      goto LAB_008d974b;
    }
  }
  cVar2 = SP::nSpaceCheats::cCommandSpace::Execute(param_1,unaff_EBX,*(int *)((int)param_1 + 0x324),1);
  if (cVar2 == '\0') {
    if (*(uint *)((int)param_1 + 0x324) != 0) {
      SP::nSpaceCheats::cCommandSpace::Execute(param_1,*(uint *)((int)param_1 + 0x324),*(int *)((int)param_1 + 0x32c),'\0');
      *(undefined4 *)((int)param_1 + 0x32c) = 0;
      *(undefined4 *)((int)param_1 + 0x324) = 0;
      *(undefined4 *)((int)param_1 + 0x328) = 0;
    }
  }
  else {
    *(undefined1 *)((int)param_1 + 0x2d4) = 0;
  }
LAB_008d974b:
  (**(code **)(**(int **)((int)param_1 + 0x10) + 0xc))(unaff_EBX,0);
  return cVar2;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *param_1)

{
  void *this;
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)((int)param_1 + 0x264) == 0) {
    iVar2 = (**(code **)(**(int **)((int)param_1 + 0x260) + 0x1c))();
  }
  else {
    iVar2 = *(int *)((int)param_1 + 0x268);
  }
  iVar2 = iVar2 - *(int *)((int)param_1 + 0x25c);
  this = (void *)((int)param_1 + 0x33c);
  SP::nSpaceCheats::cCommandSpace::Execute(this,iVar2);
  SP::nSpaceCheats::cCommandSpace::Execute((void *)((int)param_1 + 0x35c),iVar2);
  if ((*(byte *)((int)param_1 + 0x334) & 2) != 0) {
    SP::nSpaceCheats::cCommandSpace::Execute(this,0);
    SP::nSpaceCheats::cCommandSpace::Execute(this,0,0x60);
    if ((*(byte *)((int)param_1 + 0x334) & 8) != 0) {
      SP::nSpaceCheats::cCommandSpace::Execute(param_1,&DAT_0143678c,0,4);
      *(undefined1 *)((int)param_1 + 0x330) = 1;
      *(undefined1 *)((int)param_1 + 0x2d4) = 1;
      return;
    }
    uVar3 = SP::nSpaceCheats::cCommandSpace::Execute(this,*(int *)((int)param_1 + 0x324),*(int *)((int)param_1 + 0x32c));
    if (((char)uVar3 != '\0') &&
       (cVar1 = (**(code **)(**(int **)((int)param_1 + 0x2d0) + 0x24))(this,0x60,iVar2),
       cVar1 != '\0')) {
      return;
    }
    SP::nSpaceCheats::cCommandSpace::Execute(this,iVar2);
    SP::nSpaceCheats::cCommandSpace::Execute((void *)((int)param_1 + 0x35c),iVar2);
    *(uint *)((int)param_1 + 0x334) = *(uint *)((int)param_1 + 0x334) & 0xfffffffd;
  }
  return;
}

undefined4 __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,undefined1 *param_1,uint param_2,int *param_3,uint *param_4,
            undefined2 *param_5)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  
  *param_3 = 0;
  *param_4 = 0;
  uVar3 = SP::nSpaceCheats::cCommandSpace::Execute(this,param_1,param_2,param_3,param_4,param_5);
  if ((char)uVar3 != '\0') {
    fVar1 = (float)(int)*param_4;
    if ((int)*param_4 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)(int)param_2;
    if ((int)param_2 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    if (fVar1 / fVar2 < *(float *)((int)this + 0x2e4)) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    uVar3 = 0;
    if (*param_3 != 0) {
      uVar3 = (**(code **)(**(int **)((int)this + 0x10) + 0xc))(*param_3,0);
    }
    *param_3 = 0;
    *param_4 = 0;
  }
  return uVar3 & 0xffffff00;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,int param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  undefined4 *unaff_EBP;
  
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 8))
                            (0x20,0,*(undefined4 *)((int)this + 0x1c));
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
    piVar1[7] = param_3[3];
  }
  FUN_009216a0(piVar1,param_2,(undefined4 *)((int)this + 4),param_1);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *unaff_EBP = piVar1;
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  SP::nSpaceCheats::cCommandSpace::Execute(this);
  if ((param_1 & 1) != 0) {
    SP::cUFOLocomotion::UpdateIdleHover((int)this);
  }
  return this;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  short sVar1;
  uint in_EAX;
  short *psVar2;
  int *piVar3;
  
  if (*(int *)((int)this + 0x14) != 0) {
    return in_EAX & 0xffffff00;
  }
  *(undefined4 *)((int)this + 0x264) = 0;
  *(undefined4 *)((int)this + 0x268) = 0;
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  piVar3 = FUN_00423650((void *)((int)this + 0x20),param_1,
                        param_1 + ((int)psVar2 - (int)param_1 >> 1));
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  LPCRITICAL_SECTION this_00;
  void *pvVar1;
  int *this_01;
  char cVar2;
  undefined1 uVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  LPCRITICAL_SECTION unaff_EBX;
  LPCRITICAL_SECTION unaff_ESI;
  undefined4 uStack_5c;
  LPCRITICAL_SECTION p_Stack_58;
  int iStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int *piStack_44;
  void *pvStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined1 auStack_18 [8];
  undefined1 *puStack_10;
  uint uStack_c;
  uint uStack_8;
  undefined2 uStack_4;
  undefined1 uStack_2;
  
  this_01 = param_1;
  if ((*(byte *)((int)this + 0x14) & 2) == 0) {
    (**(code **)(*param_1 + 0x28))();
    (**(code **)(*this_01 + 8))();
    return 1;
  }
  puVar4 = (uint *)(**(code **)(*param_1 + 0x10))();
  uStack_3c = *puVar4;
  uStack_38 = puVar4[1];
  uStack_34 = puVar4[2];
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x270);
  p_Stack_58 = this_00;
  FUN_009221b0(this_00,(uint *)&DAT_01436788);
  if (*(int *)((int)this + 0x14) == 0) {
    SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
    return 0;
  }
  pvVar1 = (void *)((int)this + 0x2e8);
  pvStack_40 = pvVar1;
  cSPUIMinimapWin::HandleMessage(pvVar1,(int *)&param_1,&uStack_3c);
  piStack_44 = (int *)((int)this + 0x2ec);
  piVar5 = param_1;
  if (param_1 != piStack_44) {
    do {
      if (((piVar5[4] != uStack_3c) || (piVar5[5] != uStack_38)) || (piVar5[6] != uStack_34)) break;
      if ((int *)piVar5[7] == this_01) {
        if (this_01[2] != 0x12e4a892) {
          (**(code **)(*this_01 + 0x28))();
          (**(code **)(*this_01 + 8))();
          *(int *)((int)this + 0x2fc) = *(int *)((int)this + 0x2fc) + -1;
          FUN_00921580(piVar5);
          FUN_00921880(piVar5,(int *)((int)this + 0x2ec));
          (**(code **)(**(int **)((int)this + 0x300) + 0xc))(piVar5,0x20);
          SP::cGenesisDeviceToolStrategy::DoToolAction(unaff_EBX);
          return 1;
        }
        if ((*(byte *)((int)this + 0x14) & 2) != 0) {
          (**(code **)(*(int *)this + 0x8c))();
          piVar6 = (int *)(**(code **)(*this_01 + 0x18))();
          iVar7 = (**(code **)(*piVar6 + 0x1c))();
          if (iVar7 == 0) {
            uStack_24 = uStack_24 & 0xff000000;
            iStack_30 = iVar7;
            uStack_2c = iVar7;
            iStack_28 = iVar7;
            cVar2 = (**(code **)(**(int **)((int)this + 0x2d0) + 0x30))(&uStack_3c,&iStack_30);
            if (cVar2 != '\0') {
              SP::nSpaceCheats::cCommandSpace::Execute(this,uStack_38,uStack_34,uStack_2c._2_1_ == '\0');
            }
            iStack_28 = 0;
            uStack_24 = 0;
            uStack_20 = 0;
            uStack_1c = 0;
            uStack_1a = 0;
            (**(code **)(**(int **)((int)this + 0x2d0) + 0x2c))(&piStack_44,&iStack_28);
            *(undefined1 *)((int)this + 0x2d4) = 1;
            (**(code **)(*this_01 + 0x28))();
            (**(code **)(*this_01 + 8))();
            SP::nSpaceCheats::cCommandSpace::Execute(pvVar1,&uStack_c,piVar5);
            SP::cGenesisDeviceToolStrategy::DoToolAction(unaff_ESI);
            return 1;
          }
          SP::cGenesisDeviceToolStrategy::DoToolAction(p_Stack_58);
          uVar8 = (**(code **)(this_01[8] + 0x1c))();
          uStack_48 = 0;
          iStack_54 = 0;
          uStack_4c = 0;
          if ((*(char *)((int)this + 0x2e0) != '\0') && (uVar8 - 0x32 < 0xf423cf)) {
            uStack_8 = (**(code **)(**(int **)((int)this + 0x10) + 8))
                                 (uVar8 + 0x10,"Resource/RecordData",0);
            *(undefined1 *)(uStack_8 + 1 + uVar8) = 0;
            *(undefined1 *)(uStack_8 + uVar8) = 0;
            cVar2 = (**(code **)(this_01[8] + 0x28))(0,0);
            if ((cVar2 != '\0') &&
               (uVar9 = (**(code **)(this_01[8] + 0x30))(puStack_10,uVar8), uVar8 == uVar9)) {
              SP::nSpaceCheats::cCommandSpace::Execute(this,puStack_10,uVar8,(int *)&stack0xffffff98,&uStack_5c,
                           (undefined2 *)&stack0xffffffa0);
            }
            (**(code **)(**(int **)((int)this + 0x10) + 0xc))(puStack_10,0);
          }
          uVar9 = 0;
          uStack_50 = uVar8;
          if (iStack_54 != 0) {
            uStack_50 = uStack_48;
          }
          FUN_009221b0(p_Stack_58,(uint *)&DAT_01436788);
          uStack_5c._2_1_ = '\0';
          if ((*(uint *)((int)this + 0x14) != 0) && ((*(uint *)((int)this + 0x14) & 2) != 0)) {
            uVar9 = SP::nSpaceCheats::cCommandSpace::Execute((void *)((int)this + 0x33c),uStack_50);
            uStack_5c._2_1_ = '\x01';
          }
          SP::cGenesisDeviceToolStrategy::DoToolAction(p_Stack_58);
          uStack_c = uStack_50;
          uStack_4 = (undefined2)uStack_4c;
          uStack_2 = 0;
          param_1 = (int *)((uint)param_1 & 0xffffff00);
          puStack_10 = (undefined1 *)uVar9;
          uStack_8 = uVar8;
          if (uStack_5c._2_1_ == '\0') {
LAB_008d9da5:
            if (iStack_54 != 0) {
              (**(code **)(**(int **)((int)this + 0x10) + 0xc))(iStack_54,0);
            }
          }
          else {
            if (iStack_54 != 0) {
              uVar3 = SP::nSpaceCheats::cCommandSpace::Execute(this,iStack_54,uVar9,uStack_48);
              param_1 = (int *)CONCAT31(param_1._1_3_,uVar3);
              goto LAB_008d9da5;
            }
            cVar2 = SP::nSpaceCheats::cCommandSpace::Execute(this_01,uVar9,uVar8);
            param_1 = (int *)CONCAT31(param_1._1_3_,cVar2);
          }
          uStack_5c._3_1_ = 0;
          FUN_009221b0(p_Stack_58,(uint *)&DAT_01436788);
          if ((char)param_1 == '\0') {
            if (uStack_5c._2_1_ != '\0') {
              SP::nSpaceCheats::cCommandSpace::Execute(this,uVar9,uStack_50,'\x01');
            }
          }
          else {
            uStack_24 = uStack_24 & 0xff000000;
            iStack_30 = 0;
            uStack_2c = 0;
            iStack_28 = 0;
            cVar2 = (**(code **)(**(int **)((int)this + 0x2d0) + 0x30))(&uStack_3c,&iStack_30);
            if (cVar2 != '\0') {
              SP::nSpaceCheats::cCommandSpace::Execute(this,uStack_38,uStack_34,uStack_2c._2_1_ == '\0');
            }
            (**(code **)(**(int **)((int)this + 0x2d0) + 0x2c))(&piStack_44,auStack_18);
            *(undefined1 *)((int)this + 0x2d4) = 1;
            uStack_5c._3_1_ = 1;
          }
          pvVar1 = pvStack_40;
          cSPUIMinimapWin::HandleMessage(pvStack_40,(int *)&param_1,&uStack_3c);
          piVar5 = piStack_44;
          piVar6 = param_1;
          if (param_1 != piStack_44) goto LAB_008d9ea0;
          goto LAB_008d9f05;
        }
        break;
      }
      piVar5 = FUN_00921580(piVar5);
    } while (piVar5 != piStack_44);
  }
  SP::cGenesisDeviceToolStrategy::DoToolAction(p_Stack_58);
  return 0;
LAB_008d9ea0:
  if (((piVar6[4] != uStack_3c) || (piVar6[5] != uStack_38)) || (piVar6[6] != uStack_34))
  goto LAB_008d9f05;
  if ((int *)piVar6[7] == this_01) {
    *(int *)((int)pvVar1 + 0x14) = *(int *)((int)pvVar1 + 0x14) + -1;
    FUN_00921580(piVar6);
    FUN_00921880(piVar6,(int *)((int)pvVar1 + 4));
    (**(code **)(**(int **)((int)pvVar1 + 0x18) + 0xc))(piVar6,0x20);
    (**(code **)(*this_01 + 0x28))();
    (**(code **)(*this_01 + 8))();
    goto LAB_008d9f05;
  }
  piVar6 = FUN_00921580(piVar6);
  if (piVar6 == piVar5) {
LAB_008d9f05:
    SP::cGenesisDeviceToolStrategy::DoToolAction(p_Stack_58);
    return uStack_5c._3_1_;
  }
  goto LAB_008d9ea0;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
int __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,int param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  puVar2 = (undefined4 *)((int)this + 4);
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)((int)this + 0xc);
    do {
      puVar2 = puVar1;
      bVar3 = *param_2 < (uint)puVar2[4];
      if ((*param_2 == puVar2[4]) && (bVar3 = param_2[2] < (uint)puVar2[6], param_2[2] == puVar2[6])
         ) {
        bVar3 = param_2[1] < (uint)puVar2[5];
      }
      if (bVar3) {
        puVar1 = (undefined4 *)puVar2[1];
      }
      else {
        puVar1 = (undefined4 *)*puVar2;
      }
    } while (puVar1 != (undefined4 *)0x0);
  }
  SP::nSpaceCheats::cCommandSpace::Execute(this,param_1,puVar2,(int *)param_2);
  return param_1;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 * __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,short *param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  
  *(undefined ***)((int)this + 4) = &PTR_purecall_013f1ab0;
  *(undefined ***)this = &PTR_LAB_01408500;
  *(undefined ***)((int)this + 4) = &PTR_FUN_014084f0;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_EA::Swarm::ApplyTractorForce;
  *(undefined ***)((int)this + 4) = &PTR_EA::Swarm::ApplyTractorForce;
  *(undefined1 *)((int)this + 0xc) = 0;
  if (param_2 == 0) {
    param_2 = SP::cUFOLocomotion::UpdateIdleHover();
  }
  *(int *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x1c) = 0;
  *(undefined1 *)((int)this + 0x1d) = 1;
  *(undefined **)((int)this + 0x20) = &_Src_01667bac;
  *(undefined **)((int)this + 0x24) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x28) = &DAT_01667bae;
  SP::cSPUISpace::UpdateActiveToolCursor((int *)((int)this + 0x30),(LPCSTR)0x0);
  *(undefined4 *)((int)this + 0x25c) = 0;
  *(undefined4 *)((int)this + 0x260) = 0;
  *(undefined4 *)((int)this + 0x264) = 0;
  *(undefined4 *)((int)this + 0x268) = 0;
  *(undefined4 *)((int)this + 0x26c) = 0;
  FUN_009222a0((void *)((int)this + 0x270),(char *)0x0,'\x01');
  FUN_009222a0((void *)((int)this + 0x2a0),(char *)0x0,'\x01');
  *(undefined4 *)((int)this + 0x2e4) = 0x3f733333;
  *(undefined4 *)((int)this + 0x2d0) = 0;
  *(undefined1 *)((int)this + 0x2d4) = 0;
  *(undefined4 *)((int)this + 0x2d8) = 0;
  *(undefined4 *)((int)this + 0x2dc) = 0;
  *(undefined1 *)((int)this + 0x2e0) = 1;
  *(undefined4 *)((int)this + 0x2f0) = 0;
  *(undefined4 *)((int)this + 0x2f4) = 0;
  *(undefined4 *)((int)this + 0x2f8) = 0;
  *(undefined4 *)((int)this + 0x300) = *(undefined4 *)((int)this + 0x10);
  *(undefined4 *)((int)this + 0x304) = 0;
  iVar1 = (int)this + 0x2ec;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x2f0) = iVar1;
  *(undefined4 *)((int)this + 0x2f4) = 0;
  *(undefined1 *)((int)this + 0x2f8) = 0;
  *(undefined4 *)((int)this + 0x2fc) = 0;
  *(undefined4 *)((int)this + 0x308) = 0;
  *(undefined4 *)((int)this + 0x30c) = 0;
  *(undefined4 *)((int)this + 0x310) = 0;
  *(undefined4 *)((int)this + 0x314) = 0;
  *(undefined4 *)((int)this + 0x318) = 0;
  *(undefined4 *)((int)this + 0x31c) = 0;
  *(undefined4 *)((int)this + 800) = 0;
  *(undefined4 *)((int)this + 0x324) = 0;
  *(undefined4 *)((int)this + 0x328) = 0;
  *(undefined4 *)((int)this + 0x32c) = 0;
  *(undefined1 *)((int)this + 0x330) = 0;
  *(undefined4 *)((int)this + 0x334) = 0x13;
  *(undefined4 *)((int)this + 0x338) = 0x3e19999a;
  SP::nSpaceCheats::cCommandSpace::Execute((undefined4 *)((int)this + 0x33c));
  SP::nSpaceCheats::cCommandSpace::Execute((undefined4 *)((int)this + 0x35c));
  pcVar2 = *(code **)(*(int *)((int)this + 0x30) + 4);
  *(undefined1 *)((int)this + 0x37c) = 0;
  *(undefined1 *)((int)this + 0x37d) = 0;
  *(undefined4 *)((int)this + 0x380) = 0;
  (*pcVar2)();
  if (param_1 != (short *)0x0) {
    SP::nSpaceCheats::cCommandSpace::Execute(this,param_1);
  }
  return this;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined1 __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *this;
  int *this_00;
  uint uVar5;
  uint uVar6;
  uint unaff_EDI;
  bool bVar7;
  undefined1 uStack_61d;
  wchar_t awStack_618 [260];
  short asStack_410 [520];
  
  SP::nSpaceCheats::cCommandSpace::Execute(param_1 + 0xcf,(int)(param_1 + 0xd7));
  if ((*(byte *)(param_1 + 5) & 2) == 0) {
    return 0;
  }
  if (param_1[0xbf] != 0) {
    return 0;
  }
  cVar2 = (**(code **)(*(int *)param_1[0xb4] + 8))();
  if (cVar2 != '\0') {
    if (param_1[0x99] == 0) {
      (**(code **)(*(int *)param_1[0x98] + 0x20))();
    }
    pcVar1 = *(code **)(*param_1 + 0x90);
    param_1[0xca] = 0;
    param_1[0xc9] = 0;
    param_1[0xcb] = 0;
    *(undefined1 *)(param_1 + 0xcc) = 1;
    (*pcVar1)();
    (**(code **)(*param_1 + 0x24))();
    return 1;
  }
  uStack_61d = 0;
  SP::cSPUISpace::UpdateCaptureBarsVisibility_cStarRecord(asStack_410,(wint_t *)param_1[8]);
  FUN_00930f90(asStack_410);
  iVar3 = FUN_00572590(asStack_410);
  uVar4 = SP::cSPUISpace::GetMinimap(awStack_618,iVar3);
  if ((char)uVar4 != '\0') {
    this = SP::cUFOLocomotion::UpdateIdleHover(0x388,(int *)param_1[4],"Resource/DatabasePackedFile");
    if (this == (undefined4 *)0x0) {
      this_00 = (int *)0x0;
    }
    else {
      this_00 = SP::nSpaceCheats::cCommandSpace::Execute(this,(short *)0x0,param_1[4]);
    }
    bVar7 = false;
    cVar2 = (**(code **)(*this_00 + 4))();
    if (cVar2 != '\0') {
      (**(code **)(*this_00 + 0x2c))(awStack_618);
      cVar2 = (**(code **)(*this_00 + 0x18))(3,6,0);
      bVar7 = false;
      if (cVar2 != '\0') {
        this_00[0xcd] = 2;
        uVar5 = (**(code **)(*(int *)param_1[0xb4] + 0x14))();
        (**(code **)(*this_00 + 0x14))(1);
        uVar4 = SP::nSpaceCheats::cCommandSpace::Execute(this_00,(int *)&stack0xfffff9d0,uVar5);
        if ((char)uVar4 != '\0') {
          SP::nSpaceCheats::cCommandSpace::Execute(this_00,unaff_EDI,uVar5,'\x01');
        }
        (**(code **)(*this_00 + 0x14))(0);
        iVar3 = SP::nSpaceCheats::cCommandSpace::Execute(this_00,(char)param_1);
        bVar7 = iVar3 != -1;
        (**(code **)(*this_00 + 0x1c))();
      }
      (**(code **)(*this_00 + 8))();
    }
    (**(code **)*this_00)(1);
    if (bVar7) {
      uVar5 = param_1[0xcd];
      pcVar1 = *(code **)(*param_1 + 0x1c);
      iVar3 = param_1[5];
      param_1[0xcd] = uVar5 & 0xfffffffe;
      cVar2 = (*pcVar1)();
      if (cVar2 != '\0') {
        uVar6 = EA::UTFWinControls::ButtonDrawableRadio::_scalar_deleting_destructor(awStack_618,(LPCWSTR)param_1[8],'\x01');
        if ((char)uVar6 == '\0') {
          (**(code **)(*param_1 + 0x18))(iVar3,6,0);
          uStack_61d = 0;
        }
        else {
          uStack_61d = (**(code **)(*param_1 + 0x18))(iVar3,6,0);
        }
      }
      param_1[0xcd] = uVar5;
    }
    uVar5 = FUN_00931fa0(awStack_618);
    if ((char)uVar5 != '\0') {
      FUN_00931fd0(awStack_618);
    }
  }
  return uStack_61d;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
int __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,int param_1,uint *param_2)

{
  SP::nSpaceCheats::cCommandSpace::Execute(this,param_1,param_2);
  return param_1;
}

bool __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,uint *param_1,undefined4 *param_2,uint param_3,int param_4,byte param_5,
            undefined4 *param_6)

{
  LPCRITICAL_SECTION this_00;
  uint uVar1;
  uint *puVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  bool bVar9;
  uint local_14;
  uint uStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  piVar7 = (int *)0x0;
  if ((param_3 & 3) == 0) goto LAB_008da735;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x270);
  uVar1 = local_14 >> 8;
  local_14 = local_14 & 0xffffff00;
  if (*(int *)((int)this + 0x14) == 0) {
    local_14 = CONCAT31((int3)uVar1,1);
    FUN_009221b0(this_00,(uint *)&DAT_01436788);
  }
  if (*(uint *)((int)this + 0x14) != 0) {
    if (((*(uint *)((int)this + 0x14) & 2) != 0) && ((char)local_14 == '\0')) {
      local_14 = CONCAT31(local_14._1_3_,1);
      FUN_009221b0(this_00,(uint *)&DAT_01436788);
    }
    puVar2 = param_1;
    puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x2d0) + 0x28))(param_1);
    bVar8 = puVar4 != (undefined4 *)0x0;
    uVar1 = (uint)param_1 >> 8;
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    if ((bVar8) && (param_6 != (undefined4 *)0x0)) {
      *param_6 = *puVar4;
      param_6[1] = puVar4[1];
      param_6[2] = puVar4[2];
      param_6[3] = (uint)*(ushort *)(puVar4 + 3);
    }
    if (param_2 == (undefined4 *)0x0) {
      if ((char)local_14 == '\0') {
        return bVar8;
      }
      SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
      return bVar8;
    }
    iVar6 = param_4;
    if (param_4 == 6) {
      iVar6 = ((param_3 & 2) != 0) + 3;
    }
    if (bVar8) {
      bVar9 = iVar6 == 1;
    }
    else {
      if (iVar6 == 3) goto LAB_008da4bc;
      bVar9 = iVar6 == 5;
    }
    if ((bVar9) ||
       (param_6 = *(undefined4 **)((int)this + 0x14), ((uint)param_6 & param_3) != param_3)) {
LAB_008da4bc:
      if ((char)local_14 != '\0') {
        SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
      }
      return false;
    }
    if ((iVar6 == 2) || (iVar6 == 5)) {
      param_1 = (uint *)CONCAT31((int3)uVar1,1);
    }
    if (bVar8) {
      if (((((param_3 & 2) == 0) || ((char)param_1 == '\0')) && (*(short *)(puVar4 + 3) != 0)) &&
         ((param_5 & 1) == 0)) goto LAB_008da4bc;
      if ((param_3 & 2) == 0) {
        if (((uint)param_6 & 2) == 0) {
          piVar7 = (int *)(**(code **)(*(int *)this + 0x54))(param_3,puVar4);
        }
        else {
          cSPUIMinimapWin::HandleMessage((void *)((int)this + 0x2e8),(int *)&param_1,puVar2);
          if (param_1 == (uint *)((int)this + 0x2ec)) {
            piVar7 = (int *)(**(code **)(*(int *)this + 0x54))(param_3,puVar4,puVar2);
          }
          else {
            if (*(int *)(param_1[7] + 8) != 0x12e4a891) goto LAB_008da718;
            piVar7 = (int *)(**(code **)(*(int *)this + 0x58))(param_3,param_1[7],puVar2);
          }
        }
        goto LAB_008da6d7;
      }
      piVar5 = (int *)cSPUIMinimapWin::HandleMessage((void *)((int)this + 0x2e8),(int *)&param_6,puVar2);
      if (*piVar5 == (int)this + 0x2ec) {
        if ((char)param_1 == '\0') {
          if (*(short *)(puVar4 + 3) == 0) {
            piVar7 = (int *)(**(code **)(*(int *)this + 0x60))(param_3,*puVar4,puVar4[1],puVar2);
            goto LAB_008da6d7;
          }
          param_1 = (uint *)(**(code **)(**(int **)((int)this + 0x10) + 8))
                                      (puVar4[2],"Resource/Raw",0);
          if (param_1 != (uint *)0x0) {
            cVar3 = SP::nSpaceCheats::cCommandSpace::Execute(this,(uint)*(ushort *)(puVar4 + 3),(byte *)*puVar4,puVar4[1]);
            if ((cVar3 != '\0') &&
               (piVar7 = (int *)(**(code **)(*(int *)this + 0x5c))(param_3,param_1,puVar4[2],puVar2)
               , piVar7 != (int *)0x0)) goto LAB_008da6db;
            (**(code **)(**(int **)((int)this + 0x10) + 0xc))(param_1,0);
          }
        }
        else {
          piVar7 = (int *)(**(code **)(*(int *)this + 0x60))(param_3,0,0,puVar2);
          if (piVar7 != (int *)0x0) {
            (**(code **)(*(int *)this + 0x8c))();
            (**(code **)(*(int *)this + 0x40))(puVar2);
            goto LAB_008da6ad;
          }
        }
      }
    }
    else {
      piVar7 = (int *)(**(code **)(*(int *)this + 0x60))(param_3,0,0,puVar2);
      if (piVar7 != (int *)0x0) {
        (**(code **)(*(int *)this + 0x8c))();
LAB_008da6ad:
        local_14 = 0;
        uStack_10 = 0;
        uStack_c = 0;
        uStack_8 = (uint)uStack_8._3_1_ << 0x18;
        (**(code **)(**(int **)((int)this + 0x2d0) + 0x2c))(puVar2,&local_14);
LAB_008da6d7:
        if (piVar7 != (int *)0x0) {
LAB_008da6db:
          (**(code **)(*piVar7 + 4))();
          if ((*(byte *)((int)this + 0x14) & 2) != 0) {
            uStack_10 = *puVar2;
            uStack_c = puVar2[1];
            uStack_8 = puVar2[2];
            piStack_4 = piVar7;
            SP::nSpaceCheats::cCommandSpace::Execute((void *)((int)this + 0x2e8),(int)&param_3,&uStack_10);
          }
        }
      }
    }
  }
LAB_008da718:
  if ((char)local_14 != '\0') {
    SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))();
  }
LAB_008da735:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = piVar7;
  }
  return piVar7 != (int *)0x0;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined1 __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int *param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  size_t sVar4;
  int iVar5;
  undefined1 uVar6;
  void *local_14 [5];
  
  cVar1 = '\0';
  uVar6 = 0;
  if (param_1[0xca] == 0) {
    if (param_1[0xb4] == 0) {
      iVar5 = (**(code **)(*param_1 + 0x84))(3);
      param_1[0xb4] = iVar5;
    }
    iVar5 = (**(code **)(*(int *)param_1[0xb4] + 0xc))();
    if (iVar5 == 0) {
      (**(code **)(*param_1 + 0x90))();
    }
    return 1;
  }
  uVar3 = param_1[0xc9] + param_1[0x97];
  if (param_1[0x99] == 0) {
    cVar2 = (**(code **)(*(int *)param_1[0x98] + 0x28))(uVar3,0);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  else {
    if ((uint)param_1[0x9a] <= uVar3) {
      return 0;
    }
    param_1[0x9b] = uVar3;
  }
  eastl::vector_cSPTransform_eastl::sp_vector_allocator_::DoInsertValue(local_14,param_1[0xcb]);
  sVar4 = SP::nSpaceCheats::cCommandSpace::Execute(param_1,local_14[0],param_1[0xcb]);
  if (sVar4 != 0) {
    if (param_1[0xb4] == 0) {
      iVar5 = (**(code **)(*param_1 + 0x84))(3);
      param_1[0xb4] = iVar5;
    }
    if ((int *)param_1[0xb4] != (int *)0x0) {
      cVar1 = (**(code **)(*(int *)param_1[0xb4] + 0x34))(local_14[0],param_1[0xcb],param_1[0xca],1)
      ;
    }
    cVar2 = (**(code **)(*param_1 + 0x80))();
    if ((cVar2 == '\0') && ((char)param_1[7] == '\0')) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      if (cVar1 != '\0') {
        (**(code **)(*param_1 + 0x90))();
        *(undefined1 *)(param_1 + 0xb5) = 0;
        uVar6 = 1;
      }
    }
  }
  if ((local_14[0] != (void *)0x0) && (*(int *)((int)local_14[0] + -4) != 0)) {
    SP::cMeshSimplifier::Simplify((int)local_14[0]);
  }
  return uVar6;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined1 __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int *param_1)

{
  undefined1 uVar1;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x9c),(uint *)&DAT_01436788);
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0xa8),(uint *)&DAT_01436788);
  uVar1 = 0;
  if ((param_1[5] != 0) && (*(char *)((int)param_1 + 0x37d) == '\0')) {
    *(undefined1 *)((int)param_1 + 0x37d) = 1;
    uVar1 = SP::nSpaceCheats::cCommandSpace::Execute(param_1);
    *(undefined1 *)((int)param_1 + 0x37d) = 0;
  }
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0xa8));
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0x9c));
  return uVar1;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  void *this_00;
  uint *puVar1;
  char cVar2;
  int *piVar3;
  int unaff_EBP;
  LPCRITICAL_SECTION unaff_ESI;
  LPCRITICAL_SECTION unaff_EDI;
  LPCRITICAL_SECTION p_Var4;
  char cVar5;
  uint *puVar6;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  int *piStack_14;
  uint uStack_c;
  int *piStack_8;
  uint uStack_4;
  
  p_Var4 = (LPCRITICAL_SECTION)((int)this + 0x270);
  FUN_009221b0(p_Var4,(uint *)&DAT_01436788);
  puVar1 = param_1;
  if (((*(uint *)((int)this + 0x14) & 2) == 0) || (*(uint *)((int)this + 0x14) == 0)) {
    SP::cGenesisDeviceToolStrategy::DoToolAction(p_Var4);
    return '\0';
  }
  this_00 = (void *)((int)this + 0x2e8);
  piVar3 = (int *)cSPUIMinimapWin::HandleMessage(this_00,(int *)&param_1,param_1);
  if (*piVar3 != (int)this + 0x2ec) {
    SP::cGenesisDeviceToolStrategy::DoToolAction(p_Var4);
    return '\0';
  }
  cVar5 = '\0';
  p_Var4 = (LPCRITICAL_SECTION)0x2;
  puVar6 = puVar1;
  piVar3 = (int *)(**(code **)(*(int *)this + 0x60))(2,0);
  (**(code **)(*piVar3 + 4))();
  uStack_20 = *puVar1;
  uStack_1c = puVar1[1];
  uStack_18 = puVar1[2];
  uStack_c = uStack_c & 0xffffff00;
  piStack_14 = piVar3;
  SP::nSpaceCheats::cCommandSpace::Execute(this_00,(int)&uStack_c,&uStack_20);
  (**(code **)(*(int *)this + 0x8c))();
  if (uStack_4 == 0) {
LAB_008daa22:
    uStack_c = CONCAT31(uStack_c._1_3_,1);
  }
  else {
    if ((*(uint *)((int)this + 0x14) != 0) && ((*(uint *)((int)this + 0x14) & 2) != 0)) {
      unaff_EBP = SP::nSpaceCheats::cCommandSpace::Execute((void *)((int)this + 0x33c),uStack_4);
      goto LAB_008daa22;
    }
    uStack_c = uStack_c & 0xffffff00;
  }
  SP::cGenesisDeviceToolStrategy::DoToolAction(unaff_ESI);
  if ((char)uStack_c != '\0') {
    if (uStack_4 != 0) {
      cVar2 = SP::nSpaceCheats::cCommandSpace::Execute(this,piStack_8,unaff_EBP,uStack_4);
      unaff_EDI = (LPCRITICAL_SECTION)((uint)unaff_EDI & 0xffffff);
      if (cVar2 == '\0') goto LAB_008daa5f;
    }
    unaff_EDI = (LPCRITICAL_SECTION)CONCAT13(1,(int3)unaff_EDI);
  }
LAB_008daa5f:
  FUN_009221b0(unaff_ESI,(uint *)&DAT_01436788);
  cSPUIMinimapWin::HandleMessage(this_00,(int *)&piStack_8,puVar1);
  *(int *)((int)this + 0x2fc) = *(int *)((int)this + 0x2fc) + -1;
  FUN_00921580(piStack_8);
  FUN_00921880(piStack_8,(int *)((int)this + 0x2ec));
  (**(code **)(**(int **)((int)this + 0x300) + 0xc))(piStack_8,0x20);
  (**(code **)(*piVar3 + 8))();
  if (cVar5 != '\0') {
    cVar2 = (**(code **)(**(int **)((int)this + 0x2d0) + 0x30))(puVar1,&stack0xffffffc8);
    if (cVar2 != '\0') {
      SP::nSpaceCheats::cCommandSpace::Execute(this,(uint)puVar6,(int)unaff_EDI,'\x01');
    }
    (**(code **)(**(int **)((int)this + 0x2d0) + 0x2c))(puVar1,&stack0xffffffd0);
    *(undefined1 *)((int)this + 0x2d4) = 1;
    SP::cGenesisDeviceToolStrategy::DoToolAction(p_Var4);
    return cVar5;
  }
  if (((char)piStack_14 != '\0') && (uStack_c != 0)) {
    SP::nSpaceCheats::cCommandSpace::Execute(this,(uint)puVar6,uStack_c,'\x01');
  }
  SP::cGenesisDeviceToolStrategy::DoToolAction(unaff_EDI);
  return '\0';
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
char __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int *param_1)

{
  char cVar1;
  char cVar2;
  
  cVar1 = '\x01';
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x9c),(uint *)&DAT_01436788);
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0xa8),(uint *)&DAT_01436788);
  if (((param_1[5] != 0) && ((param_1[5] & 2U) != 0)) &&
     (((char)param_1[0xb5] != '\0' ||
      (((char)param_1[0xdf] != '\0' || ((char)param_1[0xcc] != '\0')))))) {
    if ((*(byte *)(param_1 + 0xcd) & 1) != 0) {
      cVar1 = SP::nSpaceCheats::cCommandSpace::Execute((int)param_1);
      if (cVar1 != '\0') {
        SP::nSpaceCheats::cCommandSpace::Execute(param_1);
      }
    }
    cVar2 = (**(code **)(*param_1 + 0x7c))();
    cVar1 = '\0';
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*param_1 + 0x70))();
      cVar1 = '\0';
      if (cVar2 != '\0') {
        if (param_1[0x99] == 0) {
          cVar1 = (**(code **)(*(int *)param_1[0x98] + 0x34))();
          if (cVar1 == '\0') goto LAB_008dac72;
        }
        else {
          cVar1 = '\x01';
        }
        SP::nSpaceCheats::cCommandSpace::Execute(param_1 + 0xcf,(int)(param_1 + 0xd7));
        (**(code **)(*(int *)param_1[0xb4] + 0x3c))();
      }
    }
  }
LAB_008dac72:
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0xa8));
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0x9c));
  return cVar1;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x1c);
        (**(code **)(**(int **)((int)this + 0x1c) + 0xc))(iVar2,0x20);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __cdecl __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *param_1, EA::ArgScript::cArguments *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = param_1;
  if (param_1 != param_2) {
    while (piVar2 = piVar2 + 1, piVar2 != param_2) {
      iVar1 = *piVar2;
      piVar3 = piVar2;
      while ((piVar3 != param_1 && (*(uint *)(iVar1 + 0xc) < *(uint *)(piVar3[-1] + 0xc)))) {
        *piVar3 = piVar3[-1];
        piVar3 = piVar3 + -1;
      }
      *piVar3 = iVar1;
    }
  }
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __cdecl __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *param_1, EA::ArgScript::cArguments *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar1 = *param_1;
    iVar4 = param_1[-1];
    piVar2 = param_1;
    piVar3 = param_1;
    if (*(uint *)(iVar1 + 0xc) < *(uint *)(iVar4 + 0xc)) {
      do {
        piVar3 = piVar2 + -1;
        *piVar2 = iVar4;
        iVar4 = piVar2[-2];
        piVar2 = piVar3;
      } while (*(uint *)(iVar1 + 0xc) < *(uint *)(iVar4 + 0xc));
    }
    *piVar3 = iVar1;
  }
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __cdecl __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_3 <= param_2) {
    *(int *)(param_1 + param_3 * 4) = param_4;
    return;
  }
  do {
    iVar2 = param_3 + -1 >> 1;
    iVar1 = *(int *)(param_1 + iVar2 * 4);
    if (*(uint *)(param_4 + 0xc) <= *(uint *)(iVar1 + 0xc)) break;
    *(int *)(param_1 + param_3 * 4) = iVar1;
    param_3 = iVar2;
  } while (param_2 < iVar2);
  *(int *)(param_1 + param_3 * 4) = param_4;
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __cdecl __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  while( true ) {
    iVar1 = param_4 * 2;
    iVar2 = iVar1 + 2;
    if (param_3 <= iVar2) break;
    if (*(uint *)(*(int *)(param_1 + iVar2 * 4) + 0xc) <
        *(uint *)(*(int *)(param_1 + -4 + iVar2 * 4) + 0xc)) {
      iVar2 = iVar1 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + iVar2 * 4);
    param_4 = iVar2;
  }
  if (iVar2 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + -4 + iVar2 * 4);
    param_4 = iVar1 + 1;
  }
  SP::nSpaceCheats::cCommandSpace::Execute(param_1,param_2,param_4,param_5);
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
int __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  for (piVar1 = *(int **)(param_1 + 0xc); piVar1 != (int *)(param_1 + 8);
      piVar1 = FUN_00921580(piVar1)) {
    iVar2 = iVar2 + piVar1[5];
  }
  return iVar2;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,undefined4 *param_1,int *param_2)

{
  int *piVar1;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar1 = FUN_00921580(param_2);
  FUN_00921880(param_2,(int *)((int)this + 4));
  SP::cMeshSimplifier::Simplify((int)param_2);
  *param_1 = piVar1;
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __cdecl __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *param_1, EA::ArgScript::cArguments *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  if (1 < iVar3) {
    iVar2 = (iVar3 + -2 >> 1) + 1;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + -1;
      SP::nSpaceCheats::cCommandSpace::Execute(param_1,iVar2,iVar3,iVar2,*(int *)(param_1 + -4 + iVar1));
    } while (iVar2 != 0);
  }
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __cdecl __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *param_1, EA::ArgScript::cArguments *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_2 - (int)param_1 >> 2;
  if (1 < iVar2) {
    piVar3 = (int *)(param_2 + -4);
    do {
      iVar1 = *piVar3;
      *piVar3 = *param_1;
      SP::nSpaceCheats::cCommandSpace::Execute((int)param_1,0,iVar2 + -1,0,iVar1);
      piVar3 = piVar3 + -1;
      iVar2 = (4 - (int)param_1) + (int)piVar3 >> 2;
    } while (1 < iVar2);
  }
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1)

{
  FUN_009a9600(*(undefined4 **)(param_1 + 0x10));
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  int iVar1;
  
  FUN_009a9600(*(undefined4 **)((int)this + 0x10));
  iVar1 = (int)this + 8;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)this = param_1;
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,undefined4 *param_1,uint *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *local_8;
  
  uVar3 = (*param_2 ^ param_2[2]) % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  puVar2 = (undefined4 *)(iVar1 + uVar3 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar3 * 4); local_8 != (uint *)0x0; local_8 = (uint *)local_8[7]
      ) {
    if (((*param_2 == *local_8) && (param_2[1] == local_8[1])) && (param_2[2] == local_8[2]))
    goto LAB_008db421;
  }
  puVar2 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*puVar2;
LAB_008db421:
  *param_1 = local_8;
  param_1[1] = puVar2;
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,undefined4 *param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  char unaff_BL;
  uint unaff_EBP;
  uint unaff_ESI;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *local_8;
  undefined4 *puStack_4;
  
  uVar6 = *param_2 ^ param_2[2];
  uVar5 = uVar6 % *(uint *)((int)this + 8);
  iVar4 = *(int *)((int)this + 4);
  puVar1 = *(uint **)(iVar4 + uVar5 * 4);
  while( true ) {
    if (puVar1 == (uint *)0x0) {
      FUN_00921440((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar3 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 0x1c) + 8))
                         (0x20,0,*(undefined4 *)((int)this + 0x20));
      if (puVar3 != (undefined4 *)0x0) {
        puVar7 = puVar3;
        for (iVar4 = 7; uVar6 = unaff_EBP, iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puStack_4;
          puStack_4 = puStack_4 + 1;
          puVar7 = puVar7 + 1;
        }
      }
      puVar3[7] = 0;
      if (unaff_BL != '\0') {
        unaff_ESI = uVar6 % uVar5;
        FUN_008de690(this,uVar5);
      }
      iVar2 = unaff_ESI * 4;
      puVar3[7] = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar2 + *(int *)((int)this + 4)) = puVar3;
      iVar4 = *(int *)((int)this + 4);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      *local_8 = puVar3;
      *(undefined1 *)(local_8 + 2) = 1;
      local_8[1] = iVar4 + iVar2;
      return;
    }
    if (((*param_2 == *puVar1) && (param_2[1] == puVar1[1])) && (param_2[2] == puVar1[2])) break;
    puVar1 = (uint *)puVar1[7];
  }
  *param_1 = puVar1;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar4 + uVar5 * 4;
  return;
}

void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,undefined4 *param_1,undefined4 *param_2,int *param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((int)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)SP::cMeshSimplifier::Simplify(0x18,"EASTL",0);
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
  }
  FUN_009216a0(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __cdecl __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  while( true ) {
    while( true ) {
      iVar2 = *param_1;
      if (*(uint *)(param_3 + 0xc) <= *(uint *)(iVar2 + 0xc)) break;
      param_1 = param_1 + 1;
    }
    uVar1 = *(uint *)(param_2[-1] + 0xc);
    while (param_2 = param_2 + -1, *(uint *)(param_3 + 0xc) < uVar1) {
      uVar1 = *(uint *)(param_2[-1] + 0xc);
    }
    if (param_2 <= param_1) break;
    *param_1 = *param_2;
    *param_2 = iVar2;
    param_1 = param_1 + 1;
  }
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __cdecl __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  
  SP::nSpaceCheats::cCommandSpace::Execute((int)param_1,(int)param_2);
  for (piVar2 = param_2; piVar2 < param_3; piVar2 = piVar2 + 1) {
    iVar1 = *piVar2;
    if (*(uint *)(iVar1 + 0xc) < *(uint *)(*param_1 + 0xc)) {
      *piVar2 = *param_1;
      SP::nSpaceCheats::cCommandSpace::Execute((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,iVar1);
    }
  }
  SP::nSpaceCheats::cCommandSpace::Execute(param_1,(int)param_2);
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 * __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,undefined4 *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      bVar1 = *param_2 < piVar3[4];
      if (bVar1) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar1) {
    if (piVar3 == *(int **)((int)this + 8)) goto LAB_008db6f5;
    piVar4 = FUN_009215c0(piVar3);
  }
  if (*piVar2 <= piVar4[4]) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_008db6f5:
  SP::nSpaceCheats::cCommandSpace::Execute(this,&param_2,piVar3,piVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  *(undefined ***)this = &PTR_EA::Swarm::ApplyTractorForce;
  *(undefined4 *)((int)this + 4) = param_1;
  SP::cUFOLocomotion::UpdateIdleHover((void *)((int)this + 8),param_1,0x80,0x20);
  *(undefined4 *)((int)this + 0x38) = 0x3f800000;
  *(undefined4 *)((int)this + 0x3c) = 0x40000000;
  *(void **)((int)this + 0x44) = (void *)((int)this + 8);
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x30) = 1;
  *(undefined4 **)((int)this + 0x2c) = &DAT_0154df28;
  return this;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  SP::nSpaceCheats::cCommandSpace::Execute((void *)((int)this + 0x28),*(int *)((int)this + 0x2c),*(uint *)((int)this + 0x30));
  *(undefined4 *)((int)this + 0x34) = 0;
  if (1 < *(uint *)((int)this + 0x30)) {
    (**(code **)(**(int **)((int)this + 0x44) + 0xc))
              (*(undefined4 *)((int)this + 0x2c),*(uint *)((int)this + 0x30) * 4 + 4);
  }
  SP::cUFOLocomotion::UpdateIdleHover((undefined4 *)((int)this + 8));
  *(undefined ***)this = &PTR_FUN_013effb8;
  if ((param_1 & 1) != 0) {
    SP::cUFOLocomotion::UpdateIdleHover((int)this);
  }
  return this;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = 0xffffffff;
  puVar1 = param_1 + 2;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *puVar1 = puVar1;
  param_1[3] = puVar1;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __cdecl __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  uVar3 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar3 & 0xfffffffc) && (0 < param_3))) {
    uVar1 = *(uint *)(*param_1 + 0xc);
    iVar4 = ((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    uVar3 = *(uint *)(param_1[iVar4] + 0xc);
    uVar2 = uVar3;
    piVar6 = param_1 + iVar4;
    piVar5 = param_1;
    if (uVar1 < uVar3) {
      uVar2 = uVar1;
      piVar6 = param_1;
      piVar5 = param_1 + iVar4;
      uVar1 = uVar3;
    }
    if ((*(uint *)(param_2[-1] + 0xc) <= uVar1) &&
       (piVar5 = piVar6, uVar2 < *(uint *)(param_2[-1] + 0xc))) {
      piVar5 = param_2 + -1;
    }
    piVar6 = (int *)SP::nSpaceCheats::cCommandSpace::Execute(param_1,param_2,*piVar5);
    param_3 = param_3 + -1;
    SP::nSpaceCheats::cCommandSpace::Execute(piVar6,param_2,param_3,param_4);
    uVar3 = (int)piVar6 - (int)param_1;
    param_2 = piVar6;
  }
  if (param_3 == 0) {
    SP::nSpaceCheats::cCommandSpace::Execute(param_1,param_2,param_2);
  }
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
uint __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,uint *param_1,undefined4 param_2,int param_3,char param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint local_54;
  uint local_40;
  undefined4 local_38 [6];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  uVar1 = *param_1;
  iVar6 = 1;
  uVar2 = uVar1 >> 2;
  if ((uVar2 & 1) != 0) {
    uVar3 = 0xffffffff;
    if ((uVar1 & 1) == 0) {
      local_54 = 0xffffffff;
    }
    else {
      local_54 = param_1[1];
      iVar6 = 2;
    }
    if ((uVar1 >> 1 & 1) != 0) {
      uVar3 = param_1[iVar6];
      iVar6 = iVar6 + 1;
    }
    uVar2 = param_1[iVar6];
    if (uVar2 == 0) {
      uVar4 = 0;
      if (param_3 != 0) {
        puVar8 = param_1 + iVar6 + 1;
        uVar2 = uVar1;
        while( true ) {
          if ((uVar2 & 1) == 0) {
            local_40 = *puVar8;
            puVar7 = puVar8 + 1;
          }
          else {
            local_40 = local_54;
            puVar7 = puVar8;
          }
          local_14 = uVar3;
          if ((uVar1 >> 1 & 1) == 0) {
            local_14 = *puVar7;
            puVar7 = puVar7 + 1;
          }
          local_1c = *puVar7;
          local_10 = puVar7[1];
          local_c = puVar7[2];
          local_8 = puVar7[3];
          puVar8 = puVar7 + 4;
          if ((int)local_c < 0) {
            uVar2 = *puVar8;
            puVar8 = puVar7 + 5;
            local_c = local_c & 0x7fffffff;
            local_20 = CONCAT13(local_20._3_1_,(int3)uVar2) & 0xff01ffff;
          }
          else {
            if (local_c == local_8) {
              uVar5 = 0;
            }
            else {
              uVar5 = 0xffff;
            }
            local_20._0_3_ = (uint3)uVar5;
          }
          if (param_4 != '\0') {
            local_20._0_3_ = CONCAT12(1,(undefined2)local_20);
          }
          local_18 = local_40;
          local_4 = local_20;
          uVar4 = SP::nSpaceCheats::cCommandSpace::Execute((void *)((int)this + 0x28),local_38,&local_1c);
          param_3 = param_3 + -1;
          if (param_3 == 0) break;
          uVar2 = uVar1 & 0xff;
        }
      }
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  int local_2c [3];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  SP::nSpaceCheats::cCommandSpace::Execute(this,local_2c,param_1);
  if (local_2c[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_1c = *param_1;
    local_c = 0;
    local_20 = (uint)local_20._3_1_ << 0x18;
    local_8 = 0;
    local_10 = 0;
    local_4 = local_20;
    local_18 = param_1[1];
    local_14 = param_1[2];
    SP::nSpaceCheats::cCommandSpace::Execute(this,local_2c,&local_1c);
  }
  return local_2c[0] + 0xc;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __cdecl __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    SP::nSpaceCheats::cCommandSpace::Execute(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      SP::nSpaceCheats::cCommandSpace::Execute(param_1,param_1 + 0x1c);
      SP::nSpaceCheats::cCommandSpace::Execute(param_1 + 0x1c,param_2);
      return;
    }
    SP::nSpaceCheats::cCommandSpace::Execute(param_1,param_2);
  }
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 * __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 local_8 [2];
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && (piVar1[4] < *param_3)) {
      SP::nSpaceCheats::cCommandSpace::Execute(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = FUN_00921580(param_2);
    if ((param_2[4] < *param_3) && (*param_3 < piVar1[4])) {
      if (*param_2 != 0) {
        SP::nSpaceCheats::cCommandSpace::Execute(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      SP::nSpaceCheats::cCommandSpace::Execute(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  SP::nSpaceCheats::cCommandSpace::Execute(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
int __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,void *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined4 *puVar6;
  int *piVar7;
  int local_c;
  
  piVar7 = *(int **)((int)this + 0x2c);
  puVar6 = (undefined4 *)*piVar7;
  local_c = 0;
  if (puVar6 == (undefined4 *)0x0) {
    piVar7 = piVar7 + 1;
    iVar2 = *piVar7;
    while (iVar2 == 0) {
      piVar7 = piVar7 + 1;
      iVar2 = *piVar7;
    }
    puVar6 = (undefined4 *)*piVar7;
  }
  puVar3 = *(undefined4 **)(*(int *)((int)this + 0x2c) + *(int *)((int)this + 0x30) * 4);
  while (puVar6 != puVar3) {
    if ((param_2 == (int *)0x0) || (cVar5 = (**(code **)(*param_2 + 4))(puVar6), cVar5 != '\0')) {
      if (param_1 != (void *)0x0) {
        puVar4 = *(undefined4 **)((int)param_1 + 4);
        if (puVar4 < *(undefined4 **)((int)param_1 + 8)) {
          *(undefined4 **)((int)param_1 + 4) = puVar4 + 3;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = *puVar6;
            puVar4[1] = puVar6[1];
            puVar4[2] = puVar6[2];
          }
        }
        else {
          FUN_004e3e10(param_1,puVar4,puVar6);
        }
      }
      local_c = local_c + 1;
    }
    puVar6 = (undefined4 *)puVar6[7];
    while (puVar6 == (undefined4 *)0x0) {
      piVar1 = piVar7 + 1;
      piVar7 = piVar7 + 1;
      puVar6 = (undefined4 *)*piVar1;
    }
  }
  return local_c;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1)

{
  int *piVar1;
  void *this;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint unaff_EBX;
  int unaff_EBP;
  int *piVar8;
  undefined4 unaff_EDI;
  
  this = *(void **)(param_1 + 0x34);
  piVar5 = (int *)(**(code **)(**(int **)(param_1 + 4) + 8))((int)this * 4,"Resource/PFIndex",0);
  piVar7 = *(int **)(param_1 + 0x2c);
  iVar6 = *piVar7;
  if (iVar6 == 0) {
    piVar7 = piVar7 + 1;
    iVar6 = *piVar7;
    while (iVar6 == 0) {
      piVar7 = piVar7 + 1;
      iVar6 = *piVar7;
    }
    iVar6 = *piVar7;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x30) * 4);
  piVar8 = piVar5;
  while (iVar6 != iVar2) {
    *piVar8 = iVar6;
    piVar8 = piVar8 + 1;
    iVar6 = *(int *)(iVar6 + 0x1c);
    while (iVar6 == 0) {
      piVar1 = piVar7 + 1;
      piVar7 = piVar7 + 1;
      iVar6 = *piVar1;
    }
  }
  SP::nSpaceCheats::cCommandSpace::Execute(piVar5,piVar5 + unaff_EBP,unaff_EBX & 0xffffff00);
  for (piVar7 = piVar5; piVar7 < piVar8; piVar7 = piVar7 + 1) {
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar4 = (undefined4 *)*piVar7;
    if (puVar3 < *(undefined4 **)((int)this + 8)) {
      *(undefined4 **)((int)this + 4) = puVar3 + 3;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *puVar4;
        puVar3[1] = puVar4[1];
        puVar3[2] = puVar4[2];
      }
    }
    else {
      FUN_004e3e10(this,puVar3,puVar4);
    }
  }
  (**(code **)(**(int **)(param_1 + 4) + 0xc))(piVar5,0);
  return unaff_EDI;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 * __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,undefined4 *param_1,int *param_2,int *param_3)

{
  SP::nSpaceCheats::cCommandSpace::Execute(this,param_1,param_2,param_3);
  return param_1;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint local_8;
  int local_4;
  
  uVar4 = param_1;
  piVar5 = *(int **)((int)this + 0xc);
  piVar6 = (int *)((int)this + 8);
  if (piVar5 != piVar6) {
    uVar7 = 0xffffffff;
    do {
      uVar1 = piVar5[5];
      if (((uVar4 <= uVar1) && (uVar1 < uVar7)) && (piVar6 = piVar5, uVar7 = uVar1, uVar1 == uVar4))
      break;
      piVar5 = FUN_00921580(piVar5);
    } while (piVar5 != (int *)((int)this + 8));
    if (piVar6 != (int *)((int)this + 8)) {
      iVar2 = piVar6[4];
      iVar3 = piVar6[5];
      param_1 = iVar2 + uVar4;
      piVar5 = FUN_00921580(piVar6);
      *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -1;
      FUN_00921580(piVar6);
      FUN_00921880(piVar6,(int *)((int)this + 8));
      SP::cMeshSimplifier::Simplify((int)piVar6);
      local_8 = param_1;
      if (iVar3 - uVar4 != 0) {
        param_1 = param_1 & 0xffffff00;
        local_4 = iVar3 - uVar4;
        SP::nSpaceCheats::cCommandSpace::Execute((void *)((int)this + 4),&param_1,piVar5,(int *)&local_8);
      }
      return iVar2;
    }
  }
  iVar2 = *(int *)this;
  *(uint *)this = iVar2 + uVar4;
  return iVar2;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *local_c;
  uint local_8;
  int local_4;
  
  iVar5 = param_2;
  local_8 = param_1;
  local_4 = param_2;
  piVar4 = *(int **)((int)this + 0x10);
  local_c = (int *)((int)this + 8);
  while (piVar3 = piVar4, piVar3 != (int *)0x0) {
    if (piVar3[4] < (int)param_1) {
      piVar4 = (int *)*piVar3;
    }
    else {
      piVar4 = (int *)piVar3[1];
      local_c = piVar3;
    }
  }
  if (local_c != *(int **)((int)this + 0xc)) {
    piVar4 = FUN_009215c0(local_c);
    iVar1 = piVar4[5];
    uVar2 = piVar4[4];
    if (uVar2 + iVar1 == param_1) {
      *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -1;
      iVar5 = iVar1 + iVar5;
      local_8 = uVar2;
      local_4 = iVar5;
      FUN_00921580(piVar4);
      FUN_00921880(piVar4,(int *)((int)this + 8));
      SP::cMeshSimplifier::Simplify((int)piVar4);
    }
  }
  if (local_c == (int *)((int)this + 8)) {
    if (param_1 + param_2 == *(int *)this) {
      *(int *)this = *(int *)this - param_2;
      return;
    }
  }
  else if (local_8 + iVar5 == local_c[4]) {
    local_4 = iVar5 + local_c[5];
    piVar4 = FUN_00921580(local_c);
    *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -1;
    FUN_00921580(local_c);
    FUN_00921880(local_c,(int *)((int)this + 8));
    SP::cMeshSimplifier::Simplify((int)local_c);
    local_c = piVar4;
  }
  param_1 = param_1 & 0xffffff00;
  SP::nSpaceCheats::cCommandSpace::Execute((void *)((int)this + 4),&param_1,local_c,(int *)&local_8);
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  for (piVar4 = *(int **)(param_1 + 0xc); piVar4 != (int *)(param_1 + 8);
      piVar4 = FUN_00921580(piVar4)) {
    SP::nSpaceCheats::cCommandSpace::Execute(this,piVar4[4],piVar4[5]);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x10);
  while (puVar3 != (undefined4 *)0x0) {
    FUN_009a9600((undefined4 *)*puVar3);
    puVar2 = (undefined4 *)puVar3[1];
    SP::cMeshSimplifier::Simplify((int)puVar3);
    puVar3 = puVar2;
  }
  iVar1 = param_1 + 8;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(int *)(param_1 + 0xc) = iVar1;
  *(int *)iVar1 = iVar1;
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,int param_1,int param_2)

{
  void *this_00;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  if (param_2 == 0) {
    return 1;
  }
  iVar1 = param_1 + param_2;
  uVar5 = *(uint *)this;
  if (iVar1 <= (int)uVar5) {
    this_00 = (void *)((int)this + 4);
    piVar6 = *(int **)((int)this + 0x10);
    piVar4 = (int *)((int)this + 8);
    while (piVar3 = piVar6, piVar3 != (int *)0x0) {
      if (param_1 < piVar3[4]) {
        piVar6 = (int *)piVar3[1];
        piVar4 = piVar3;
      }
      else {
        piVar6 = (int *)*piVar3;
      }
    }
    if (piVar4 != *(int **)((int)this + 0xc)) {
      piVar6 = FUN_009215c0(piVar4);
      local_4 = piVar6[5];
      iVar2 = piVar6[4];
      SP::nSpaceCheats::cCommandSpace::Execute(this_00,&param_2,piVar6);
      param_2 = local_4 + iVar2;
      if (iVar2 < param_1) {
        local_4 = param_1 - iVar2;
        local_8 = iVar2;
        SP::nSpaceCheats::cCommandSpace::Execute(this_00,&local_c,piVar4,&local_8);
      }
      if (iVar1 < param_2) {
        local_4 = param_2 - iVar1;
        local_8 = iVar1;
        param_2 = (int)SP::nSpaceCheats::cCommandSpace::Execute(this_00,&param_2,piVar4,&local_8);
      }
      return CONCAT31((int3)((uint)param_2 >> 8),1);
    }
    return 0;
  }
  if ((int)uVar5 <= param_1) {
    *(int *)this = iVar1;
    if ((int)uVar5 < param_1) {
      uVar5 = SP::nSpaceCheats::cCommandSpace::Execute(this,uVar5,param_1 - uVar5);
    }
    return CONCAT31((int3)(uVar5 >> 8),1);
  }
  return uVar5 & 0xffffff00;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
bool __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,void *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  void *_Src;
  size_t sVar5;
  uint _Size;
  
  uVar1 = *(uint *)((int)this + 0x28);
  if ((uVar1 <= param_2) && (param_2 < uVar1 + 0x200)) {
    _Size = 0x200 - (param_2 - uVar1);
    _Src = (void *)(*(int *)((int)this + 0x24) + (param_2 - uVar1));
    if (param_3 <= _Size) {
      memcpy(param_1,_Src,param_3);
      return true;
    }
    memcpy(param_1,_Src,_Size);
    param_1 = (void *)((int)param_1 + _Size);
    param_2 = param_2 + _Size;
    param_3 = param_3 - _Size;
  }
  if ((param_3 < 0x200) && (param_2 + param_3 < *(uint *)((int)this + 100))) {
    *(undefined4 *)((int)this + 0x28) = 0xffffffff;
    if (*(int *)((int)this + 0x24) == 0) {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 0x48))();
      uVar4 = (**(code **)(*piVar3 + 8))(0x200,"Resource/PFReadBuffer",0);
      *(undefined4 *)((int)this + 0x24) = uVar4;
    }
    if (*(void **)((int)this + 0x24) != (void *)0x0) {
      sVar5 = 0x200;
      if (*(uint *)((int)this + 100) < param_2 + 0x200) {
        sVar5 = *(uint *)((int)this + 100) - param_2;
      }
      bVar2 = SP::nSpaceCheats::cCommandSpace::Execute(*(void **)((int)this + 0x18),*(void **)((int)this + 0x24),
                           *(int *)((int)this + 0x50) + param_2,sVar5);
      if (bVar2) {
        *(uint *)((int)this + 0x28) = param_2;
        memcpy(param_1,*(void **)((int)this + 0x24),param_3);
        return true;
      }
      return false;
    }
  }
  bVar2 = SP::nSpaceCheats::cCommandSpace::Execute(*(void **)((int)this + 0x18),param_1,*(int *)((int)this + 0x50) + param_2,
                       param_3);
  return bVar2;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1)

{
  char cVar1;
  bool bVar2;
  void *pvVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x68) == '\0') {
    return;
  }
  if (*(char *)(param_1 + 0x68) == '\x03') {
    return;
  }
  if (*(short *)(param_1 + 0x5c) == 0) {
    pvVar3 = (void *)(**(code **)(**(int **)(*(int *)(param_1 + 0x18) + 0x10) + 8))
                               (*(undefined4 *)(param_1 + 100),"Resource/RecordData",0);
    if ((pvVar3 == (void *)0x0) ||
       (bVar2 = SP::nSpaceCheats::cCommandSpace::Execute(*(void **)(param_1 + 0x18),pvVar3,*(int *)(param_1 + 0x50),
                             *(size_t *)(param_1 + 100)), !bVar2)) {
      *(undefined1 *)(param_1 + 0x68) = 0;
      return;
    }
    iVar4 = *(int *)(param_1 + 0x18);
  }
  else {
    pvVar3 = (void *)(**(code **)(**(int **)(*(int *)(param_1 + 0x18) + 0x10) + 8))
                               (*(undefined4 *)(param_1 + 100));
    if (pvVar3 == (void *)0x0) goto LAB_008dc5c4;
    cVar1 = SP::nSpaceCheats::cCommandSpace::Execute(*(void **)(param_1 + 0x18),(uint)*(ushort *)(param_1 + 0x5c),
                         *(byte **)(param_1 + 0x50),*(size_t *)(param_1 + 0x54));
    iVar4 = *(int *)(param_1 + 0x18);
    if (cVar1 == '\0') {
      (**(code **)(**(int **)(iVar4 + 0x10) + 0xc))(pvVar3,0);
      goto LAB_008dc5c4;
    }
  }
  SP::cSPUISpace::DoFocusChange((void *)(param_1 + 0x2c),pvVar3,*(size_t *)(param_1 + 100),'\x01',1,
               *(int **)(iVar4 + 0x10));
LAB_008dc5c4:
  *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) | 2;
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1)

{
  SP::nSpaceCheats::cCommandSpace::Execute(param_1);
  if (*(char *)(param_1 + 0x68) == '\x03') {
    return *(undefined4 *)(param_1 + 0x30);
  }
  return 0;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 local_410 [520];
  wchar_t local_208 [260];
  
  FUN_009399c0((int)local_410);
  uVar1 = SP::cSPUISpace::GetMinimap(local_208,0);
  if ((char)uVar1 != '\0') {
    (**(code **)(*(int *)(param_1 + 0x48) + 0x3c))(local_208);
    uVar1 = (**(code **)(*(int *)(param_1 + 0x48) + 0x4c))(3,4,1,0);
    if ((char)uVar1 != '\0') {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 0x20))(0);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1)

{
  int iVar1;
  WCHAR aWStack_210 [2];
  undefined1 auStack_208 [520];
  
  aWStack_210[0] = L'읔';
  aWStack_210[1] = L'\x8d';
  iVar1 = (**(code **)(*(int *)(param_1 + 0x48) + 0x10))();
  if (iVar1 != 0) {
    aWStack_210[0] = L'읡';
    aWStack_210[1] = L'\x8d';
    (**(code **)(*(int *)(param_1 + 0x48) + 0x18))();
    aWStack_210[0] = L'Ą';
    aWStack_210[1] = L'\0';
    (**(code **)(*(int *)(param_1 + 0x48) + 0x44))(auStack_208);
    FUN_00931fd0(aWStack_210);
  }
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
int __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1)

{
  return param_1 + 0xc;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0x28) + 0x10))();
  if (iVar1 != 0) {
                    // WARNING: Could not recover jumptable at 0x008dc7ce. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(param_1 + 0x28) + 0x1c))();
    return;
  }
                    // WARNING: Could not recover jumptable at 0x008dc7db. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + 4) + 0x1c))();
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)((int)this + 0x28) + 0x10))();
  if (iVar1 != 0) {
    (**(code **)(*(int *)((int)this + 0x28) + 0x20))(param_1);
    return;
  }
                    // WARNING: Could not recover jumptable at 0x008dc813. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)((int)this + 4) + 0x20))();
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)((int)this + 0x28) + 0x10))();
  if (iVar1 != 0) {
    (**(code **)(*(int *)((int)this + 0x28) + 0x28))(param_1,param_2);
    return;
  }
                    // WARNING: Could not recover jumptable at 0x008dc858. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)((int)this + 4) + 0x28))();
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0x28) + 0x10))();
  if (iVar1 != 0) {
                    // WARNING: Could not recover jumptable at 0x008dc87e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(param_1 + 0x28) + 0x2c))();
    return;
  }
                    // WARNING: Could not recover jumptable at 0x008dc88b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + 4) + 0x2c))();
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
char __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,int param_1,uint param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  bool bVar10;
  char *pcVar11;
  int *piVar12;
  int iVar13;
  char *pcStack_10;
  
  cVar2 = '\0';
  if (*(int *)((int)this + 0x1c) == 0) {
    return '\0';
  }
  piVar1 = (int *)((int)this + 0x48);
  iVar3 = (**(code **)(*(int *)((int)this + 0x48) + 0x10))();
  if (iVar3 == 0) {
    uVar7 = (**(code **)(*(int *)((int)this + 0x24) + 0x1c))();
    if (uVar7 < param_2) {
      param_2 = uVar7;
    }
    uVar8 = eastl::vector_EA::AutoRefCount_SP::cSimPlanetLowLOD_eastl::sp_vector_allocator_::DoInsertValue((int)this + 0x24);
    cVar2 = SP::nSpaceCheats::cCommandSpace::Execute(*(void **)((int)this + 0x18),uVar8,param_1,param_2);
    return cVar2;
  }
  piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 0x48))();
  piVar12 = (int *)0x0;
  pcVar11 = "Resource/RecordData";
  iVar3 = (**(code **)(*piVar4 + 8))(0x4000);
  if (iVar3 != 0) {
    iVar5 = (**(code **)(*piVar1 + 0x24))(0);
    iVar13 = 0;
    cVar2 = '\x01';
    (**(code **)(*piVar1 + 0x28))(0,0);
    if (pcStack_10 != (char *)0x0) {
      do {
        bVar10 = cVar2 == '\0';
        cVar2 = '\0';
        if (bVar10) break;
        if (pcStack_10 < pcVar11 + 0x4000) {
          iVar9 = (int)pcStack_10 - (int)pcVar11;
        }
        else {
          iVar9 = 0x4000;
        }
        iVar6 = (**(code **)(*piVar1 + 0x30))(iVar3,iVar9);
        cVar2 = '\0';
        piVar4 = piVar12;
        if (iVar6 == iVar9) {
          cVar2 = SP::nSpaceCheats::cCommandSpace::Execute(*(void **)(iVar13 + 0x18),iVar3,iVar5,iVar9);
          pcVar11 = pcVar11 + iVar9;
          iVar5 = iVar5 + iVar9;
          piVar4 = piVar12;
        }
        piVar12 = piVar4;
      } while (pcVar11 < pcStack_10);
    }
    (**(code **)(*piVar4 + 0xc))(iVar3,0);
    (**(code **)(*piVar1 + 0x28))(piVar12,0);
  }
  return cVar2;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    if (*(int **)(param_1 + 0x18) != (int *)0x0) {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0x48))();
      (**(code **)(*piVar2 + 0xc))(*(undefined4 *)(param_1 + 0x24),0);
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  LOCK();
  uVar1 = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x6c) = 0;
  UNLOCK();
  return uVar1;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,uint param_1,int param_2)

{
  uint in_EAX;
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (*(int *)((int)this + -4) == 0) {
    return in_EAX & 0xffffff00;
  }
  SP::nSpaceCheats::cCommandSpace::Execute((int)this + -0x20);
  if (*(char *)((int)this + 0x48) != '\0') {
                    // WARNING: Could not recover jumptable at 0x008dcb5a. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar2 = (**(code **)(*(int *)((int)this + 0xc) + 0x28))();
    return uVar2;
  }
  if (param_2 == 0) {
    uVar1 = 0;
    if ((int)param_1 < 0) {
LAB_008dcb33:
      *(undefined4 *)((int)this + 0x40) = 0;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = *(uint *)((int)this + 0x44);
    uVar3 = param_1;
    if (uVar1 < param_1) goto LAB_008dcaf8;
  }
  else {
    if (param_2 != 1) {
      uVar1 = param_2 - 2;
      if (uVar1 == 0) {
        uVar1 = *(uint *)((int)this + 0x44);
        if ((int)param_1 < 0) {
          if (uVar1 <= -param_1 && -uVar1 != param_1) goto LAB_008dcb33;
          uVar1 = uVar1 + param_1;
        }
LAB_008dcaf8:
        *(uint *)((int)this + 0x40) = uVar1;
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      goto LAB_008dcb4a;
    }
    uVar1 = param_1;
    if (((int)param_1 < 0) &&
       (*(uint *)((int)this + 0x40) <= -param_1 && -*(uint *)((int)this + 0x40) != param_1))
    goto LAB_008dcb33;
    if (((int)param_1 < 1) ||
       (uVar3 = *(uint *)((int)this + 0x44),
       *(int *)((int)this + 0x40) + param_1 <= *(uint *)((int)this + 0x44))) {
      *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + param_1;
      return CONCAT31((int3)(param_1 >> 8),1);
    }
  }
  *(uint *)((int)this + 0x40) = uVar3;
LAB_008dcb4a:
  return CONCAT31((int3)(uVar1 >> 8),1);
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
uint __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,void *param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  
  if (*(int *)((int)this + -4) == 0) {
    return 0xffffffff;
  }
  SP::nSpaceCheats::cCommandSpace::Execute((int)this + -0x20);
  if (*(char *)((int)this + 0x48) == '\0') {
    uVar3 = 0xffffffff;
    if (*(int *)((int)this + -4) != 0) {
      uVar1 = *(uint *)((int)this + 0x40);
      if ((*(uint *)((int)this + 0x44) < uVar1 + param_2) ||
         (uVar3 = param_2, uVar1 + param_2 < uVar1)) {
        uVar3 = *(uint *)((int)this + 0x44) - uVar1;
      }
      if (uVar3 != 0) {
        bVar2 = SP::nSpaceCheats::cCommandSpace::Execute((void *)((int)this + -0x20),param_1,uVar1,uVar3);
        if (!bVar2) {
          uVar3 = 0;
        }
      }
      *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + uVar3;
    }
    return uVar3;
  }
                    // WARNING: Could not recover jumptable at 0x008dcbdc. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar3 = (**(code **)(*(int *)((int)this + 0xc) + 0x30))();
  return uVar3;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1)

{
  int iVar1;
  WCHAR aWStack_210 [2];
  undefined1 auStack_208 [520];
  
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x274) = 0;
  LOCK();
  *(undefined4 *)(param_1 + 0x278) = 0;
  UNLOCK();
  aWStack_210[0] = L'찚';
  aWStack_210[1] = L'\x8d';
  iVar1 = (**(code **)(*(int *)(param_1 + 0x48) + 0x10))();
  if (iVar1 != 0) {
    aWStack_210[0] = L'찧';
    aWStack_210[1] = L'\x8d';
    (**(code **)(*(int *)(param_1 + 0x48) + 0x18))();
    aWStack_210[0] = L'Ą';
    aWStack_210[1] = L'\0';
    (**(code **)(*(int *)(param_1 + 0x48) + 0x44))(auStack_208);
    FUN_00931fd0(aWStack_210);
  }
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 * __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,int param_1,undefined4 *param_2,undefined4 param_3)

{
  int *this_00;
  int iVar1;
  undefined4 uVar2;
  
  *(undefined ***)this = &PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_LAB_0140a2e0;
  *(undefined4 *)((int)this + 8) = 0x12e4a891;
  *(undefined4 *)((int)this + 0xc) = *param_2;
  *(undefined4 *)((int)this + 0x10) = param_2[1];
  *(undefined4 *)((int)this + 0x14) = param_2[2];
  *(undefined4 *)((int)this + 0x18) = param_3;
  *(undefined4 *)((int)this + 0x1c) = 1;
  *(undefined ***)((int)this + 0x20) = &PTR_SP::Audio::Trixie::ReadTrack;
  this_00 = (int *)((int)this + 0x2c);
  *(undefined ***)this = &PTR_EA::Swarm::ApplyTractorForce;
  *(undefined ***)((int)this + 0x20) = &PTR_LAB_014368c4;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0xffffffff;
  SP::cSPUISpace::DoFocusChange(this_00);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined1 *)((int)this + 0x68) = *(undefined1 *)(param_1 + 0x68);
  LOCK();
  *(undefined4 *)((int)this + 0x6c) = 1;
  UNLOCK();
  (**(code **)(*this_00 + 4))();
  if ((*(byte *)((int)this + 0x68) & 2) != 0) {
    iVar1 = *(int *)(param_1 + 0x30);
    uVar2 = (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))();
    SP::cSPUISpace::DoFocusChange(this_00,iVar1,uVar2);
    (**(code **)(*this_00 + 0x28))(0,0);
  }
  return this;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  *(undefined ***)this = &PTR_EA::Swarm::ApplyTractorForce;
  *(undefined ***)((int)this + 0x20) = &PTR_LAB_014368c4;
  if (*(int *)((int)this + 0x1c) != 0) {
    (**(code **)(**(int **)((int)this + 0x18) + 0x3c))(this);
  }
  SP::cSPUISpace::DoFocusChange((undefined4 *)((int)this + 0x2c));
  *(undefined ***)((int)this + 0x20) = &PTR_SP::Audio::Trixie::ReadTrack;
  *(undefined ***)this = &PTR_FUN_013effb8;
  if ((param_1 & 1) != 0) {
    SP::cUFOLocomotion::UpdateIdleHover((int)this);
  }
  return this;
}

undefined4 * __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  *(undefined ***)this = &PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_LAB_0140a2e0;
  *(undefined4 *)((int)this + 8) = 0x12e4a891;
  *(undefined4 *)((int)this + 0xc) = *param_2;
  *(undefined4 *)((int)this + 0x10) = param_2[1];
  *(undefined4 *)((int)this + 0x14) = param_2[2];
  *(undefined4 *)((int)this + 0x18) = param_3;
  *(undefined4 *)((int)this + 0x1c) = 1;
  *(undefined ***)((int)this + 0x20) = &PTR_SP::Audio::Trixie::ReadTrack;
  *(undefined ***)this = &PTR_EA::Swarm::ApplyTractorForce;
  *(undefined ***)((int)this + 0x20) = &PTR_LAB_014368c4;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0xffffffff;
  SP::cSPUISpace::DoFocusChange((int *)((int)this + 0x2c));
  *(undefined4 *)((int)this + 0x50) = *param_1;
  *(undefined4 *)((int)this + 0x54) = param_1[1];
  *(undefined4 *)((int)this + 0x58) = param_1[2];
  *(undefined4 *)((int)this + 0x5c) = param_1[3];
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined1 *)((int)this + 0x68) = 0;
  LOCK();
  *(undefined4 *)((int)this + 0x6c) = 1;
  UNLOCK();
  (**(code **)(*(int *)((int)this + 0x2c) + 4))();
  if (*(short *)((int)this + 0x5c) != 0) {
    *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x58);
    *(undefined1 *)((int)this + 0x68) = 1;
    return this;
  }
  *(uint *)((int)this + 100) = *(uint *)((int)this + 0x54);
  if (*(uint *)((int)this + 0x54) < 0x201) {
    *(undefined1 *)((int)this + 0x68) = 1;
  }
  return this;
}

undefined4 * __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,uint param_1,uint param_2,undefined4 *param_3,void *param_4)

{
  int *this_00;
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  size_t sVar5;
  bool bVar6;
  
  *(undefined ***)this = &PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_LAB_0140a2e0;
  *(undefined4 *)((int)this + 8) = 0x12e4a892;
  *(undefined4 *)((int)this + 0xc) = *param_3;
  *(undefined4 *)((int)this + 0x10) = param_3[1];
  *(undefined4 *)((int)this + 0x14) = param_3[2];
  *(void **)((int)this + 0x18) = param_4;
  *(undefined4 *)((int)this + 0x1c) = 3;
  *(undefined ***)((int)this + 0x20) = &PTR_SP::Audio::Trixie::ReadTrack;
  this_00 = (int *)((int)this + 0x24);
  *(undefined ***)this = &PTR_EA::Swarm::ApplyTractorForce;
  *(undefined ***)((int)this + 0x20) = &PTR_LAB_0143692c;
  SP::cSPUISpace::DoFocusChange(this_00);
  SP::cSPUISpace::UpdateActiveToolCursor((int *)((int)this + 0x48),(LPCSTR)0x0);
  *(undefined1 *)((int)this + 0x274) = 0;
  LOCK();
  *(undefined4 *)((int)this + 0x278) = 1;
  UNLOCK();
  (**(code **)(*this_00 + 4))();
  (**(code **)(*(int *)((int)this + 0x48) + 4))();
  FUN_0093bb40(this_00,1,1.0);
  FUN_0093bb40(this_00,2,1.5);
  FUN_0093bb40(this_00,3,1024.0);
  if (param_2 == 0) {
    return this;
  }
  if ((param_2 < 0x1e8481) || (*(char *)((int)this + 0x274) != '\0')) goto LAB_008dd075;
  *(undefined1 *)((int)this + 0x274) = 1;
  uVar2 = SP::nSpaceCheats::cCommandSpace::Execute((int)this);
  if ((char)uVar2 == '\0') goto LAB_008dd075;
  piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 0x48))();
  pvVar4 = (void *)(**(code **)(*piVar3 + 8))(0x4000,"Resource/Raw",0);
  if (pvVar4 != (void *)0x0) {
    param_3 = (undefined4 *)param_1;
    cVar1 = '\x01';
    if (param_1 < param_2) {
      do {
        bVar6 = cVar1 == '\0';
        cVar1 = '\0';
        if (bVar6) goto LAB_008dd057;
        if (param_2 < param_3 + 0x1000) {
          sVar5 = param_2 - (int)param_3;
        }
        else {
          sVar5 = 0x4000;
        }
        bVar6 = SP::nSpaceCheats::cCommandSpace::Execute(param_4,pvVar4,(int)param_3,sVar5);
        cVar1 = '\0';
        if (bVar6) {
          cVar1 = (**(code **)(*(int *)((int)this + 0x48) + 0x38))(pvVar4,sVar5);
          param_3 = (undefined4 *)((int)param_3 + sVar5);
        }
      } while (param_3 < param_2);
      if (!(cVar1 !=)) {
    }
    else {
      }
      (**(code **)(*(int *)((int)this + 0x48) + 0x28))(0,0);
    }
LAB_008dd057:
    (**(code **)(*piVar3 + 0xc))(pvVar4,0);
    if (cVar1 != '\0') {
      return this;
    }
  }
  SP::nSpaceCheats::cCommandSpace::Execute((int)this);
LAB_008dd075:
  piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 0x48))();
  cVar1 = SP::cSPUISpace::DoFocusChange(this_00,(void *)0x0,param_2,'\0',1,piVar3);
  if (cVar1 != '\0') {
    pvVar4 = (void *)eastl::vector_EA::AutoRefCount_SP::cSimPlanetLowLOD_eastl::sp_vector_allocator_::DoInsertValue((int)this_00);
    SP::nSpaceCheats::cCommandSpace::Execute(param_4,pvVar4,param_1,param_2);
  }
  return this;
}

undefined4 * __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(void *this,void *param_1,size_t param_2,char param_3,undefined4 *param_4,
            undefined4 param_5)

{
  int *this_00;
  int *piVar1;
  
  *(undefined ***)this = &PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_LAB_0140a2e0;
  *(undefined4 *)((int)this + 8) = 0x12e4a892;
  *(undefined4 *)((int)this + 0xc) = *param_4;
  *(undefined4 *)((int)this + 0x10) = param_4[1];
  *(undefined4 *)((int)this + 0x14) = param_4[2];
  *(undefined4 *)((int)this + 0x18) = param_5;
  *(undefined4 *)((int)this + 0x1c) = 3;
  *(undefined ***)((int)this + 0x20) = &PTR_SP::Audio::Trixie::ReadTrack;
  this_00 = (int *)((int)this + 0x24);
  *(undefined ***)this = &PTR_EA::Swarm::ApplyTractorForce;
  *(undefined ***)((int)this + 0x20) = &PTR_LAB_0143692c;
  SP::cSPUISpace::DoFocusChange(this_00);
  SP::cSPUISpace::UpdateActiveToolCursor((int *)((int)this + 0x48),(LPCSTR)0x0);
  *(undefined1 *)((int)this + 0x274) = 0;
  LOCK();
  *(undefined4 *)((int)this + 0x278) = 1;
  UNLOCK();
  (**(code **)(*this_00 + 4))();
  (**(code **)(*(int *)((int)this + 0x48) + 4))();
  FUN_0093bb40(this_00,1,1.0);
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 0x48))();
  SP::cSPUISpace::DoFocusChange(this_00,param_1,param_2,param_3,1,piVar1);
  return this;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
int __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 4);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  return iVar1 + 1;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
int __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 1;
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar2 = iVar2 + -1;
  if (iVar2 == 0) {
    LOCK();
    *piVar1 = 1;
    UNLOCK();
    if (param_1 != (undefined4 *)0x0) {
      (**(code **)*param_1)(1);
    }
    iVar2 = 0;
  }
  return iVar2;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  *(undefined ***)this = &PTR_EA::Swarm::ApplyTractorForce;
  *(undefined ***)((int)this + 0x20) = &PTR_LAB_0143692c;
  if (*(int *)((int)this + 0x1c) != 0) {
    (**(code **)(**(int **)((int)this + 0x18) + 0x3c))(this);
  }
  SP::nSpaceCheats::cCommandSpace::Execute((int)this);
  FUN_00931e70((undefined4 *)((int)this + 0x48));
  SP::cSPUISpace::DoFocusChange((undefined4 *)((int)this + 0x24));
  *(undefined ***)((int)this + 0x20) = &PTR_SP::Audio::Trixie::ReadTrack;
  *(undefined ***)this = &PTR_FUN_013effb8;
  if ((param_1 & 1) != 0) {
    SP::cUFOLocomotion::UpdateIdleHover((int)this);
  }
  return this;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
char __cdecl __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int *param_1,int *param_2,uint *param_3,char param_4)

{
  int *this;
  uint3 uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int *unaff_EBX;
  int *unaff_EBP;
  uint *puVar9;
  char cVar10;
  undefined4 uStack_14;
  int *piStack_10;
  uint *puStack_c;
  char cStack_8;
  
  uVar1 = (uint3)uStack_14;
  this = param_2;
  uStack_14 = (uint)(uint3)uStack_14;
  iVar4 = (**(code **)(*param_2 + 0xc))();
  puVar9 = param_3;
  if (((iVar4 == 0x2a43bd44) &&
      (iVar4 = (**(code **)(*param_1 + 0xc))(), puVar9 = param_3, iVar4 == 0x2a43bd44)) &&
     (cVar2 = (**(code **)(*this + 0x34))(param_3,0,1,6,0,&piStack_10), cVar2 != '\0')) {
    piVar5 = SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,(uint)puStack_c,0);
    bVar3 = SP::nSpaceCheats::cCommandSpace::Execute(this,puVar9,(uint)piVar5);
    if ((bVar3) && (cVar2 = SP::nSpaceCheats::cCommandSpace::Execute(param_1,puVar9), cVar2 != '\0')) {
      if (param_4 == '\0') {
        (**(code **)(*this + 0x40))(puVar9);
      }
      uStack_14 = CONCAT13(1,uVar1);
    }
    if (piVar5 != (int *)0x0) {
      SP::cUFOLocomotion::ResolvePlanetaryCollisions(DAT_016c8b44,(int)piVar5);
    }
    if (uStack_14._3_1_ != '\0') {
      return uStack_14._3_1_;
    }
  }
  cVar10 = '\0';
  param_2 = (int *)0x0;
  cVar2 = (**(code **)(*this + 0x34))(puVar9,&param_2,1,6,1,0);
  if (cVar2 != '\0') {
    piVar5 = (int *)(**(code **)(*piStack_10 + 0x18))();
    uVar6 = (**(code **)(*piVar5 + 0x1c))();
    piVar7 = SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,uVar6,0);
    uVar8 = (**(code **)(*piVar5 + 0x30))(piVar7,uVar6);
    if (uVar6 == uVar8) {
      SP::nSpaceCheats::cCommandSpace::Execute(unaff_EBP,uStack_14,piVar7,uVar6,1);
    }
    if (piVar7 != (int *)0x0) {
      SP::cUFOLocomotion::ResolvePlanetaryCollisions(DAT_016c8b44,(int)piVar7);
    }
    (**(code **)(*unaff_EBX + 0x24))();
    puVar9 = puStack_c;
  }
  piVar5 = piStack_10;
  if ((piStack_10 != (int *)0x0) && (piStack_10 = (int *)0x0, piVar5 != (int *)0x0)) {
    (**(code **)(*piVar5 + 8))();
  }
  if ((cVar10 != '\0') && (cStack_8 != '\0')) {
    (**(code **)(*this + 0x40))(puVar9);
  }
  if (piStack_10 != (int *)0x0) {
    (**(code **)(*piStack_10 + 8))();
  }
  return cVar10;
}

// WARNING: Removing unreachable block (ram,0x008dd4a8)
// WARNING: Removing unreachable block (ram,0x008dd4b0)
// WARNING: Removing unreachable block (ram,0x008dd4c0)
// WARNING: Removing unreachable block (ram,0x008dd4c4)
// WARNING: Removing unreachable block (ram,0x008dd4cd)

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __cdecl __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *param_1, EA::ArgScript::cArguments *param_2)

{
  int iVar1;
  int unaff_ESI;
  undefined4 unaff_EDI;
  
  (**(code **)(*param_1 + 0x14))(1);
  (**(code **)(*param_1 + 0x14))(1);
  iVar1 = (**(code **)(*param_1 + 0xc))();
  if (iVar1 == 0x2a43bd44) {
    SP::nSpaceCheats::cCommandSpace::Execute(param_1,&stack0xffffffe4);
  }
  else {
    (**(code **)(*param_1 + 0x30))(&stack0xffffffe4,param_1);
  }
  (**(code **)(*param_1 + 0x14))(0);
  (**(code **)(*param_1 + 0x14))(0);
  if ((unaff_ESI != 0) && (*(int *)(unaff_ESI + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(unaff_ESI);
  }
  return unaff_EDI;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
int __cdecl __thiscall SP::nSpaceCheats::cCommandSpace::Execute(wchar_t *param_1)

{
  bool bVar1;
  DWORD DVar2;
  uint *_Dst;
  byte *pbVar3;
  uint uVar4;
  DWORD DVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 local_22c [139];
  
  SP::cSPUISpace::UpdateActiveToolCursor(local_22c,(LPCSTR)0x0);
  FUN_00931810(local_22c,param_1);
  bVar1 = FUN_009318f0(local_22c,1,6,1,0);
  if (!bVar1) {
    FUN_00931e70(local_22c);
    return -1;
  }
  DVar2 = FUN_00931b70((int)local_22c);
  _Dst = (uint *)SP::cMeshSimplifier::Simplify(0x201,"EASTL",0);
  memset(_Dst,0,0x200);
  *(undefined1 *)(_Dst + 0x80) = 0;
  pbVar3 = (byte *)SP::cMeshSimplifier::Simplify(0x11,"EASTL",0);
  pbVar3[0] = 0x7f;
  pbVar3[1] = 0x9d;
  pbVar3[2] = 0x88;
  pbVar3[3] = 0xec;
  pbVar3[4] = 0x8f;
  pbVar3[5] = 0x24;
  pbVar3[6] = 3;
  pbVar3[7] = 0x6c;
  pbVar3[8] = 0xc9;
  pbVar3[9] = 0xa6;
  pbVar3[10] = 0x31;
  pbVar3[0xb] = 0x56;
  pbVar3[0xc] = 0x5b;
  pbVar3[0xd] = 0xcf;
  pbVar3[0xe] = 0x77;
  pbVar3[0xf] = 0x20;
  pbVar3[0x10] = 0;
  *pbVar3 = ~*pbVar3;
  iVar8 = 0;
  uVar9 = 0;
  iVar10 = -1;
  bVar1 = false;
  if (DVar2 != 0) {
    uVar4 = (int)(pbVar3 + 0x10) - (int)pbVar3;
    do {
      DVar5 = SP::cSPUISpace::UpdateActiveToolCursor(local_22c,(LPVOID)((int)_Dst + iVar8),0x200 - iVar8);
      if ((uVar9 == 0) && (3 < DVar5)) {
        if ((*_Dst == 0xec889d7f) ||
           ((((iVar10 = (*_Dst & 0xff) - 0x7f, iVar10 == 0 &&
              (iVar10 = *(byte *)((int)_Dst + 1) - 0x9d, iVar10 == 0)) &&
             (iVar10 = *(byte *)((int)_Dst + 2) - 0x88, iVar10 == 0)) &&
            (iVar10 = *(byte *)((int)_Dst + 3) - 0xec, iVar10 == 0)))) {
          uVar6 = 0;
        }
        else {
          uVar6 = iVar10 >> 0x1f | 1;
        }
        bVar1 = uVar6 == 0;
      }
      if ((uVar4 < 0x201) &&
         ((puVar7 = (uint *)SP::nProcLevelGen::cViableAreaContext::MarkCells((char *)_Dst,(char *)(_Dst + 0x80),(char *)pbVar3,
                                         (char *)(pbVar3 + uVar4)), puVar7 != _Dst + 0x80 ||
          (uVar4 == 0)))) {
        uVar6 = (int)puVar7 - (int)_Dst;
      }
      else {
        uVar6 = 0xffffffff;
      }
      if (uVar6 != 0xffffffff) {
        if (DVar5 - 0x10 < uVar6) {
          iVar10 = -1;
        }
        else {
          iVar10 = uVar6 + 0x10 + uVar9;
        }
        goto LAB_008dd6fd;
      }
      memmove(_Dst,(void *)((int)_Dst + 0x1f1),0xf);
      uVar9 = uVar9 + 0x1f1;
      iVar8 = 0xf;
    } while (uVar9 < DVar2);
    iVar10 = -1;
  }
LAB_008dd6fd:
  SP::cSPUISpace::UpdateCommButtons((int)local_22c);
  if (iVar10 != -1) {
    SP::cMeshSimplifier::Simplify((int)pbVar3);
    if (_Dst != (uint *)0x0) {
      SP::cMeshSimplifier::Simplify((int)_Dst);
    }
    FUN_00931e70(local_22c);
    return iVar10;
  }
  if (bVar1) {
    SP::cMeshSimplifier::Simplify((int)pbVar3);
    if (_Dst != (uint *)0x0) {
      SP::cMeshSimplifier::Simplify((int)_Dst);
    }
    FUN_00931e70(local_22c);
    return 0;
  }
  SP::cMeshSimplifier::Simplify((int)pbVar3);
  if (_Dst != (uint *)0x0) {
    SP::cMeshSimplifier::Simplify((int)_Dst);
  }
  FUN_00931e70(local_22c);
  return -1;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
int __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1)

{
  uint *_Dst;
  byte *pbVar1;
  uint uVar2;
  DWORD DVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  DWORD DStack00000008;
  byte *pbStack0000001c;
  int iStack0000002c;
  
  DStack00000008 = FUN_00931b70(param_1);
  _Dst = (uint *)SP::cMeshSimplifier::Simplify(0x201,"EASTL",0);
  iStack0000002c = (int)_Dst + 0x201;
  memset(_Dst,0,0x200);
  *(undefined1 *)(_Dst + 0x80) = 0;
  pbVar1 = (byte *)SP::cMeshSimplifier::Simplify(0x11,"EASTL",0);
  pbVar1[0] = 0x7f;
  pbVar1[1] = 0x9d;
  pbVar1[2] = 0x88;
  pbVar1[3] = 0xec;
  pbVar1[4] = 0x8f;
  pbVar1[5] = 0x24;
  pbVar1[6] = 3;
  pbVar1[7] = 0x6c;
  pbStack0000001c = pbVar1 + 0x11;
  pbVar1[8] = 0xc9;
  pbVar1[9] = 0xa6;
  pbVar1[10] = 0x31;
  pbVar1[0xb] = 0x56;
  pbVar1[0xc] = 0x5b;
  pbVar1[0xd] = 0xcf;
  pbVar1[0xe] = 0x77;
  pbVar1[0xf] = 0x20;
  pbVar1[0x10] = 0;
  *pbVar1 = ~*pbVar1;
  iVar6 = 0;
  uVar7 = 0;
  iVar8 = -1;
  bVar9 = false;
  if (DStack00000008 != 0) {
    uVar2 = (int)(pbVar1 + 0x10) - (int)pbVar1;
    do {
      DVar3 = SP::cSPUISpace::UpdateActiveToolCursor(&stack0x00000034,(LPVOID)((int)_Dst + iVar6),0x200 - iVar6);
      if ((uVar7 == 0) && (3 < DVar3)) {
        if ((*_Dst == 0xec889d7f) ||
           ((((iVar8 = (*_Dst & 0xff) - 0x7f, iVar8 == 0 &&
              (iVar8 = *(byte *)((int)_Dst + 1) - 0x9d, iVar8 == 0)) &&
             (iVar8 = *(byte *)((int)_Dst + 2) - 0x88, iVar8 == 0)) &&
            (iVar8 = *(byte *)((int)_Dst + 3) - 0xec, iVar8 == 0)))) {
          uVar4 = 0;
        }
        else {
          uVar4 = iVar8 >> 0x1f | 1;
        }
        bVar9 = uVar4 == 0;
      }
      if ((uVar2 < 0x201) &&
         ((puVar5 = (uint *)SP::nProcLevelGen::cViableAreaContext::MarkCells((char *)_Dst,(char *)(_Dst + 0x80),(char *)pbVar1,
                                         (char *)(pbVar1 + uVar2)), puVar5 != _Dst + 0x80 ||
          (uVar2 == 0)))) {
        uVar4 = (int)puVar5 - (int)_Dst;
      }
      else {
        uVar4 = 0xffffffff;
      }
      if (uVar4 != 0xffffffff) {
        if (DVar3 - 0x10 < uVar4) {
          iVar8 = -1;
        }
        else {
          iVar8 = uVar4 + 0x10 + uVar7;
        }
        goto LAB_008dd6fd;
      }
      memmove(_Dst,(void *)((int)_Dst + 0x1f1),0xf);
      uVar7 = uVar7 + 0x1f1;
      iVar6 = 0xf;
    } while (uVar7 < DStack00000008);
    iVar8 = -1;
  }
LAB_008dd6fd:
  SP::cSPUISpace::UpdateCommButtons((int)&stack0x00000034);
  iVar6 = (int)pbStack0000001c - (int)pbVar1;
  if (iVar8 != -1) {
    if (1 < iVar6) {
      SP::cMeshSimplifier::Simplify((int)pbVar1);
    }
    if ((1 < iStack0000002c - (int)_Dst) && (_Dst != (uint *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)_Dst);
    }
    FUN_00931e70((undefined4 *)&stack0x00000034);
    return iVar8;
  }
  if (!bVar9) {
    if (1 < iVar6) {
      SP::cMeshSimplifier::Simplify((int)pbVar1);
    }
    if ((1 < iStack0000002c - (int)_Dst) && (_Dst != (uint *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)_Dst);
    }
    FUN_00931e70((undefined4 *)&stack0x00000034);
    return -1;
  }
  if (1 < iVar6) {
    SP::cMeshSimplifier::Simplify((int)pbVar1);
  }
  if ((1 < iStack0000002c - (int)_Dst) && (_Dst != (uint *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)_Dst);
  }
  FUN_00931e70((undefined4 *)&stack0x00000034);
  return 0;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __cdecl __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *param_1, EA::ArgScript::cArguments *param_2)

{
  wint_t wVar1;
  uint uVar2;
  
  uVar2 = 0x811c9dc5;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    wVar1 = towlower(*param_1);
    uVar2 = uVar2 * 0x1000193 ^ (uint)wVar1;
    param_1 = param_1 + 1;
  }
  return uVar2;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
wint_t * __cdecl __thiscall SP::nSpaceCheats::cCommandSpace::Execute(wint_t *param_1,wint_t *param_2,char param_3,char param_4)

{
  int iVar1;
  wint_t *pwVar2;
  int iVar3;
  
  pwVar2 = param_1;
  if (param_3 != '\0') {
    for (; pwVar2 != param_2; pwVar2 = pwVar2 + 1) {
      if (*pwVar2 == 0x5f) {
        param_1 = pwVar2 + 1;
      }
    }
  }
  if ((int)((int)param_2 - (int)param_1 & 0xfffffffeU) < 0x10) {
    return (wint_t *)0x0;
  }
  if ((*param_1 == 0x30) && ((param_1[1] == 0x78 || (param_1[1] == 0x58)))) {
    param_1 = param_1 + 2;
  }
  else {
    iVar3 = iswctype(*param_1,4);
    if (iVar3 == 0) {
      return (wint_t *)0x0;
    }
  }
  iVar3 = 0;
  pwVar2 = param_1;
  if (param_1 != param_2) {
    do {
      iVar1 = iswctype(*pwVar2,0x80);
      if (iVar1 == 0) {
        return (wint_t *)0x0;
      }
      pwVar2 = pwVar2 + 1;
      iVar3 = iVar3 + 1;
    } while (pwVar2 != param_2);
    if ((iVar3 == 8) || ((iVar3 == 0x10 && (param_4 != '\0')))) {
      return param_1;
    }
  }
  return (wint_t *)0x0;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __cdecl __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *param_1, EA::ArgScript::cArguments *param_2)

{
  PTR_FUN_0154c464 = param_1;
  PTR_FUN_0154c468 = param_2;
  return;
}

undefined4 __cdecl __thiscall SP::nSpaceCheats::cCommandSpace::Execute(ulong *param_1,wchar_t *param_2,ulong param_3,ulong param_4,int *param_5,int param_6)

{
  wchar_t wVar1;
  uint in_EAX;
  wchar_t *pwVar2;
  int iVar3;
  wchar_t *_Str;
  ulong uVar4;
  uint uVar5;
  wchar_t *pwVar6;
  int *piVar7;
  ulong *puVar8;
  void *this;
  wchar_t *pwVar9;
  wchar_t *pwVar10;
  
  pwVar6 = param_2;
  if ((param_2 == (wchar_t *)0x0) || (*param_2 == L'\0')) {
    return in_EAX & 0xffffff00;
  }
  param_1[1] = param_3;
  param_2 = (wchar_t *)0x0;
  pwVar2 = wcschr(pwVar6,L'.');
  if (pwVar2 == (wchar_t *)0x0) {
    pwVar2 = pwVar6;
    do {
      wVar1 = *pwVar2;
      pwVar2 = pwVar2 + 1;
    } while (wVar1 != L'\0');
    pwVar2 = pwVar6 + ((int)pwVar2 - (int)(pwVar6 + 1) >> 1);
  }
  else {
    param_2 = pwVar2 + 1;
  }
  iVar3 = (int)pwVar2 - (int)pwVar6 >> 1;
  pwVar9 = pwVar6;
  do {
    if (iVar3 == 0) {
      param_1[2] = param_4;
      pwVar9 = pwVar6;
      pwVar10 = pwVar6;
LAB_008dd97b:
      if (pwVar10 == pwVar2) {
        *param_1 = 0xffffffff;
      }
      else {
        _Str = (wchar_t *)SP::nSpaceCheats::cCommandSpace::Execute((wint_t *)pwVar10,(wint_t *)pwVar2,'\x01','\x01');
        if (_Str == (wchar_t *)0x0) {
          uVar5 = SP::nSpaceCheats::cCommandSpace::Execute((wint_t *)pwVar10,(int)pwVar2 - (int)pwVar10 >> 1);
          *param_1 = uVar5;
        }
        else {
          uVar4 = wcstoul(_Str,(wchar_t **)0x0,0x10);
          *param_1 = uVar4;
        }
      }
      if (pwVar6 != pwVar9) {
        pwVar2 = (wchar_t *)SP::nSpaceCheats::cCommandSpace::Execute((wint_t *)pwVar6,(wint_t *)pwVar9,'\x01','\0');
        if (pwVar2 == (wchar_t *)0x0) {
          uVar5 = SP::nSpaceCheats::cCommandSpace::Execute((wint_t *)pwVar6,(int)pwVar9 - (int)pwVar6 >> 1);
          param_1[2] = uVar5;
        }
        else {
          uVar4 = wcstoul(pwVar2,(wchar_t **)0x0,0x10);
          param_1[2] = uVar4;
        }
      }
      puVar8 = param_1;
      if (((param_1[1] == 0) && (param_1[1] = 0xffffffff, param_2 != (wchar_t *)0x0)) &&
         (*param_2 != L'\0')) {
        pwVar6 = param_2;
        do {
          wVar1 = *pwVar6;
          pwVar6 = pwVar6 + 1;
        } while (wVar1 != L'\0');
        pwVar2 = (wchar_t *)
                 SP::nSpaceCheats::cCommandSpace::Execute((wint_t *)param_2,
                              (wint_t *)(param_2 + ((int)pwVar6 - (int)(param_2 + 1) >> 1)),'\0',
                              '\0');
        if (pwVar2 != (wchar_t *)0x0) {
          uVar4 = wcstoul(pwVar2,(wchar_t **)0x0,0x10);
          param_1[1] = uVar4;
          return CONCAT31((int3)(uVar4 >> 8),1);
        }
        if ((((param_6 == 0) || (piVar7 = (int *)FUN_00422950(this,param_6), piVar7 == (int *)0x0))
            || (puVar8 = (ulong *)(**(code **)(*piVar7 + 0x5c))(param_2),
               puVar8 == (ulong *)0xffffffff)) &&
           (((param_5 == (int *)0x0 && (param_5 = (int *)FUN_008de1a0(), param_5 == (int *)0x0)) ||
            (puVar8 = (ulong *)(**(code **)(*param_5 + 0x88))(param_2),
            puVar8 == (ulong *)0xffffffff)))) {
          puVar8 = (ulong *)SP::nSpaceCheats::cCommandSpace::Execute((wint_t *)param_2,
                                         (int)(param_2 + ((int)pwVar6 - (int)(param_2 + 1) >> 1)) -
                                         (int)param_2 >> 1);
        }
        param_1[1] = (ulong)puVar8;
      }
      return CONCAT31((int3)((uint)puVar8 >> 8),1);
    }
    if (*pwVar9 == L'!') {
      pwVar10 = pwVar9 + 1;
      param_1[2] = 0xffffffff;
      goto LAB_008dd97b;
    }
    pwVar9 = pwVar9 + 1;
    iVar3 = iVar3 + -1;
  } while( true );
}

undefined4 __cdecl __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int *unaff_ESI;
  uint unaff_EDI;
  undefined4 uVar4;
  int *piVar5;
  int local_4;
  
  piVar5 = &local_4;
  uVar4 = 0;
  local_4 = 0;
  cVar1 = (**(code **)(*param_1 + 0x34))(param_2,piVar5,1,3,param_5,param_6);
  if ((cVar1 != '\0') && (piVar2 = (int *)(**(code **)(*piVar5 + 0x18))(), piVar2 != (int *)0x0)) {
    uVar3 = (**(code **)(*piVar2 + 0x1c))();
    if (unaff_EDI < uVar3) {
      uVar3 = unaff_EDI;
    }
    uVar4 = (**(code **)(*piVar2 + 0x30))(param_6,uVar3);
    (**(code **)(*unaff_ESI + 0x24))();
  }
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))();
  }
  return uVar4;
}

undefined1 __cdecl __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 unaff_EBX;
  int *piVar4;
  undefined4 uVar5;
  int local_4;
  
  uVar5 = 0;
  piVar4 = &local_4;
  uVar2 = 0;
  local_4 = 0;
  cVar1 = (**(code **)(*param_1 + 0x34))(param_2,piVar4,2,2,param_5,0);
  if (cVar1 != '\0') {
    piVar3 = (int *)(**(code **)(*piVar4 + 0x18))();
    uVar2 = 0;
    if (piVar3 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar3 + 0x38))(uVar5,unaff_EBX);
    }
    (**(code **)(*piVar4 + 0x24))();
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))();
  }
  return uVar2;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined4 __cdecl __thiscall SP::nSpaceCheats::cCommandSpace::Execute(undefined4 param_1,undefined4 param_2,int *param_3)

{
  uint in_EAX;
  undefined4 uVar1;
  void *unaff_retaddr;
  undefined1 *puStack_210;
  undefined1 auStack_208 [520];
  
  if (param_3 != (int *)0x0) {
    puStack_210 = (undefined1 *)0x8ddc2b;
    in_EAX = (**(code **)(*param_3 + 0xc))();
    if (in_EAX == 0x34728492) {
      puStack_210 = auStack_208;
      in_EAX = (**(code **)(*param_3 + 100))(param_1);
      if ((char)in_EAX != '\0') {
        uVar1 = SP::RCGetHealthStrength(unaff_retaddr,(short *)&puStack_210);
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __cdecl __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int param_1,undefined1 **param_2,int *param_3,int *param_4,short *param_5)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int iVar6;
  wchar_t *pwVar7;
  undefined4 uVar8;
  undefined *puStack_20;
  undefined2 *puStack_1c;
  undefined2 *puStack_18;
  int aiStack_10 [2];
  int iStack_8;
  
  iVar6 = 0;
  if ((param_4 == (int *)0x0) || (iVar2 = (**(code **)(*param_4 + 0xc))(), iVar2 != 0x34728492)) {
    if ((param_3 == (int *)0x0) && (param_3 = (int *)FUN_008de1a0(), param_3 == (int *)0x0))
    goto LAB_008ddcd4;
    uVar8 = *(undefined4 *)(param_1 + 4);
    pcVar5 = *(code **)(*param_3 + 0x8c);
  }
  else {
    uVar8 = *(undefined4 *)(param_1 + 4);
    pcVar5 = *(code **)(*param_4 + 0x60);
  }
  iVar6 = (*pcVar5)(uVar8);
LAB_008ddcd4:
  puStack_20 = &_Src_01667bac;
  puStack_1c = (undefined2 *)&_Src_01667bac;
  puStack_18 = &DAT_01667bae;
  if (iVar6 == 0) {
    pwVar7 = L"0x%08x!0x%08x.0x%08x";
  }
  else {
    pwVar7 = L"0x%08x!0x%08x.%ls";
  }
  FUN_0041e050(&puStack_20,pwVar7);
  if (param_5 == (short *)0x0) {
    if (&puStack_20 != param_2) {
      FUN_00423650(param_2,puStack_20,puStack_1c);
    }
  }
  else {
    sVar1 = *param_5;
    psVar3 = param_5;
    while (sVar1 != 0) {
      psVar3 = psVar3 + 1;
      sVar1 = *psVar3;
    }
    FUN_00423650(param_2,param_5,param_5 + ((int)psVar3 - (int)param_5 >> 1));
    puVar4 = FUN_006309e0(aiStack_10,(short *)&DAT_013fe614,(int *)&puStack_20);
    FUN_00429580(param_2,(undefined2 *)*puVar4,(undefined2 *)puVar4[1]);
    if ((2 < (int)(iStack_8 - aiStack_10[0] & 0xfffffffeU)) && (aiStack_10[0] != 0)) {
      SP::cMeshSimplifier::Simplify(aiStack_10[0]);
    }
  }
  if ((2 < (int)((int)puStack_18 - (int)puStack_20 & 0xfffffffeU)) &&
     (puStack_20 != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)puStack_20);
  }
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __cdecl __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *param_1, EA::ArgScript::cArguments *param_2)

{
  char cVar1;
  uint local_4;
  
  cVar1 = FUN_0093a780(param_1,&local_4,1,param_2);
  if (cVar1 != '\0') {
    return local_4;
  }
  return 0xffffffff;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(undefined4 *param_1)

{
  *param_1 = &PTR_Reference_01436a00;
  if (param_1[5] != 0) {
    SP::cUFOLocomotion::ResolvePlanetaryCollisions(DAT_016c8b44,param_1[5]);
  }
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
undefined1 __thiscall SP::nSpaceCheats::cCommandSpace::Execute(int *param_1,int param_2,char *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined1 local_1;
  
  piVar6 = param_1;
  local_1 = 0;
  uVar1 = local_1;
  local_1 = 0;
  uVar2 = 0;
  if (((param_1 != (int *)0x0) && (param_2 != 0)) &&
     (piVar3 = (int *)(**(code **)(*param_1 + 0x18))(), uVar2 = local_1, piVar3 != (int *)0x0)) {
    if (param_3 == (char *)0x0) {
      param_1._0_1_ = '\0';
    }
    else {
      param_1._0_1_ = *param_3;
    }
    iVar4 = (**(code **)(*piVar3 + 0x1c))();
    uVar8 = iVar4 - (-(uint)((char)param_1 != '\0') & 4);
    puVar5 = (undefined4 *)(**(code **)(*piVar6 + 0x10))();
    *(undefined4 *)(param_2 + 8) = *puVar5;
    *(undefined4 *)(param_2 + 0xc) = puVar5[1];
    *(undefined4 *)(param_2 + 0x10) = puVar5[2];
    if (*(int *)(param_2 + 0x14) != 0) {
      SP::cUFOLocomotion::ResolvePlanetaryCollisions(DAT_016c8b44,*(int *)(param_2 + 0x14));
    }
    piVar6 = SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,uVar8,0);
    *(int **)(param_2 + 0x14) = piVar6;
    local_1 = uVar1;
    if ((piVar6 != (int *)0x0) &&
       (((char)param_1 == '\0' || (uVar7 = SP::nSpaceCheats::cCommandSpace::Execute(piVar3,0), uVar7 != 0xffffffff)))) {
      uVar7 = (**(code **)(*piVar3 + 0x30))(*(undefined4 *)(param_2 + 0x14),uVar8);
      if (uVar7 == uVar8) {
        *(uint *)(param_2 + 0x18) = uVar7;
        local_1 = 1;
      }
      else {
        SP::cUFOLocomotion::ResolvePlanetaryCollisions(DAT_016c8b44,*(int *)(param_2 + 0x14));
        *(undefined4 *)(param_2 + 0x14) = 0;
      }
    }
    *(uint *)(param_2 + 0x18) = -(uint)(*(int *)(param_2 + 0x14) != 0) & uVar8;
    uVar2 = local_1;
  }
  return uVar2;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *param_1, EA::ArgScript::cArguments *param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)(**(code **)(*param_2 + 0x18))();
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      uVar2 = (**(code **)(*piVar1 + 0x38))
                        (*(int *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
      return uVar2;
    }
  }
  return (uint)piVar1 & 0xffffff00;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(SP::nSpaceCheats::cCommandSpace *this, EA::ArgScript::cArguments *param_1)

{
  *(undefined ***)this = &PTR_Reference_01436a00;
  if (*(int *)((int)this + 0x14) != 0) {
    SP::cUFOLocomotion::ResolvePlanetaryCollisions(DAT_016c8b44,*(int *)((int)this + 0x14));
  }
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
// [PDB] SP::nSpaceCheats::cCommandSpace::Execute - see headers/SP/nSpaceCheats/cCommandSpace.h
// [PDB] authentic signature: thiscall void (this: SP::nSpaceCheats::cCommandSpace *; EA::ArgScript::cArguments *)
void __fastcall __thiscall SP::nSpaceCheats::cCommandSpace::Execute(undefined4 *param_1)

{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_Reference_01436a00;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}



void __thiscall FUN_007e7d00(void *this,void *param_1)

{
  short sVar1;
  wint_t *pwVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  short *psVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  wchar_t *pwVar9;
  short *psVar10;
  wint_t **ppwVar11;
  WCHAR *pWVar12;
  wchar_t *pwVar13;
  undefined1 *this_00;
  bool bVar14;
  bool bVar15;
  wint_t *local_14c4;
  wint_t *local_14c0;
  undefined2 *local_14bc;
  wint_t *local_14b4;
  undefined2 *local_14b0;
  undefined2 *local_14ac;
  ushort *local_14a4;
  undefined *local_14a0;
  undefined2 *local_149c;
  wint_t *local_1494;
  undefined4 local_1490;
  int local_148c;
  wint_t *local_1484;
  wint_t *local_1480;
  undefined2 *local_147c;
  wint_t *local_1474;
  undefined *local_1470;
  undefined2 *local_146c;
  LPCWSTR local_1464;
  undefined *local_1460;
  undefined2 *local_145c;
  LPCWSTR local_1454;
  undefined4 local_1450;
  int local_144c;
  WCHAR local_1444 [256];
  short local_1244 [260];
  wint_t local_103c [260];
  short local_e34 [260];
  ushort local_c2c [256];
  wchar_t local_a2c [256];
  undefined1 local_82c [1040];
  undefined1 local_41c [1036];
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216ca9;
  local_c = ExceptionList;
  uStack_10 = 0x7e7d1f;
  ExceptionList = &local_c;
  puVar4 = (undefined4 *)FUN_0092b1b0(param_1,0);
  SP::cSPUISpace::UpdateCaptureBarsVisibility_cStarRecord(local_41c,(wint_t *)*puVar4);
  FUN_00930cb0(local_41c,local_1244,0x104);
  SP::cSPUISpace::SetToolTip(local_a2c);
  SP::cSPUISpace::UpdateCaptureBarsVisibility_cStarRecord(local_82c,(wint_t *)local_a2c);
  SP::cSPUISpace::UpdateCaptureBarsVisibility(local_82c,local_e34,0x104);
  local_1454 = (LPCWSTR)0x0;
  local_1450 = 0;
  local_144c = 0;
  cSPBoundingBox::Transform(&local_1454,local_e34);
  local_4 = 0;
  psVar5 = local_1244;
  while (local_1244[0] != 0) {
    psVar5 = psVar5 + 1;
    local_1244[0] = *psVar5;
  }
  FUN_00429580(&local_1454,local_1244,local_1244 + ((int)psVar5 - (int)local_1244 >> 1));
  uVar6 = FUN_00931fa0(local_1454);
  if ((char)uVar6 == '\0') {
    this_00 = local_41c;
  }
  else {
    this_00 = local_82c;
  }
  SP::cSPUISpace::UpdateCaptureBarsVisibility(this_00,local_103c,0x104);
  FUN_00688bb0(0xa0214a,local_103c);
  local_14c4 = (wint_t *)&_Src_01667bac;
  local_14c0 = (wint_t *)&_Src_01667bac;
  local_14bc = &DAT_01667bae;
  local_4 = CONCAT31(local_4._1_3_,1);
  uVar6 = FUN_0092b300(param_1,(ushort *)L"devDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  bVar14 = uVar6 == 0xffffffff;
  uVar6 = FUN_0092b300(param_1,(ushort *)L"shipDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  bVar15 = uVar6 != 0xffffffff;
  uVar6 = FUN_0092b300(param_1,(ushort *)L"dataDir",'\0',&local_14c4,(undefined *)0x0);
  if (uVar6 == 0xffffffff) {
    if (bVar15 || bVar14) {
      uVar7 = FUN_006ab840((HKEY)0x80000002,(LPCWSTR)PTR_u_SOFTWARE_Electronic_Arts_SPORE_0153f850,
                           (LPCWSTR)PTR_u_DataDir_0153f854,&local_14c4);
      if (((char)uVar7 != '\0') && (iVar8 = FUN_004f6ab0(&local_14c4,0x22,1), iVar8 != -1)) {
        FUN_00423650(&local_14c4,local_14c4 + 1,local_14c4 + iVar8);
      }
      goto LAB_007e7f30;
    }
    if (local_14c4 == local_14c0) {
      SP::RCGetHealthStrength(&local_14c4,(short *)&DAT_01413c6c);
      uVar7 = FUN_006baec0(&local_14c4);
      if ((char)uVar7 == '\0') {
        SP::RCGetHealthStrength(&local_14c4,(short *)&DAT_01413c64);
      }
    }
LAB_007e7f3b:
    uVar6 = FUN_0092b300(param_1,(ushort *)L"baseGame",'\0',(undefined4 *)0x0,(undefined *)0x0);
    if (uVar6 != 0xffffffff) {
      *(undefined1 *)((int)this + 0x158) = 1;
    }
    if (*(char *)((int)this + 0x158) != '\0') {
      pwVar9 = L"BaseData";
      do {
        pwVar13 = pwVar9;
        pwVar9 = pwVar13 + 1;
      } while (*pwVar9 != L'\0');
      FUN_00423650(&local_14c4,L"BaseData",L"BaseData" + ((int)(pwVar13 + -0xa09e3b) >> 1));
      uVar7 = FUN_006baec0(&local_14c4);
      if (((char)uVar7 == '\0') && (local_14c4 != local_14c0)) {
        *local_14c4 = 0;
        local_14c0 = local_14c4;
      }
    }
  }
  else {
LAB_007e7f30:
    if (!bVar15 && !bVar14) goto LAB_007e7f3b;
  }
  FUN_00688bb0(0xa02149,local_14c4);
  psVar10 = (short *)SP::cCheatObject::AsInterface();
  sVar1 = *psVar10;
  psVar5 = psVar10;
  while (sVar1 != 0) {
    psVar5 = psVar5 + 1;
    sVar1 = *psVar5;
  }
  FUN_00423650(&local_14c4,psVar10,psVar10 + ((int)psVar5 - (int)psVar10 >> 1));
  local_1474 = (wint_t *)&_Src_01667bac;
  local_1470 = &_Src_01667bac;
  local_146c = &DAT_01667bae;
  local_4._0_1_ = 2;
  ppwVar11 = (wint_t **)SP::UpdateFlockTuning(&local_14b4,(int *)&local_14c4,L"Locale/");
  local_4._0_1_ = 3;
  if (ppwVar11 != &local_1474) {
    FUN_00423650(&local_1474,*ppwVar11,ppwVar11[1]);
  }
  local_4._0_1_ = 2;
  if ((2 < (int)((int)local_14ac - (int)local_14b4 & 0xfffffffeU)) && (local_14b4 != (wint_t *)0x0))
  {
    SP::cMeshSimplifier::Simplify((int)local_14b4);
  }
  FUN_00688bb0(0x45962cc,local_1474);
  local_14a4 = (ushort *)&_Src_01667bac;
  local_14a0 = &_Src_01667bac;
  local_149c = &DAT_01667bae;
  local_4._0_1_ = 4;
  if (bVar15 || bVar14) {
    local_14b4 = (wint_t *)&_Src_01667bac;
    local_14b0 = (undefined2 *)&_Src_01667bac;
    local_14ac = &DAT_01667bae;
    local_4 = CONCAT31(local_4._1_3_,5);
    uVar7 = SP::cBuildingHouse::GetDebugToolTip(2,&local_14b4);
    uVar6 = SP::cBuilding::cBuilding((uint)((char)uVar7 != '\0'));
    if ((char)uVar6 == '\0') {
      psVar5 = (short *)&DAT_01413c6c;
      do {
        psVar10 = psVar5;
        psVar5 = psVar10 + 1;
      } while (*psVar5 != 0);
      FUN_00423650(&local_14a4,&DAT_01413c6c,
                   (undefined2 *)(&DAT_01413c6c + ((int)(psVar10 + -0xa09e35) >> 1) * 2));
      uVar7 = FUN_006baec0(&local_14a4);
      if ((char)uVar7 == '\0') {
        SP::RCGetHealthStrength(&local_14a4,(short *)&DAT_01413c64);
      }
    }
    else {
      FUN_00423650(&local_14a4,local_14b4,local_14b0);
    }
    local_4._0_1_ = 4;
    if ((2 < (int)((int)local_14ac - (int)local_14b4 & 0xfffffffeU)) &&
       (local_14b4 != (wint_t *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)local_14b4);
    }
  }
  else {
    if (*(char *)((int)this + 0x158) == '\0') {
      psVar5 = (short *)&DAT_01413c6c;
      do {
        psVar10 = psVar5;
        psVar5 = psVar10 + 1;
      } while (*psVar5 != 0);
      FUN_00423650(&local_14a4,&DAT_01413c6c,
                   (undefined2 *)(&DAT_01413c6c + ((int)(psVar10 + -0xa09e35) >> 1) * 2));
    }
    else {
      pwVar9 = L"BaseData/";
      do {
        pwVar13 = pwVar9;
        pwVar9 = pwVar13 + 1;
      } while (*pwVar9 != L'\0');
      FUN_00423650(&local_14a4,L"BaseData/",L"BaseData/" + ((int)(pwVar13 + -0xa09e1f) >> 1));
      uVar7 = FUN_006baec0(&local_14a4);
      if ((char)uVar7 == '\0') {
        SP::RCGetHealthStrength(&local_14a4,(short *)&DAT_01413c6c);
      }
    }
    uVar7 = FUN_006baec0(&local_14a4);
    if ((char)uVar7 == '\0') {
      SP::RCGetHealthStrength(&local_14a4,(short *)&DAT_01413c64);
    }
  }
  SP::cSPUISpace::DisplayStarPlanet(local_c2c,(wint_t *)L"Config/",local_14a4,4);
  FUN_00688bb0(0xa0214f,local_c2c);
  local_1494 = (wint_t *)0x0;
  local_1490 = 0;
  local_148c = 0;
  cSPBoundingBox::Transform(&local_1494,L"UserData/");
  local_4._0_1_ = 6;
  *(undefined1 *)((int)this + 0x159) = 0;
  uVar6 = FUN_0092b300(param_1,(ushort *)L"devDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar6 != 0xffffffff) {
    *(undefined1 *)((int)this + 0x159) = 1;
  }
  uVar6 = FUN_0092b300(param_1,(ushort *)L"shipDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar6 != 0xffffffff) {
    *(undefined1 *)((int)this + 0x159) = 0;
  }
  uVar6 = FUN_0092b300(param_1,(ushort *)L"userDataDir",'\0',&local_1494,(undefined *)0x0);
  if (uVar6 == 0xffffffff) {
    if (*(char *)((int)this + 0x159) == '\0') {
      FUN_009323c0(10,local_1444,'\0');
      pWVar12 = local_1444;
      while (local_1444[0] != L'\0') {
        pWVar12 = pWVar12 + 1;
        local_1444[0] = *pWVar12;
      }
      FUN_00423650(&local_1494,local_1444,local_1444 + ((int)pWVar12 - (int)local_1444 >> 1));
      FUN_00429580(&local_1494,*(undefined2 **)((int)this + 0x138),
                   *(undefined2 **)((int)this + 0x13c));
    }
    else {
      pwVar9 = L"UserData/";
      do {
        pwVar13 = pwVar9;
        pwVar9 = pwVar13 + 1;
      } while (*pwVar9 != L'\0');
      FUN_00423650(&local_1494,L"UserData/",L"UserData/" + ((int)(pwVar13 + -0xa09e0d) >> 1));
      ppwVar11 = (wint_t **)SP::UpdateFlockTuning(&local_14b4,(int *)&local_14c4,L"../UserData/");
      local_4._0_1_ = 7;
      if (ppwVar11 != &local_1494) {
        FUN_00423650(&local_1494,*ppwVar11,ppwVar11[1]);
      }
      local_4._0_1_ = 6;
      if ((2 < (int)((int)local_14ac - (int)local_14b4 & 0xfffffffeU)) &&
         (local_14b4 != (wint_t *)0x0)) {
        SP::cMeshSimplifier::Simplify((int)local_14b4);
      }
    }
  }
  FUN_00688bb0(0xa0214b,local_1494);
  if (*(char *)((int)this + 0x159) == '\0') {
    FUN_009323c0(8,local_1444,'\0');
    local_14b4 = (wint_t *)0x0;
    local_14b0 = (undefined2 *)0x0;
    local_14ac = (undefined2 *)0x0;
    cSPBoundingBox::Transform(&local_14b4,local_1444);
    local_4._0_1_ = 8;
    FUN_00429580(&local_14b4,*(undefined2 **)((int)this + 0x148),*(undefined2 **)((int)this + 0x14c)
                );
    pwVar2 = local_14b4;
    FUN_00688bb0(0xa02151,local_14b4);
    if ((2 < (int)((int)local_14ac - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wint_t *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)pwVar2);
    }
  }
  else {
    FUN_00688bb0(0xa02151,local_1494);
  }
  local_1484 = (wint_t *)&_Src_01667bac;
  local_1480 = (wint_t *)&_Src_01667bac;
  local_147c = &DAT_01667bae;
  local_4 = CONCAT31(local_4._1_3_,9);
  uVar6 = FUN_0092b300(param_1,(ushort *)L"dataBaseDir",'\0',&local_1484,(undefined *)0x0);
  if (((uVar6 == 0xffffffff) && (*(char *)((int)this + 0x159) != '\0')) &&
     (*(char *)((int)this + 0x158) == '\0')) {
    SP::RCGetHealthStrength(&local_1484,L"BaseData");
    uVar7 = FUN_006baec0(&local_1484);
    if ((char)uVar7 == '\0') {
      if (local_1484 != local_1480) {
        *local_1484 = 0;
        local_1480 = local_1484;
      }
      goto LAB_007e85c9;
    }
  }
  if (local_1484 != local_1480) {
    FUN_00688bb0(0x6cbed39,local_1484);
    psVar10 = (short *)SP::cCelestialBody::Shutdown();
    sVar1 = *psVar10;
    psVar5 = psVar10;
    while (sVar1 != 0) {
      psVar5 = psVar5 + 1;
      sVar1 = *psVar5;
    }
    FUN_00423650(&local_1474,psVar10,psVar10 + ((int)psVar5 - (int)psVar10 >> 1));
    pwVar9 = L"Locale/";
    do {
      pwVar13 = pwVar9;
      pwVar9 = pwVar13 + 1;
    } while (*pwVar9 != L'\0');
    FUN_00429580(&local_1474,L"Locale/",L"Locale/" + ((int)(pwVar13 + -0xa09e29) >> 1));
    FUN_00688bb0(0x6cbed3a,local_1474);
  }
LAB_007e85c9:
  puVar3 = local_146c;
  local_1464 = (LPCWSTR)&_Src_01667bac;
  local_1460 = &_Src_01667bac;
  local_145c = &DAT_01667bae;
  local_4 = CONCAT31(local_4._1_3_,10);
  SP::cCelestialBody::cCelestialBody(0xa02151,(undefined **)&local_1464);
  psVar5 = (short *)&DAT_01413bc4;
  do {
    psVar10 = psVar5;
    psVar5 = psVar10 + 1;
  } while (*psVar5 != 0);
  FUN_00429580(&local_1464,(undefined2 *)&DAT_01413bc4,
               (undefined2 *)(&DAT_01413bc4 + ((int)(psVar10 + -0xa09de1) >> 1) * 2));
  FUN_00688bb0(0x60ba02f,(wint_t *)local_1464);
  FUN_00932ae0(local_1464);
  uVar6 = FUN_0092b300(param_1,(ushort *)&DAT_01413bbc,'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar6 != 0xffffffff) {
    *(undefined1 *)((int)this + 0x188) = 1;
  }
  if ((2 < (int)((int)local_145c - (int)local_1464 & 0xfffffffeU)) && (local_1464 != (LPCWSTR)0x0))
  {
    SP::cMeshSimplifier::Simplify((int)local_1464);
  }
  if ((2 < (int)((int)local_147c - (int)local_1484 & 0xfffffffeU)) && (local_1484 != (wint_t *)0x0))
  {
    SP::cMeshSimplifier::Simplify((int)local_1484);
  }
  if ((2 < (int)(local_148c - (int)local_1494 & 0xfffffffeU)) && (local_1494 != (wint_t *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_1494);
  }
  if ((2 < (int)((int)local_149c - (int)local_14a4 & 0xfffffffeU)) && (local_14a4 != (ushort *)0x0))
  {
    SP::cMeshSimplifier::Simplify((int)local_14a4);
  }
  if ((2 < (int)((int)puVar3 - (int)local_1474 & 0xfffffffeU)) && (local_1474 != (wint_t *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_1474);
  }
  if ((2 < (int)((int)local_14bc - (int)local_14c4 & 0xfffffffeU)) && (local_14c4 != (wint_t *)0x0))
  {
    SP::cMeshSimplifier::Simplify((int)local_14c4);
  }
  if ((2 < (int)(local_144c - (int)local_1454 & 0xfffffffeU)) && (local_1454 != (LPCWSTR)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_1454);
  }
  ExceptionList = local_c;
  return;
}




void __fastcall FUN_00fc8660(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  char *pcVar11;
  undefined *puVar12;
  undefined8 uVar13;
  undefined4 *local_1ac;
  uint local_1a4;
  float local_1a0;
  uint local_19c;
  float local_198;
  uint local_18c;
  undefined4 local_188 [18];
  char local_140 [316];
  
  FUN_011e84f0(local_188);
  BN_dup(local_188,"EventLog.txt",7,0,0,0);
  iVar1 = FUN_011e8770((int)local_188);
  if (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 0x14)) {
    anonymous_namespace_::ParsePaintUnsigned();
  }
  lVar8 = 0;
  local_19c = 0;
  lVar9 = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    do {
      uVar2 = 0;
      if (*(int *)(param_1 + 0x14) != 0) {
        local_1ac = (undefined4 *)(*(int *)(param_1 + 0x10) + 4);
LAB_00fc86e0:
        if (*(uint *)*local_1ac != local_19c) goto code_r0x00fc86ee;
        if (*(char *)(*(int *)(param_1 + 0x10) + 0x14 + uVar2 * 0x18) != '\0') {
          anonymous_namespace_::ParsePaintUnsigned();
          uVar13 = 0;
          puVar12 = (undefined *)0x0;
          iVar3 = FUN_011e8c40(
                              "-------------------------------------------------------------------------\n"
                              );
          BN_mask_bits(local_188,iVar1,0x14919b8,(int)lVar9,(int)((ulonglong)lVar9 >> 0x20),iVar3,0,
                       puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
          lVar8 = FUN_011e87a0((int)local_188);
          lVar8 = lVar8 + lVar9;
          FUN_011ea790(local_140,0x100,"EventTag %d is a duration event\n");
          anonymous_namespace_::ParsePaintUnsigned();
          uVar13 = 0;
          puVar12 = (undefined *)0x0;
          iVar3 = FUN_011e8c40(local_140);
          BN_mask_bits(local_188,iVar1,(int)local_140,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),
                       iVar3,0,puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
          lVar9 = FUN_011e87a0((int)local_188);
          lVar8 = lVar8 + lVar9;
          FUN_011ea790(local_140,0x100,",%s \n");
          anonymous_namespace_::ParsePaintUnsigned();
          uVar13 = 0;
          puVar12 = (undefined *)0x0;
          iVar3 = FUN_011e8c40(local_140);
          BN_mask_bits(local_188,iVar1,(int)local_140,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),
                       iVar3,0,puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
          lVar9 = FUN_011e87a0((int)local_188);
          uVar2 = *(uint *)(param_1 + 0x14);
          fVar6 = 1e+06;
          fVar7 = -1e+06;
          lVar8 = lVar8 + lVar9;
          local_1a0 = 1e+06;
          local_198 = -1e+06;
          local_18c = 0;
          if (3 < (int)uVar2) {
            local_1a4 = (uVar2 - 4 >> 2) + 1;
            local_1ac = (undefined4 *)0x0;
            puVar4 = (undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c);
            local_18c = local_1a4 * 4;
            do {
              if (*(uint *)puVar4[-6] == local_19c) {
                fVar5 = *(float *)((int)local_1ac + 0x10 + *(int *)(param_1 + 0x10)) -
                        *(float *)((int)local_1ac + 0xc + *(int *)(param_1 + 0x10));
                if (fVar5 < fVar6) {
                  fVar6 = fVar5;
                }
                if (fVar7 < fVar5) {
                  fVar7 = fVar5;
                }
              }
              if (*(uint *)*puVar4 == local_19c) {
                fVar5 = *(float *)((int)local_1ac + 0x28 + *(int *)(param_1 + 0x10)) -
                        *(float *)((int)local_1ac + 0x24 + *(int *)(param_1 + 0x10));
                if (fVar5 < fVar6) {
                  fVar6 = fVar5;
                }
                if (fVar7 < fVar5) {
                  fVar7 = fVar5;
                }
              }
              if (*(uint *)puVar4[6] == local_19c) {
                fVar5 = *(float *)((int)local_1ac + 0x40 + *(int *)(param_1 + 0x10)) -
                        *(float *)((int)local_1ac + 0x3c + *(int *)(param_1 + 0x10));
                if (fVar5 < fVar6) {
                  fVar6 = fVar5;
                }
                if (fVar7 < fVar5) {
                  fVar7 = fVar5;
                }
              }
              if (*(uint *)puVar4[0xc] == local_19c) {
                fVar5 = *(float *)((int)local_1ac + 0x58 + *(int *)(param_1 + 0x10)) -
                        *(float *)((int)local_1ac + 0x54 + *(int *)(param_1 + 0x10));
                if (fVar5 < fVar6) {
                  fVar6 = fVar5;
                }
                if (fVar7 < fVar5) {
                  fVar7 = fVar5;
                }
              }
              local_1ac = (undefined4 *)((int)local_1ac + 0x60);
              puVar4 = puVar4 + 0x18;
              local_1a4 = local_1a4 + -1;
              local_1a0 = fVar6;
              local_198 = fVar7;
            } while (local_1a4 != 0);
          }
          if (local_18c < uVar2) {
            iVar3 = local_18c * 0x18;
            local_1a4 = uVar2 - local_18c;
            local_1ac = (undefined4 *)(iVar3 + 4 + *(int *)(param_1 + 0x10));
            do {
              if (*(uint *)*local_1ac == local_19c) {
                fVar6 = *(float *)(*(int *)(param_1 + 0x10) + 0x10 + iVar3) -
                        *(float *)(*(int *)(param_1 + 0x10) + 0xc + iVar3);
                if (fVar6 < local_1a0) {
                  local_1a0 = fVar6;
                }
                if (local_198 < fVar6) {
                  local_198 = fVar6;
                }
              }
              local_1ac = local_1ac + 6;
              iVar3 = iVar3 + 0x18;
              local_1a4 = local_1a4 + -1;
            } while (local_1a4 != 0);
          }
          FUN_011ea790(local_140,0x100,
                       "NumberEvents: %5d, TotalDuration: %12.4f ms\nAve: %12.4f ms = %6.2f Hz\nMin: %12.4f ms = %6.2f Hz\nMax: %12.4f ms = %6.2f Hz\n"
                      );
          anonymous_namespace_::ParsePaintUnsigned();
          uVar13 = 0;
          puVar12 = (undefined *)0x0;
          iVar3 = FUN_011e8c40(local_140);
          BN_mask_bits(local_188,iVar1,(int)local_140,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),
                       iVar3,0,puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
          lVar9 = FUN_011e87a0((int)local_188);
          lVar9 = lVar8 + lVar9;
          anonymous_namespace_::ParsePaintUnsigned();
          uVar13 = 0;
          puVar12 = (undefined *)0x0;
          iVar3 = FUN_011e8c40(
                              "-------------------------------------------------------------------------\n"
                              );
          pcVar11 = "-------------------------------------------------------------------------\n";
          goto LAB_00fc8749;
        }
      }
LAB_00fc86f9:
      FUN_011ea790(local_140,0x100,"EventTag %d is not a duration event \n");
      anonymous_namespace_::ParsePaintUnsigned();
      uVar13 = 0;
      puVar12 = (undefined *)0x0;
      iVar3 = FUN_011e8c40(local_140);
      pcVar11 = local_140;
LAB_00fc8749:
      BN_mask_bits(local_188,iVar1,(int)pcVar11,(int)lVar9,(int)((ulonglong)lVar9 >> 0x20),iVar3,0,
                   puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      lVar8 = FUN_011e87a0((int)local_188);
      lVar8 = lVar8 + lVar9;
      local_19c = local_19c + 1;
      lVar9 = lVar8;
    } while (local_19c < *(uint *)(param_1 + 0x1c));
  }
  anonymous_namespace_::ParsePaintUnsigned();
  uVar13 = 0;
  puVar12 = (undefined *)0x0;
  iVar3 = FUN_011e8c40("EVENT LOGGER DUMP ----------------------------------");
  BN_mask_bits(local_188,iVar1,0x1491a14,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0,puVar12,
               (int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  lVar9 = FUN_011e87a0((int)local_188);
  lVar8 = lVar8 + lVar9;
  anonymous_namespace_::ParsePaintUnsigned();
  uVar13 = 0;
  puVar12 = (undefined *)0x0;
  iVar3 = FUN_011e8c40("Time (ms): \n");
  BN_mask_bits(local_188,iVar1,0x1491a04,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0,puVar12,
               (int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  lVar9 = FUN_011e87a0((int)local_188);
  lVar8 = lVar8 + lVar9;
  local_1a4 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    local_1a0 = 0.0;
    lVar9 = lVar8;
    do {
      if (*(char *)((int)local_1a0 + 0x14 + *(int *)(param_1 + 0x10)) == '\0') {
        FUN_011ea790(local_140,0x100,"%12.4f: %s%d\n");
      }
      else {
        FUN_011ea790(local_140,0x100,"<%12.4f : %12.4f> = %12.4f: %s%d\n");
      }
      anonymous_namespace_::ParsePaintUnsigned();
      uVar13 = 0;
      puVar12 = (undefined *)0x0;
      iVar3 = FUN_011e8c40(local_140);
      BN_mask_bits(local_188,iVar1,(int)local_140,(int)lVar9,(int)((ulonglong)lVar9 >> 0x20),iVar3,0
                   ,puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      lVar10 = FUN_011e87a0((int)local_188);
      lVar8 = lVar10 + lVar9;
      local_1a0 = (float)((int)local_1a0 + 0x18);
      local_1a4 = local_1a4 + 1;
      lVar9 = lVar9 + lVar10;
    } while (local_1a4 < *(uint *)(param_1 + 0x14));
  }
  if (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 0x14)) {
    anonymous_namespace_::ParsePaintUnsigned();
    uVar13 = 0;
    puVar12 = (undefined *)0x0;
    iVar3 = FUN_011e8c40("**Entries log capacity reached.  Increase number of entries**");
    BN_mask_bits(local_188,iVar1,0x1491a74,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0,
                 puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    lVar9 = FUN_011e87a0((int)local_188);
    lVar8 = lVar9 + lVar8;
  }
  anonymous_namespace_::ParsePaintUnsigned();
  uVar13 = 0;
  puVar12 = (undefined *)0x0;
  iVar3 = FUN_011e8c40("EVENT LOGGER DUMP ----------------------------------");
  BN_mask_bits(local_188,iVar1,0x1491a14,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0,puVar12,
               (int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  lVar9 = FUN_011e87a0((int)local_188);
  lVar8 = lVar8 + lVar9;
  local_1ac = (undefined4 *)0x0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    do {
      anonymous_namespace_::ParsePaintUnsigned();
      uVar13 = 0;
      puVar12 = (undefined *)0x0;
      iVar3 = FUN_011e8c40(
                          "-------------------------------------------------------------------------"
                          );
      BN_mask_bits(local_188,iVar1,0x1491888,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0,
                   puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      lVar9 = FUN_011e87a0((int)local_188);
      lVar8 = lVar8 + lVar9;
      FUN_011ea790(local_140,0x100,",%s \n");
      anonymous_namespace_::ParsePaintUnsigned();
      uVar13 = 0;
      puVar12 = (undefined *)0x0;
      iVar3 = FUN_011e8c40(local_140);
      BN_mask_bits(local_188,iVar1,(int)local_140,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0
                   ,puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      lVar9 = FUN_011e87a0((int)local_188);
      lVar8 = lVar8 + lVar9;
      local_1a4 = 0;
      if (*(int *)(param_1 + 0x14) != 0) {
        local_1a0 = 0.0;
        do {
          if ((undefined4 *)**(uint **)(*(int *)(param_1 + 0x10) + 4 + (int)local_1a0) == local_1ac)
          {
            if (*(char *)(*(int *)(param_1 + 0x10) + (int)local_1a0 + 0x14) == '\0') {
              FUN_011ea790(local_140,0x100,"%04d, %12.4f,\n");
              anonymous_namespace_::ParsePaintUnsigned();
            }
            else {
              FUN_011ea790(local_140,0x100,"%04d, %12.4f -> %12.4f = %12.4f,\n");
              anonymous_namespace_::ParsePaintUnsigned();
            }
            uVar13 = 0;
            puVar12 = (undefined *)0x0;
            iVar3 = FUN_011e8c40(local_140);
            BN_mask_bits(local_188,iVar1,(int)local_140,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),
                         iVar3,0,puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
            lVar9 = FUN_011e87a0((int)local_188);
            lVar8 = lVar9 + lVar8;
          }
          local_1a4 = local_1a4 + 1;
          local_1a0 = (float)((int)local_1a0 + 0x18);
        } while (local_1a4 < *(uint *)(param_1 + 0x14));
      }
      anonymous_namespace_::ParsePaintUnsigned();
      uVar13 = 0;
      puVar12 = (undefined *)0x0;
      iVar3 = FUN_011e8c40(
                          "-------------------------------------------------------------------------"
                          );
      BN_mask_bits(local_188,iVar1,0x1491888,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0,
                   puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      lVar9 = FUN_011e87a0((int)local_188);
      lVar8 = lVar8 + lVar9;
      local_1ac = (undefined4 *)((int)local_1ac + 1);
    } while (local_1ac < *(uint *)(param_1 + 0x1c));
  }
  FUN_011e89e0(local_188,iVar1,(undefined *)0x0,0,0);
  FUN_011e8740(local_188,(uint *)&DAT_0149183c);
  FUN_011e8530(local_188);
  return;
code_r0x00fc86ee:
  local_1ac = local_1ac + 6;
  uVar2 = uVar2 + 1;
  if (*(uint *)(param_1 + 0x14) <= uVar2) goto LAB_00fc86f9;
  goto LAB_00fc86e0;
}

// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
void __fastcall cSPUIPieMenu::rebuild_layout(cSPUIPieMenu *param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((LPCRITICAL_SECTION)param_1[2] != (LPCRITICAL_SECTION)0x0) {
    SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)param_1[2]);
    (**(code **)(*(int *)*param_1 + 0xc))(param_1[2],0);
    param_1[2] = 0;
  }
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(0);
    (**(code **)(*(int *)*param_1 + 0xc))(param_1[1],0);
    param_1[1] = 0;
  }
  if (param_1[8] != 0) {
    uVar2 = 0;
    if (param_1[7] != 0) {
      do {
        iVar1 = uVar2 * 4;
        uVar2 = uVar2 + 1;
        **(undefined4 **)(param_1[8] + iVar1) = 0xffffffff;
      } while (uVar2 < (uint)param_1[7]);
    }
    (**(code **)(*(int *)*param_1 + 0xc))(param_1[8],0);
    param_1[8] = 0;
  }
  if (param_1[4] != 0) {
    (**(code **)(*(int *)*param_1 + 0xc))(param_1[4],0);
    param_1[4] = 0;
  }
  return;
}

// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
undefined4 * __thiscall cSPUIPieMenu::rebuild_layout(void *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  void *this_00;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar7 = 0;
  uVar6 = 0x10;
  *(int **)this = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  iVar1 = *param_1;
  uVar5 = 1;
  pcVar4 = "mVideoDecodeThreadMem";
  uVar2 = SP::cUFOLocomotion::ResolveCollision();
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 4))(uVar2,pcVar4,uVar5,uVar6,uVar7);
  *(undefined4 **)((int)this + 0x28) = puVar3;
  puVar3 = SP::cUFOLocomotion::ResolveCollision(puVar3);
  uVar7 = 0;
  uVar6 = 0x10;
  uVar5 = 1;
  *(undefined4 **)((int)this + 0x24) = puVar3;
  iVar1 = **(int **)this;
  pcVar4 = "mEmptyVideoRenderablesSemaphoreMem";
  uVar2 = FUN_009227f0();
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 4))(uVar2,pcVar4,uVar5,uVar6,uVar7);
  *(undefined4 **)((int)this + 0x30) = puVar3;
  puVar3 = FUN_009228c0(puVar3);
  *(undefined4 **)((int)this + 0x2c) = puVar3;
  this_00 = (void *)(**(code **)(**(int **)this + 4))(0x50,"VideoRenderableManager object",1,4,0);
  *(void **)((int)this + 0x34) = this_00;
  if (this_00 == (void *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_00fce560(this_00,*(int **)this);
  }
  *(undefined4 **)((int)this + 0x34) = puVar3;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  return this;
}

// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
void __thiscall cSPUIPieMenu::rebuild_layout(void *this,undefined4 param_1)

{
  if (*(int *)((int)this + 0x48) == 0) {
    *(undefined4 *)((int)this + 4) = param_1;
  }
  return;
}

// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
void __thiscall cSPUIPieMenu::rebuild_layout(void *this,undefined4 param_1)

{
  if (*(int *)((int)this + 0x48) == 0) {
    *(undefined4 *)((int)this + 8) = param_1;
  }
  return;
}

// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
void __thiscall cSPUIPieMenu::rebuild_layout(void *this,undefined4 param_1)

{
  if (*(int *)((int)this + 0x48) == 0) {
    *(undefined4 *)((int)this + 0xc) = param_1;
  }
  return;
}

// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
void __thiscall cSPUIPieMenu::rebuild_layout(void *this,undefined4 param_1)

{
  if (*(int *)((int)this + 0x48) == 0) {
    *(undefined4 *)((int)this + 0x10) = param_1;
  }
  return;
}

// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
void __thiscall cSPUIPieMenu::rebuild_layout(void *this,undefined4 param_1)

{
  if (*(int *)((int)this + 0x48) == 0) {
    *(undefined4 *)((int)this + 0x14) = param_1;
  }
  return;
}

// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
void __thiscall cSPUIPieMenu::rebuild_layout(void *this,undefined4 param_1,undefined4 param_2)

{
  if (*(int *)((int)this + 0x48) == 0) {
    *(undefined4 *)((int)this + 0x18) = param_1;
    *(undefined4 *)((int)this + 0x1c) = param_2;
  }
  return;
}

// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
void __thiscall cSPUIPieMenu::rebuild_layout(void *this,undefined4 param_1)

{
  if (*(int *)((int)this + 0x48) == 0) {
    *(undefined4 *)((int)this + 0x20) = param_1;
  }
  return;
}

// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
// [PDB] cSPUIPieMenu::rebuild_layout - see headers/cSPUIPieMenu.h
// [PDB] authentic signature: thiscall void (this: cSPUIPieMenu *; void)
void __cdecl cSPUIPieMenu::rebuild_layout(cSPUIPieMenu *param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c) < *(int *)(param_1 + 0x40)) {
    while (FUN_00922690(*(void **)(param_1 + 0x2c),(uint *)&DAT_01491ac8),
          *(int *)(param_1 + 0x48) < 3) {
      iVar1 = FUN_00fce2c0(*(int *)(param_1 + 0x34));
      *(undefined1 *)(iVar1 + 0x40) = 0;
      (**(code **)(**(int **)(param_1 + 0x10) + 0x14))(iVar1);
      (**(code **)(**(int **)(param_1 + 4) + 0x14))(*(undefined4 *)(param_1 + 0x3c),iVar1);
      if (*(int *)(iVar1 + 0x10) == 0) {
        (**(code **)(**(int **)(param_1 + 0x10) + 0x18))();
        FUN_00fce0a0(*(void **)(param_1 + 0x34),iVar1);
        anonymous_namespace_::Waypoint::Waypoint(*(void **)(param_1 + 0x2c),1);
      }
      else if (*(char *)(iVar1 + 0x50) == '\0') {
        if (*(char *)(iVar1 + 0x40) == '\0') {
          *(undefined4 *)(iVar1 + 0x34) = 0xffffffff;
          FUN_00fce250(*(void **)(param_1 + 0x34),iVar1);
          *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
        }
        else {
          (**(code **)(**(int **)(param_1 + 0x10) + 0x18))();
          cSPUIHintCheat::Execute(*(void **)(param_1 + 0x34),iVar1);
          *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
        }
      }
      else {
        (**(code **)(**(int **)(param_1 + 0x10) + 0x18))();
        cSPUIHintCheat::Execute(*(void **)(param_1 + 0x34),iVar1);
        *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      }
      if (*(int *)(param_1 + 0x40) <= *(int *)(param_1 + 0x3c)) {
        return 0;
      }
    }
    anonymous_namespace_::Waypoint::Waypoint(*(void **)(param_1 + 0x2c),1);
  }
  return 0;
}

void __thiscall
FUN_00fc9310(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,DWORD param_7,int param_8)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 unaff_retaddr;
  undefined4 auStack_18 [3];
  undefined4 uStack_c;
  char *pcStack_4;
  
  if (*(int *)((int)this + 0x48) == 0) {
    if (*(int **)((int)this + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x10) + 8))(*(undefined4 *)this);
    }
    if (*(int **)((int)this + 4) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 4) + 4))(*(undefined4 *)this,param_1,param_2);
      *(undefined4 *)((int)this + 0x40) = unaff_retaddr;
      (**(code **)(**(int **)((int)this + 4) + 0x10))(*(undefined4 *)((int)this + 0x14));
      iVar2 = (**(code **)(**(int **)((int)this + 4) + 0xc))();
      iVar7 = param_1;
      if (iVar2 == 1) {
        iVar7 = param_1 + 0x60;
      }
      if (param_8 != 0) {
        param_1 = param_8;
        do {
          puVar3 = (undefined4 *)
                   (**(code **)(**(int **)this + 4))(0x54,"VideoRenderable object",1,4,0);
          if (puVar3 == (undefined4 *)0x0) {
            iVar4 = 0;
          }
          else {
            iVar4 = cUIHints::UpdateHints(puVar3);
          }
          (**(code **)(**(int **)((int)this + 0x10) + 4))(iVar4,iVar7,uStack_c,iVar2,param_4);
          FUN_00fce0a0(*(void **)((int)this + 0x34),iVar4);
          *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) + 1;
          anonymous_namespace_::Waypoint::Waypoint(*(void **)((int)this + 0x2c),1);
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
    }
    if (*(int **)((int)this + 8) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 8) + 4))(*(undefined4 *)this,param_4,param_5,param_6);
      (**(code **)(**(int **)((int)this + 8) + 0xc))
                (*(undefined4 *)((int)this + 0x18),*(undefined4 *)((int)this + 0x1c));
    }
    if (*(int **)((int)this + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xc) + 4))(*(undefined4 *)this);
      (**(code **)(**(int **)((int)this + 0xc) + 0xc))(*(undefined4 *)((int)this + 0x20));
    }
    *(undefined4 *)((int)this + 0x48) = 1;
    if (*(int *)((int)this + 4) != 0) {
      SP::cUFOLocomotion::ResolveCollision(auStack_18);
      pcStack_4 = "VideoDecodeThread";
      uVar5 = SP::cUFOLocomotion::ResolveCollision();
      FUN_00922f30(*(void **)((int)this + 0x24),cSPUIPieMenu::rebuild_layout,this,(int)auStack_18,uVar5);
      SP::cUFOLocomotion::ResolveCollision(*(void **)((int)this + 0x24),param_7);
      bVar1 = false;
      do {
        SP::cSPPlaceObjectToolStrategy::DoToolAction((DWORD *)&DAT_01491ac4);
        iVar7 = eastl::copy_backward_EA::AutoRefCount_cUIHints::cHint_EA::AutoRefCount_cUIHints::cHint(*(int *)((int)this + 0x34));
        if (iVar7 == 0) {
          iVar7 = FUN_00fce1b0(*(int *)((int)this + 0x34));
          uVar6 = FUN_00fce290(*(int *)((int)this + 0x34));
          if (iVar7 != 0) {
            return;
          }
          uVar8 = 0;
          if (uVar6 != 0) {
            do {
              iVar7 = FUN_00fce440(*(void **)((int)this + 0x34),uVar8);
              if (*(char *)(iVar7 + 0x40) == '\x01') {
                bVar1 = true;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < uVar6);
          }
        }
      } while (!bVar1);
    }
  }
  return;
}



int __thiscall FUN_00f47ed0(void *this,void *param_1)

{
  char cVar1;
  uint3 extraout_var;
  uint3 uVar14;
  uint3 extraout_var_00;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  void *this_00;
  int *piVar11;
  uint *puVar12;
  char *pcVar13;
  undefined1 unaff_BL;
  LARGE_INTEGER LVar15;
  ulonglong uVar16;
  int *piVar17;
  uint uStack_8c;
  int iStack_84;
  byte abStack_80 [4];
  int *local_7c;
  undefined *puStack_78;
  undefined2 *puStack_74;
  undefined *puStack_70;
  undefined *puStack_6c;
  undefined2 *puStack_68;
  undefined2 *puStack_64;
  undefined *puStack_5c;
  undefined *puStack_58;
  undefined2 *puStack_54;
  
  cVar1 = SteamAPI_Init();
  if (cVar1 == '\0') {
    anonymous_namespace_::ParsePaintUnsigned();
    uVar14 = extraout_var;
LAB_00f47ee7:
    return (uint)uVar14 << 8;
  }
  cVar1 = thunk_FUN_00b1fbf0();
  uVar14 = extraout_var_00;
  if (cVar1 == '\0') goto LAB_00f47ee7;
  *(undefined1 *)((int)this + 0xd) = 1;
  uVar2 = FUN_0092b300(param_1,(ushort *)L"demo",'\0',(undefined4 *)0x0,(undefined *)0x0);
  local_7c = (int *)CONCAT31(local_7c._1_3_,uVar2 != 0xffffffff);
  SP::GetRelationshipEvents();
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x148,&DAT_013ebc58,0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = SP::cSPDropCargoToolStrategy::StartTool(puVar3);
  }
  *(undefined4 **)((int)this + 0x24) = puVar3;
  FUN_009200a0(puVar3);
  SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats(*(undefined4 *)((int)this + 0x24));
  eastl::copy_chooser_EA::AutoRefCount_SP::cCulturalTarget_EA::AutoRefCount_SP::cCulturalTarget();
  SP::cBuilding::IsFrozenTargeted(5,&DAT_0148d7d8);
  uVar2 = FUN_0092b300(param_1,(ushort *)L"devDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  uVar4 = FUN_0092b300(param_1,(ushort *)L"shipDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if ((uVar4 != 0xffffffff) || (uVar2 == 0xffffffff)) {
    FUN_00687c20();
  }
  piVar5 = SP::cCityInputStrategy::PrepareCommodityNodeMenu();
  piVar11 = *(int **)((int)this + 0x20);
  if (piVar5 != piVar11) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)();
    }
    *(int **)((int)this + 0x20) = piVar5;
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))();
    }
  }
  piVar5 = (int *)&DAT_015b0834;
  (**(code **)(**(int **)((int)this + 0x20) + 0x74))();
  local_7c = (int *)0x0;
  puStack_78 = (undefined *)0x0;
  puStack_74 = (undefined2 *)0x0;
  cSPBoundingBox::Transform(&local_7c,L"My Spore Creations");
  puStack_6c = (undefined *)0x0;
  puStack_68 = (undefined2 *)0x0;
  puStack_64 = (undefined2 *)0x0;
  cSPBoundingBox::Transform(&puStack_6c,L"Spore");
  FUN_006aba80(L"HKEY_LOCAL_MACHINE\\Software\\Electronic Arts\\SPORE\\PlayerDir",&local_7c);
  FUN_006aba80(L"HKEY_LOCAL_MACHINE\\Software\\Electronic Arts\\SPORE\\AppDir",&puStack_6c);
  piVar11 = local_7c;
  (**(code **)(**(int **)((int)this + 0x20) + 0xc))();
  cVar1 = (**(code **)(**(int **)((int)this + 0x20) + 0x10))();
  if (cVar1 == '\0') {
LAB_00f48131:
    if ((2 < (int)((int)puStack_74 - (int)local_7c & 0xfffffffeU)) && (local_7c != (int *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)local_7c);
    }
    if ((2 < (int)(iStack_84 - uStack_8c & 0xfffffffe)) && (uStack_8c != 0)) {
      uStack_8c = SP::cMeshSimplifier::Simplify(uStack_8c);
    }
    return uStack_8c & 0xffffff00;
  }
  piVar17 = DAT_015fd918;
  FUN_006a17e0(DAT_015fd918,0x46,0);
  SP::cMeshClusterer::AssignCharts();
  anonymous_namespace_::ParsePaintUnsigned();
  uVar2 = FUN_0092b300(DAT_015fd920,(ushort *)L"baseGame",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar2 != 0xffffffff) {
    SP::cBuilding::cBuilding();
  }
  uVar6 = SP::cBuildingCityHall::UpdateMoney();
  FUN_006875b0(uVar6);
  piVar8 = (int *)((int)this + 0x2c);
  piVar7 = SP::cSPUISocialRainbow::DoMessage();
  SP::cMeshSimplifier::Simplify(piVar8,piVar7);
  cVar1 = (*(code *)**(undefined4 **)*piVar8)();
  if ((cVar1 == '\0') && (piVar7 = (int *)*piVar8, piVar7 != (int *)0x0)) {
    *piVar8 = 0;
    (**(code **)(*piVar7 + 0x14))();
  }
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x48,"Editor",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)eastl::median_SP::cTreeClumpData_anonymous_namespace_::CompareClumpsByDistance(puVar3);
  }
  SP::cMeshSimplifier::Simplify((undefined4 *)((int)this + 0x34),piVar8);
  cVar1 = (**(code **)(**(int **)((int)this + 0x34) + 0x10))();
  if (cVar1 == '\0') goto LAB_00f48131;
  piVar8 = FUN_00fc1e10();
  FUN_00b5f950((undefined4 *)((int)this + 0x38),piVar8);
  cVar1 = (**(code **)(**(int **)((int)this + 0x38) + 0xc))();
  if (cVar1 == '\0') goto LAB_00f482cd;
  (**(code **)(**(int **)((int)this + 0x20) + 0x18))();
  SP::cMeshSimplifier::Simplify();
  puVar3 = (undefined4 *)((int)this + 0x3c);
  piVar8 = (int *)FUN_00b5e020();
  SP::cMeshSimplifier::Simplify(puVar3,piVar8);
  uVar6 = *puVar3;
  puVar9 = FUN_00b3d220();
  *puVar9 = uVar6;
  (**(code **)(*(int *)*puVar3 + 0x10))();
  (**(code **)(*(int *)*puVar3 + 0x24))();
  piVar8 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar8 + 0x14))();
  cVar1 = (**(code **)(**(int **)((int)this + 0x20) + 0x14))();
  if (cVar1 == '\0') goto LAB_00f482cd;
  piVar8 = (int *)SP::cBuildingCityHall::UpdateMoney();
  puStack_70 = &_Src_01667bac;
  puStack_6c = &_Src_01667bac;
  puStack_68 = &DAT_01667bae;
  SP::cMeshClusterer::AssignCharts(unaff_BL,&puStack_70);
  (**(code **)(*piVar8 + 0x30))();
  uVar2 = FUN_0092b300(param_1,(ushort *)L"automation",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar2 == 0xffffffff) {
    piVar8 = (int *)FUN_0067dd30();
    (**(code **)(*piVar8 + 0x20))();
  }
  cVar1 = (**(code **)(**(int **)((int)this + 0x20) + 0x1c))();
  if (cVar1 == '\0') {
do {
    SP::cMeshClusterer::AssignCharts((int)this);
  }
  else {
    piVar7 = (int *)SP::cBuildingCityHall::UpdateMoney();
    piVar8 = piVar7;
    (**(code **)(*piVar7 + 0x24))();
    (**(code **)(*piVar7 + 0x24))();
    (**(code **)(*piVar7 + 0x24))();
    cVar1 = (**(code **)(**(int **)((int)this + 0x20) + 0x20))();
} while (cVar1 ==);
    SP::cCreatureCamera::ResolveHillCollisions();
    piVar7 = (int *)SP::cBuildingCityHall::Write();
    cVar1 = (**(code **)(*piVar7 + 0x1c))();
    if (cVar1 != '\0') {
      piVar7 = (int *)SP::cBuildingCityHall::UpdateMoney();
      piVar10 = (int *)(**(code **)(*piVar7 + 0x50))();
      if (piVar10 != (int *)0x0) {
        this_00 = (void *)SP::cMeshSimplifier::Simplify(0x124,&DAT_013ebc58,0);
        if (this_00 != (void *)0x0) {
          FUN_007d9fb0(this_00,(undefined4 *)0x0);
        }
        (**(code **)(*piVar10 + 0x24))();
        (**(code **)(*piVar5 + 0x34))();
        (**(code **)(*piVar17 + 0x20))();
        (**(code **)(*piVar11 + 0x20))();
      }
      if (*(int **)((int)this + 0x2c) != (int *)0x0) {
        cVar1 = (**(code **)(**(int **)((int)this + 0x2c) + 4))();
        piVar11 = *(int **)((int)this + 0x2c);
        if (cVar1 == '\0') {
          if (piVar11 != (int *)0x0) {
            *(undefined4 *)((int)this + 0x2c) = 0;
            (**(code **)(*piVar11 + 0x14))();
          }
        }
        else {
          FUN_0067cc00(piVar11);
        }
      }
      piVar11 = FUN_00fd8140();
      *(int **)((int)this + 0x30) = piVar11;
      if (piVar11 != (int *)0x0) {
        (**(code **)(*piVar11 + 4))();
        FUN_0067cc10(*(undefined4 *)((int)this + 0x30));
      }
      piVar11 = (int *)SP::SetUpCitizenBodyScaleRanges();
      puVar12 = FUN_009512d0(0x2e0,8,"UI/MainWin",piVar11);
      if (puVar12 == (uint *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = FUN_008141b0(puVar12);
      }
      FUN_00b5f950((void *)((int)this + 0x28),piVar11);
      eastl::copy_backward_chooser_EA::AutoRefCount_SP::cTribeTool_EA::AutoRefCount_SP::cTribeTool(*(void **)((int)this + 0x28),3);
      (**(code **)(**(int **)((int)this + 0x28) + 0x18))();
      SP::cCommunityEditor::Deactivate(*(void **)((int)this + 0x28),piVar7);
      piVar11 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar11 + 0x84))();
      cVar1 = (**(code **)(**(int **)((int)this + 0x34) + 0x14))();
      if ((cVar1 != '\0') &&
         (cVar1 = (**(code **)(**(int **)((int)this + 0x38) + 0x10))(), cVar1 != '\0')) {
        (**(code **)(*piVar8 + 0x24))();
        (**(code **)(*(int *)*puVar3 + 0x14))();
        puVar9 = FUN_0092b6c0((int)param_1);
        FUN_00b5d870((short *)*puVar9);
        puVar9 = (undefined4 *)SP::cMeshSimplifier::Simplify(4,&DAT_013ebc58,0);
        if (puVar9 == (undefined4 *)0x0) {
          puVar9 = (undefined4 *)0x0;
        }
        else {
          puVar9 = SP::nProcLevelGen::_anonymous_namespace_::sMakeCivScenarioForCVG(puVar9);
        }
        FUN_0067cc60(puVar9);
        piVar11 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0x88))();
        piVar5 = (int *)0x0;
        (**(code **)(*piVar11 + 0x20))();
        (**(code **)(*piVar7 + 0x18))();
        piVar11 = (int *)(**(code **)(*piVar7 + 0x50))();
        (**(code **)(*piVar11 + 0x28))();
        piVar11 = (int *)FUN_0067dde0();
        if (piVar11 != (int *)0x0) {
          (**(code **)(*piVar11 + 0x20))();
        }
        (**(code **)(*(int *)*puVar3 + 0x18))();
        piVar17 = (int *)0x0;
        (**(code **)(*piVar7 + 0x40))();
        piVar11 = (int *)SP::cBuildingCityHall::UpdateMoney();
        (**(code **)(*piVar11 + 0x1c))(0xd6396913,0,param_1,1);
        FUN_006a17e0(piVar17,0x2a,0);
        LVar15 = FUN_00571e60();
        *(LARGE_INTEGER *)((int)this + 0x10) = LVar15;
        uVar16 = SP::cSPUISpace::UpdateStarRollover();
        *(float *)((int)this + 0x18) =
             (float)((float10)1000.0 /
                    (-(float10)(longlong)((uVar16 >> 0x20 & 0x80000000) << 0x20) +
                    (float10)(uVar16 & 0x7fffffffffffffff)));
        uVar16 = SP::cSPUISpace::UpdateStarRollover();
        puStack_6c = &_Src_01667bac;
        puStack_68 = (undefined2 *)&_Src_01667bac;
        puStack_64 = &DAT_01667bae;
        puStack_5c = &_Src_01667bac;
        *(float *)((int)this + 0x1c) =
             (float)((-(float10)(longlong)((uVar16 >> 0x20 & 0x80000000) << 0x20) +
                     (float10)(uVar16 & 0x7fffffffffffffff)) * (float10)0.001);
        puStack_58 = &_Src_01667bac;
        puStack_54 = &DAT_01667bae;
        FUN_006a17e0(piVar17,0x3d,0);
        FUN_006a17e0(piVar17,0x3e,0);
        uVar2 = FUN_0092b300(param_1,(ushort *)L"hostIP",'\0',&puStack_6c,(undefined *)0x0);
        if (uVar2 != 0xffffffff) {
          FUN_006a17e0(piVar17,0x3e,1);
          FUN_005a74a0(&stack0xffffff70,&puStack_6c);
          (**(code **)(*piVar17 + 0x14))(0x3cf54da,&stack0xffffff70);
          if ((abStack_80[0] & 4) != 0) {
            SP::cSPUISpace::HandleMessage(&stack0xffffff70,'\0');
          }
        }
        uVar2 = FUN_0092b300(param_1,(ushort *)L"clientIP",'\0',&puStack_5c,(undefined *)0x0);
        if (uVar2 != 0xffffffff) {
          FUN_006a17e0(piVar17,0x3e,1);
          FUN_005a74a0(&stack0xffffff70,&puStack_5c);
          (**(code **)(*piVar17 + 0x14))(0x3cf54eb,&stack0xffffff70);
          if ((abStack_80[0] & 4) != 0) {
            SP::cSPUISpace::HandleMessage(&stack0xffffff70,'\0');
          }
        }
        uVar2 = FUN_0092b300(param_1,(ushort *)L"isHost",'\0',(undefined4 *)0x0,(undefined *)0x0);
        if (uVar2 != 0xffffffff) {
          FUN_006a17e0(piVar17,0x3d,1);
        }
        piVar11 = (int *)SP::cBuildingCityHall::Read();
        if (piVar11 != (int *)0x0) {
          local_7c = (int *)&_Src_01667bac;
          puStack_78 = &_Src_01667bac;
          puStack_74 = &DAT_01667bae;
          SP::cCelestialBody::cCelestialBody(0xa0214f,(undefined **)&local_7c);
          FUN_00599bb0(&local_7c,L"localCheats.txt");
          pcVar13 = (char *)SP::cMeshSimplifier::Simplify(0xb,"EASTL",0);
          builtin_strncpy(pcVar13,"sinclude \"",0xb);
          puVar3 = FUN_0093c570((undefined4 *)&stack0xffffff70,&local_7c);
          SP::cInteractionTarget::_scalar_deleting_destructor(&stack0xffffff28,(undefined1 *)*puVar3,(undefined1 *)puVar3[1]);
          anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)&stack0xffffff70);
          SP::nProcLevelGen::DrawTerrainAlignedCircle(&stack0xffffff28,"\"");
          (**(code **)(*piVar11 + 0x20))(pcVar13);
          anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)&stack0xffffff28);
          eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData((int *)&local_7c);
        }
        (**(code **)(*piVar5 + 0x14))(0x49790b2,0,0);
        *(undefined1 *)((int)this + 0xc) = 1;
        eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData((int *)&puStack_68);
        eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData((int *)&puStack_78);
        eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData((int *)&stack0xffffff54);
        eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData((int *)&stack0xffffff44);
        uVar6 = eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData((int *)&stack0xffffff34);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
  }
  eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData((int *)&puStack_70);
LAB_00f482cd:
  eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData((int *)abStack_80);
  uVar2 = eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData((int *)&stack0xffffff70);
  return uVar2 & 0xffffff00;
}

// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
undefined4 __cdecl __thiscall SP::QuantizeVertices(void *param_1)

{
  uint uVar1;
  LONG LVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  _RTL_CRITICAL_SECTION local_8a8 [2];
  char local_878 [20];
  int local_864 [147];
  wchar_t local_618 [260];
  undefined1 local_410 [1040];
  
  uVar1 = FUN_0092b300(param_1,(ushort *)L"multipleInstances",'\0',(undefined4 *)0x0,
                       (undefined *)0x0);
  FUN_009222a0(local_8a8,(char *)0x0,'\x01');
  if (uVar1 == 0xffffffff) {
    SP::cSPPlaceObjectToolStrategy::DoToolAction(local_878,0,"Global\\SporeEditorOrGame");
    SP::cCropCirclesToolStrategy::DoToolAction(local_8a8,local_878);
    LVar2 = FUN_009221b0(local_8a8,(uint *)&DAT_0148d750);
    if (LVar2 == -2) {
      FUN_006baff0("Another instance of the game is already running",1000,2);
      SP::cCropCirclesToolStrategy::DoToolAction(local_8a8);
      return 0xffffffff;
    }
  }
  SP::cSPRepairAOEToolStrategy::StartTool(local_864);
  FUN_0091e650(local_864,"Spore");
  puVar3 = (undefined4 *)FUN_0092b1b0(param_1,0);
  SP::cSPUISpace::UpdateCaptureBarsVisibility_cStarRecord(local_410,(wint_t *)*puVar3);
  SP::cSPUISpace::UpdateCaptureBarsVisibility(local_410,local_618,0x104);
  SP::cSPTurretFlakWeapon::StartTool(local_864,local_618);
  SP::cSPTurretFlakWeapon::StartTool(local_864,2,0xffffffff);
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x48,&DAT_013ebc58,0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = &PTR_FUN_013ec458;
    puVar3[2] = 0;
    *puVar3 = &PTR_FUN_0148d814;
    *(undefined1 *)(puVar3 + 3) = 0;
    *(undefined1 *)((int)puVar3 + 0xd) = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[1] = &PTR_LAB_0148d804;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    puVar3[0x10] = 0;
    (**(code **)(puVar3[1] + 4))();
  }
  uVar4 = FUN_00f47ed0(puVar3,param_1);
  if ((char)uVar4 != '\0') {
    SP::cMeshSimplifier::Simplify((int)puVar3);
    SP::cMeshClusterer::AssignCharts((int)puVar3);
  }
  uVar4 = puVar3[0x10];
  (**(code **)(puVar3[1] + 8))();
  if (uVar1 == 0xffffffff) {
    SP::cGenesisDeviceToolStrategy::DoToolAction(local_8a8);
  }
  SP::cSPRepairAOEToolStrategy::StartTool(local_864);
  SP::cCropCirclesToolStrategy::DoToolAction(local_8a8);
  return uVar4;
}

// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
void __thiscall SP::QuantizeVertices(SP::cMeshData *param_1, float param_2, SP::tQuantizeType param_3)

{
  undefined4 uVar1;
  undefined4 local_38 [14];
  
  SP::cSPUIBadges::AddMasterBadges(local_38,param_3);
  uVar1 = SP::QuantizeVertices(local_38);
  SP::Obstacle::AddRef(local_38);
  return uVar1;
}

// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
undefined4 __thiscall SP::QuantizeVertices(void)

{
  return DAT_016c8eac;
}

// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
undefined4 __thiscall SP::QuantizeVertices(void)

{
  return DAT_016c8eb0;
}

// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
undefined4 __thiscall SP::QuantizeVertices(void)

{
  return DAT_016c8eb4;
}

// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
undefined4 __thiscall SP::QuantizeVertices(void)

{
  return DAT_016c8eb8;
}

// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
undefined4 __thiscall SP::QuantizeVertices(void)

{
  return DAT_016c8ebc;
}

// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
void __cdecl __thiscall SP::QuantizeVertices(undefined4 param_1)

{
  DAT_016c8eb0 = param_1;
  return;
}

// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
void __cdecl __thiscall SP::QuantizeVertices(undefined4 param_1)

{
  DAT_016c8eac = param_1;
  return;
}

// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
void __cdecl __thiscall SP::QuantizeVertices(undefined4 param_1)

{
  DAT_016c8eb4 = param_1;
  return;
}

// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
void __cdecl __thiscall SP::QuantizeVertices(undefined4 param_1)

{
  DAT_016c8eb8 = param_1;
  return;
}

// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
void __cdecl __thiscall SP::QuantizeVertices(undefined4 param_1)

{
  DAT_016c8ebc = param_1;
  return;
}

// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
void __fastcall __thiscall SP::QuantizeVertices(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x22];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0xb];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  return;
}

// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
// [PDB] SP::QuantizeVertices
// [PDB] authentic signature: near_c void (SP::cMeshData *, float, SP::tQuantizeType)
void __cdecl __thiscall SP::QuantizeVertices(int *param_1,int param_2)

{
  uint uStack_4;
  
  (**(code **)(*param_1 + 0x38))();
  FUN_0093ab10(param_1,(uint *)&stack0xfffffff0,1,0);
  uStack_4._0_1_ = *(undefined1 *)(param_2 + 0x20);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&uStack_4,1);
  uStack_4 = CONCAT31(uStack_4._1_3_,*(char *)(param_2 + 0x21) != '\0');
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&uStack_4,1);
  uStack_4 = *(uint *)(param_2 + 0x24);
  FUN_0093aa70(param_1,&uStack_4,1,0);
  uStack_4 = *(uint *)(param_2 + 0x28);
  FUN_0093aa70(param_1,&uStack_4,1,0);
  FUN_007d0250(param_1,(int *)(param_2 + 0x2c));
  FUN_007d0250(param_1,(int *)(param_2 + 0x40));
  uStack_4 = CONCAT31(uStack_4._1_3_,*(char *)(param_2 + 0x54) != '\0');
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&uStack_4,1);
  uStack_4 = *(uint *)(param_2 + 0x58);
  FUN_0093aa70(param_1,&uStack_4,1,0);
  uStack_4 = *(uint *)(param_2 + 0x5c);
  FUN_0093aa70(param_1,&uStack_4,1,0);
  uStack_4 = *(uint *)(param_2 + 0x60);
  FUN_0093aa70(param_1,&uStack_4,1,0);
  (**(code **)(*param_1 + 0x38))(param_2 + 100);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&stack0xfffffff4,1);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&stack0xfffffff4,1);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&stack0xfffffff4,1);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&stack0xfffffff4,1);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  FUN_007d0250(param_1,(int *)(param_2 + 0x88));
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&stack0xfffffff4,1);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&stack0xfffffff4,1);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&stack0xfffffff4,1);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&stack0xfffffff4,1);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&stack0xfffffff4,1);
  (**(code **)(*param_1 + 0x38))(param_2 + 0xd4,0xc);
  (**(code **)(*param_1 + 0x38))(param_2 + 0xe0,0xc);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&stack0xffffffe4,1);
  FUN_0093aa70(param_1,(uint *)&stack0xffffffe4,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0xffffffe4,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0xffffffe4,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0xffffffe4,1,0);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&stack0xffffffe4,1);
  return;
}



int __cdecl FUN_0094a1b0(undefined4 param_1,int param_2,wchar_t *param_3,size_t param_4)

{
  wchar_t *pwVar1;
  wchar_t wVar2;
  wchar_t *_Source;
  
  switch(param_1) {
  case 1:
    switch(param_2) {
    case 9:
      _Source = L".txt";
      break;
    default:
      goto switchD_0094a1bf_caseD_2;
    case 0xc:
    case 0xd:
    case 0x10:
      _Source = L".html";
      break;
    case 0x11:
      _Source = L".rtf";
      break;
    case 0x12:
      _Source = L".css";
      break;
    case 0x13:
      _Source = L".js";
    }
    break;
  default:
switchD_0094a1bf_caseD_2:
    return 0;
  case 4:
    switch(param_2) {
    case 0x26:
      _Source = L".bin";
      break;
    default:
      goto switchD_0094a1bf_caseD_2;
    case 0x28:
      _Source = L".xls";
      break;
    case 0x29:
      _Source = L".doc";
      break;
    case 0x2b:
      _Source = L".pdf";
      break;
    case 0x30:
      _Source = L".tar";
      break;
    case 0x32:
      _Source = L".exe";
      break;
    case 0x33:
      _Source = L".zip";
    }
    break;
  case 5:
    switch(param_2) {
    case 0x34:
      _Source = L".jpeg";
      break;
    case 0x35:
      _Source = L".gif";
      break;
    case 0x36:
      _Source = L".tga";
      break;
    case 0x37:
      _Source = L".tiff";
      break;
    case 0x38:
      _Source = L".png";
      break;
    default:
      goto switchD_0094a1bf_caseD_2;
    case 0x3d:
      _Source = L".bmp";
    }
    break;
  case 6:
    if (param_2 != 0x40) {
      return 0;
    }
    _Source = L".wav";
    break;
  case 7:
    switch(param_2) {
    case 0x42:
      _Source = L".mpg";
      break;
    case 0x43:
      _Source = L".qts";
      break;
    case 0x44:
      _Source = L".avi";
      break;
    default:
      goto switchD_0094a1bf_caseD_2;
    case 0x48:
      _Source = L".tgq";
    }
  }
  if (param_4 != 0) {
    wcsncpy(param_3,_Source,param_4);
    param_3[param_4 - 1] = L'\0';
  }
  pwVar1 = _Source + 1;
  do {
    wVar2 = *_Source;
    _Source = _Source + 1;
  } while (wVar2 != L'\0');
  return (int)_Source - (int)pwVar1 >> 1;
}



void FUN_00bae130(void *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *****pppppiVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined *puVar7;
  void *_Dst;
  char *pcVar8;
  char *pcVar9;
  int *piVar10;
  undefined **ppuVar11;
  undefined *puVar12;
  char **ppcVar13;
  int local_5c;
  size_t local_58;
  int *local_54;
  undefined *local_50;
  undefined1 *local_4c;
  undefined *local_48;
  void *pvStack_40;
  undefined1 *puStack_3c;
  int iStack_38;
  char *pcStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  int aiStack_20 [2];
  int iStack_18;
  int aiStack_10 [2];
  int iStack_8;
  
  iVar3 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"flush",&local_5c,0,0);
  if (iVar3 != 0) {
    pppppiVar4 = (int *****)FUN_00b3d2a0();
    FUN_00bac3a0(pppppiVar4);
  }
  iVar3 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"history",&local_5c,0,0);
  if (iVar3 != 0) {
    FUN_00b3d2a0();
  }
  puVar5 = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"dump",&local_5c,1,1);
  if (puVar5 != (undefined4 *)0x0) {
    pcVar9 = (char *)*puVar5;
    pcVar8 = pcVar9;
    do {
      pcVar6 = pcVar8;
      pcVar8 = pcVar6 + 1;
    } while (*pcVar6 != '\0');
    local_58 = (int)pcVar6 - (int)pcVar9;
    uVar1 = local_58 + 1;
    if (uVar1 < 2) {
      puVar7 = &_Src_01667bac;
      puVar12 = &DAT_01667bad;
    }
    else {
      puVar7 = (undefined *)SP::cMeshSimplifier::Simplify(uVar1,"Simulator",0);
      puVar12 = puVar7 + uVar1;
    }
    local_50 = puVar7;
    local_48 = puVar12;
    memcpy(puVar7,pcVar9,local_58);
    local_4c = puVar7 + ((int)pcVar6 - (int)pcVar9);
    *local_4c = 0;
    cVar2 = EA::Variant::GetElementCount((int *)&local_50,"home");
    if (cVar2 != '\0') {
      iVar3 = EA::IO::IsPathValid();
      anonymous_namespace_::ReadBinaryEditorModel(iVar3);
    }
    cVar2 = EA::Variant::GetElementCount((int *)&local_50,"current");
    if (cVar2 != '\0') {
      EA::IO::IsPathValid();
    }
    cVar2 = EA::Variant::GetElementCount((int *)&local_50,"stars");
    if (cVar2 != '\0') {
      FUN_00b3d2a0();
    }
    cVar2 = EA::Variant::GetElementCount((int *)&local_50,"empires");
    if (cVar2 != '\0') {
      (**(code **)(*local_54 + 0x20))();
    }
    if ((1 < (int)puVar12 - (int)puVar7) && (puVar7 != (undefined *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)puVar7);
    }
  }
  puVar5 = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"test",&local_5c,0,0x7fffffff);
  if (puVar5 != (undefined4 *)0x0) {
    _Dst = (void *)SP::cMeshSimplifier::Simplify(0x1f,"Simulator",0);
    iStack_38 = (int)_Dst + 0x1f;
    pvStack_40 = _Dst;
    memcpy(_Dst,"starmanager_integrity_test.txt",0x1e);
    puStack_3c = (undefined1 *)((int)_Dst + 0x1e);
    *puStack_3c = 0;
    puVar7 = (undefined *)SP::cMeshSimplifier::Simplify(0x18,"Simulator",0);
    local_48 = puVar7 + 0x18;
    local_50 = puVar7;
    memcpy(puVar7,"tester -run TestScript ",0x17);
    local_4c = puVar7 + 0x17;
    *local_4c = 0;
    if (0 < local_5c) {
      pcVar9 = (char *)*puVar5;
      do {
        pcVar8 = pcVar9;
        pcVar9 = pcVar8 + 1;
      } while (*pcVar8 != '\0');
      SP::MainBehaviorWndProc(&pvStack_40,(char *)*puVar5,pcVar8);
      _Dst = pvStack_40;
    }
    pcVar9 = (char *)SP::cMeshSimplifier::Simplify(0xd,"Simulator",0);
    builtin_strncpy(pcVar9," -ea_asserts",0xd);
    pcStack_2c = pcVar9 + 0xc;
    ppcVar13 = &pcStack_30;
    pcStack_30 = pcVar9;
    pcStack_28 = pcVar9 + 0xd;
    piVar10 = FUN_00618890(aiStack_10,(int *)&local_50,(int *)&pvStack_40);
    ppuVar11 = (undefined **)FUN_00618890(aiStack_20,piVar10,(int *)ppcVar13);
    if (ppuVar11 != &local_50) {
      SP::MainBehaviorWndProc(&local_50,*ppuVar11,ppuVar11[1]);
      puVar7 = local_50;
    }
    if ((1 < iStack_18 - aiStack_20[0]) && (aiStack_20[0] != 0)) {
      SP::cMeshSimplifier::Simplify(aiStack_20[0]);
    }
    if ((1 < iStack_8 - aiStack_10[0]) && (aiStack_10[0] != 0)) {
      SP::cMeshSimplifier::Simplify(aiStack_10[0]);
    }
    if ((1 < (int)(pcVar9 + 0xd) - (int)pcVar9) && (pcVar9 != (char *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)pcVar9);
    }
    piVar10 = (int *)SP::cBuildingCityHall::Read();
    (**(code **)(*piVar10 + 0x20))(puVar7);
    if ((1 < (int)local_4c - (int)puVar7) && (puVar7 != (undefined *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)puVar7);
    }
    if ((1 < (int)puStack_3c - (int)_Dst) && (_Dst != (void *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)_Dst);
    }
  }
  return;
}



undefined4 FUN_008148b0(int param_1)

{
  short sVar1;
  bool bVar2;
  uint in_EAX;
  short *psVar3;
  wchar_t *pwVar4;
  undefined3 extraout_var;
  short *psVar5;
  wchar_t *pwVar6;
  uint3 extraout_var_00;
  int iVar7;
  short *local_10;
  undefined4 local_c;
  int local_8;
  
  if (param_1 != 0) {
    return in_EAX & 0xffffff00;
  }
  psVar3 = (short *)SP::cCheatObject::AsInterface();
  local_10 = (short *)0x0;
  local_c = 0;
  local_8 = 0;
  cSPBoundingBox::Transform(&local_10,psVar3);
  pwVar4 = L"README.txt";
  do {
    pwVar6 = pwVar4;
    pwVar4 = pwVar6 + 1;
  } while (*pwVar4 != L'\0');
  FUN_00429580(&local_10,L"README.txt",L"README.txt" + ((int)(pwVar6 + -0xa0c4cf) >> 1));
  psVar3 = local_10;
  bVar2 = FUN_00935e60(local_10);
  iVar7 = CONCAT31(extraout_var,bVar2);
  if (!bVar2) {
    psVar5 = (short *)SP::cCheatObject::AsInterface();
    sVar1 = *psVar5;
    psVar3 = psVar5;
    while (sVar1 != 0) {
      psVar3 = psVar3 + 1;
      sVar1 = *psVar3;
    }
    FUN_00423650(&local_10,psVar5,psVar5 + ((int)psVar3 - (int)psVar5 >> 1));
    pwVar4 = L"../../../Spore/SporeApp/README.txt";
    do {
      pwVar6 = pwVar4;
      pwVar4 = pwVar6 + 1;
    } while (*pwVar4 != L'\0');
    FUN_00429580(&local_10,L"../../../Spore/SporeApp/README.txt",
                 L"../../../Spore/SporeApp/README.txt" + ((int)(pwVar6 + -0xa0c4ab) >> 1));
    psVar3 = local_10;
    FUN_00935e60(local_10);
    iVar7 = (uint)extraout_var_00 << 8;
  }
  if ((2 < (int)(local_8 - (int)psVar3 & 0xfffffffeU)) && (psVar3 != (short *)0x0)) {
    iVar7 = SP::cMeshSimplifier::Simplify((int)psVar3);
  }
  return CONCAT31((int3)((uint)iVar7 >> 8),1);
}




void __fastcall FUN_007e7b50(int param_1)

{
  void *this;
  uint uVar1;
  LPCWSTR *ppWVar2;
  short *local_3c;
  undefined *local_38;
  undefined2 *local_34;
  LPCWSTR local_2c [2];
  int iStack_24;
  undefined *local_1c;
  undefined *local_18;
  undefined *local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216c20;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)SP::cUFOLocomotion::UpdateWarpMode();
  if (this != (void *)0x0) {
    local_3c = (short *)&_Src_01667bac;
    local_38 = &_Src_01667bac;
    local_34 = &DAT_01667bae;
    local_4 = 0;
    SP::cCelestialBody::cCelestialBody(0xa0214f,(undefined **)&local_3c);
    SP::UpdateFlockTuning(local_2c,(int *)&local_3c,L"LocalLogging.txt");
    local_4._0_1_ = 1;
    uVar1 = FUN_00931fa0(local_2c[0]);
    if ((char)uVar1 == '\0') {
      ppWVar2 = (LPCWSTR *)SP::UpdateFlockTuning(&local_1c,(int *)&local_3c,L"Logging.txt");
      local_4._0_1_ = 2;
      if (ppWVar2 != local_2c) {
        FUN_00423650(local_2c,*ppWVar2,ppWVar2[1]);
      }
      local_4._0_1_ = 1;
      if ((2 < (int)((int)local_14 - (int)local_1c & 0xfffffffeU)) && (local_1c != (undefined *)0x0)
         ) {
        SP::cMeshSimplifier::Simplify((int)local_1c);
      }
    }
    uVar1 = FUN_00931fa0(local_2c[0]);
    if ((char)uVar1 != '\0') {
      local_1c = &_Src_01667bac;
      local_18 = &_Src_01667bac;
      local_14 = &DAT_01667bad;
      local_4._0_1_ = 3;
      SP::cCastingManager::ShouldActivate(&local_1c,"sinclude \"%ls\"");
      (**(code **)(**(int **)(param_1 + 0x30) + 0x20))(local_1c);
      local_4._0_1_ = 1;
      if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (undefined *)0x0)) {
        SP::cMeshSimplifier::Simplify((int)local_1c);
      }
    }
    FUN_00698030(this,&DAT_013ec468,local_3c,L"Spore");
    if ((2 < (int)(iStack_24 - (int)local_2c[0] & 0xfffffffeU)) && (local_2c[0] != (LPCWSTR)0x0)) {
      SP::cMeshSimplifier::Simplify((int)local_2c[0]);
    }
    if ((2 < (int)((int)local_34 - (int)local_3c & 0xfffffffeU)) && (local_3c != (short *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)local_3c);
    }
  }
  ExceptionList = local_c;
  return;
}




void __thiscall FUN_007ca1c0(void *this,char *param_1)

{
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  undefined *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint unaff_EBX;
  uint uVar13;
  uint uVar14;
  uint unaff_ESI;
  uint *puVar15;
  undefined *puStack_a8;
  uint uStack_a4;
  int iStack_94;
  int iStack_8c;
  void *pvStack_88;
  int local_80;
  undefined *puStack_7c;
  undefined *puStack_74;
  undefined *puStack_70;
  uint *puStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  void *pvStack_60;
  int *piStack_5c;
  int *piStack_58;
  uint uStack_54;
  void *pvStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  uint *puStack_44;
  uint *puStack_40;
  void *pvStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined1 uStack_24;
  uint uStack_20;
  undefined *puStack_1c;
  uint uStack_18;
  void *pvStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012156e6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (*(int *)((int)this + 0xc) == 0) {
    ExceptionList = &pvStack_c;
    piVar5 = SP::cCreatureModeInputStrategy::ReloadTuning();
    piVar6 = *(int **)((int)this + 0xc);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)();
      }
      *(int **)((int)this + 0xc) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    (**(code **)(**(int **)((int)this + 0xc) + 8))();
    piVar5 = FUN_008408d0();
    piVar6 = *(int **)((int)this + 0x10);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)();
      }
      *(int **)((int)this + 0x10) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    (**(code **)(**(int **)((int)this + 0xc) + 0x10))();
    (**(code **)(**(int **)((int)this + 0x10) + 0x24))();
    (**(code **)(**(int **)((int)this + 0x10) + 0x10))((int)this + 0x20);
    piVar6 = (int *)SP::cBuildingCityHall::Read();
    piVar6 = (int *)(**(code **)(*piVar6 + 0x38))();
    iVar9 = **(int **)((int)this + 0x10);
    uVar7 = (**(code **)(*piVar6 + 0xc4))();
    (**(code **)(iVar9 + 0xbc))(uVar7);
    FUN_007c8530(*(int **)((int)this + 0x10));
  }
  (**(code **)(**(int **)((int)this + 0xc) + 0x18))();
  puStack_74 = &_Src_01667bac;
  puStack_70 = &_Src_01667bac;
  puStack_6c = (uint *)&DAT_01667bad;
  uStack_4 = 0;
  pcVar3 = param_1;
  do {
    pcVar8 = pcVar3;
    pcVar3 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  SP::MainBehaviorWndProc(&puStack_74,param_1,pcVar8);
  SP::cInteractionTarget::_scalar_deleting_destructor(&puStack_74,"Options.txt","");
  puVar10 = puStack_74;
  (**(code **)(**(int **)((int)this + 0xc) + 0x1c))();
  cVar4 = (**(code **)(**(int **)((int)this + 0xc) + 0x20))();
  if (cVar4 == '\0') {
    iVar9 = (int)puStack_74 - (int)puVar10;
  }
  else {
    piVar6 = (int *)SP::cBuildingCityHall::UpdateMoney();
    puVar10 = SP::StreamableReadFunc_cSPColorRGB();
    pvStack_60 = (void *)0x0;
    piStack_5c = (int *)0x0;
    piStack_58 = (int *)0x0;
    uStack_48 = 0;
    puStack_44 = (uint *)0x0;
    puStack_40 = (uint *)0x0;
    pvStack_34 = (void *)0x0;
    piStack_30 = (int *)0x0;
    piStack_2c = (int *)0x0;
    local_80 = (*(int *)((int)this + 0x68) - *(int *)((int)this + 100)) / 0xac;
    pvStack_c._0_1_ = 3;
    if (local_80 != 0) {
      iStack_8c = 0;
      do {
        piVar5 = (int *)(*(int *)((int)this + 100) + iStack_8c);
        if ((*piVar5 != 0x46170a2) && (*piVar5 != 0x46170a1)) {
          uVar13 = 0;
          iVar9 = piVar5[4] - piVar5[3] >> 2;
          if (0 < iVar9) {
            piVar12 = (int *)piVar5[3];
            do {
              if (*piVar12 != 0) break;
              uVar13 = uVar13 + 1;
              piVar12 = piVar12 + 1;
            } while ((int)uVar13 < iVar9);
          }
          if (piStack_5c < piStack_58) {
            piVar12 = piStack_5c + 1;
            if (piStack_5c != (int *)0x0) {
              *piStack_5c = *piVar5;
            }
          }
          else {
            FUN_004558a0(&pvStack_60,piStack_5c,piVar5);
            piVar12 = piStack_5c;
          }
          piStack_5c = piVar12;
          if (puStack_44 < puStack_40) {
            puVar15 = puStack_44 + 1;
            if (puStack_44 != (uint *)0x0) {
              *puStack_44 = uVar13;
            }
          }
          else {
            FUN_004558a0(&uStack_48,puStack_44,(undefined4 *)&stack0xffffff50);
            puVar15 = puStack_44;
          }
          puStack_44 = puVar15;
          if (piStack_30 < piStack_2c) {
            piVar12 = piStack_30 + 1;
            if (piStack_30 != (int *)0x0) {
              *piStack_30 = iVar9;
            }
          }
          else {
            FUN_004558a0(&pvStack_34,piStack_30,(undefined4 *)&stack0xffffff50);
            piVar12 = piStack_30;
          }
          piStack_30 = piVar12;
          iStack_68 = *piVar5;
          uStack_64 = 0;
          uStack_a4 = 0;
          if ((int)uVar13 < iVar9) {
            iStack_94 = uVar13 * 0x18;
            do {
              iVar1 = *(int *)(piVar5[3] + uVar13 * 4);
              if (iVar1 != 0) {
                *(int *)(iVar1 + 8) = iStack_68;
                *(undefined **)(iVar1 + 0xc) = &DAT_00b1b104;
                *(uint *)(iVar1 + 0x10) = uVar13 & 0xff | 0x40470100;
                (**(code **)(*piVar6 + 0x20))(*(undefined4 *)(piVar5[3] + uVar13 * 4),0,puVar10,0);
              }
              if (*(int *)(piVar5[0xd] + iStack_94) != ((int *)(piVar5[0xd] + iStack_94))[1]) {
                puVar15 = *(uint **)(piVar5[0xd] + iStack_94);
                puStack_6c = *(uint **)(piVar5[0xd] + iStack_94 + 4);
                uVar14 = 1;
                this = pvStack_88;
                if (puVar15 != puStack_6c) {
                  uStack_4c = uVar13 & 0xff;
                  do {
                    unaff_EBX = *puVar15;
                    uStack_a4 = puVar15[1];
                    piVar12 = (int *)puVar15[2];
                    puStack_1c = &DAT_00b1b104;
                    puStack_a8 = &DAT_00b1b104;
                    pvStack_c._0_1_ = 4;
                    uStack_20 = unaff_EBX;
                    uStack_18 = uStack_a4;
                    (**(code **)(*piVar12 + 0x14))(0x5daaffe);
                    pvStack_14 = (void *)CONCAT31(pvStack_14._1_3_,3);
                    if ((uStack_a4 & 4) != 0) {
                      SP::cSPUISpace::HandleMessage(&stack0xffffff4c,'\0');
                    }
                    piVar12[2] = (int)puStack_70;
                    piVar12[3] = (int)&DAT_00b1b104;
                    piVar12[4] = (uVar14 & 0x1f) << 0x18 | 0x40470100 | uStack_54;
                    uVar14 = uVar14 + 1;
                    (**(code **)(*piVar6 + 0x20))(piVar12,0,iVar9,0,0);
                    puVar15 = puVar15 + 4;
                  } while (puVar15 != puStack_6c);
                }
              }
              iStack_94 = iStack_94 + 0x18;
              uVar13 = uVar13 + 1;
            } while ((int)uVar13 < iVar9);
          }
        }
        iStack_8c = iStack_8c + 0xac;
        local_80 = local_80 + -1;
      } while (local_80 != 0);
    }
    pvVar2 = pvStack_34;
    piVar5 = (int *)0x0;
    puVar11 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x38,"App/ConfigManager",0);
    pvStack_c._0_1_ = 5;
    if (puVar11 != (undefined4 *)0x0) {
      piVar5 = (int *)FUN_006a1c40(puVar11);
    }
    pvStack_c._0_1_ = 3;
    FUN_0093dd80(&stack0xffffff54,10,0x98,pvStack_60,4,(int)piStack_5c - (int)pvStack_60 >> 2);
    pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,6);
    (**(code **)(*piVar5 + 0x14))(0x5daafff);
    pvStack_14._0_1_ = 3;
    if ((uStack_a4 & 4) != 0) {
      SP::cSPUISpace::HandleMessage(&stack0xffffff4c,'\0');
    }
    FUN_0093dd80(&stack0xffffff4c,10,0x98,pvStack_50,4,(int)(uStack_4c - (int)pvStack_50) >> 2);
    pvStack_14 = (void *)CONCAT31(pvStack_14._1_3_,7);
    (**(code **)(*piVar5 + 0x14))(0x5dab000,&stack0xffffff4c);
    puStack_1c._0_1_ = 3;
    if ((unaff_EBX & 4) != 0) {
      SP::cSPUISpace::HandleMessage(&stack0xffffff44,'\0');
    }
    FUN_0093dd80(&stack0xffffff44,10,0x98,pvVar2,4,(int)puStack_40 - (int)pvVar2 >> 2);
    puStack_1c = (undefined *)CONCAT31(puStack_1c._1_3_,8);
    (**(code **)(*piVar5 + 0x14))(0x5dab001,&stack0xffffff44);
    uStack_24 = 3;
    if ((unaff_ESI & 4) != 0) {
      SP::cSPUISpace::HandleMessage(&stack0xffffff3c,'\0');
    }
    piVar5[2] = 0;
    piVar5[3] = (int)&DAT_00b1b104;
    piVar5[4] = 0x40470000;
    (**(code **)(*piVar6 + 0x20))(piVar5,0,puStack_a8,0,0);
    if ((pvVar2 != (void *)0x0) && (*(int *)((int)pvVar2 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify((int)pvVar2);
    }
    if ((pvStack_50 != (void *)0x0) && (*(int *)((int)pvStack_50 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify((int)pvStack_50);
    }
    if ((pvStack_60 != (void *)0x0) && (*(int *)((int)pvStack_60 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify((int)pvStack_60);
    }
    iVar9 = (int)puStack_74 - (int)puStack_7c;
    puVar10 = puStack_7c;
  }
  if ((1 < iVar9) && (puVar10 != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)puVar10);
  }
  ExceptionList = pvStack_14;
  return;
}


