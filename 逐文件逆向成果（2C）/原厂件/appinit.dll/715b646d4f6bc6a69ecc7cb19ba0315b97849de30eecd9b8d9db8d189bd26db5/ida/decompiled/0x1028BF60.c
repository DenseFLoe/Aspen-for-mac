int __stdcall sub_1028BF60(char *Str, int a2, wchar_t *DstBuf)
{
  char *v3; // ebx
  char *v4; // eax
  char *v5; // ebx
  unsigned int v6; // esi
  int v7; // eax
  char *v8; // eax
  char *v9; // esi
  int v10; // eax
  int i; // eax
  char *v13; // eax
  char *v14; // ebx
  char *v15; // esi
  int v16; // edx
  int v17; // esi
  char *j; // eax
  int v19; // eax
  int v20; // [esp+0h] [ebp-584h]
  char Destination[4]; // [esp+Ch] [ebp-578h] BYREF
  char *v22; // [esp+10h] [ebp-574h]
  char ArgList[2]; // [esp+14h] [ebp-570h] BYREF
  int v24; // [esp+18h] [ebp-56Ch]
  char *Context; // [esp+1Ch] [ebp-568h] BYREF
  char *SrcBuf; // [esp+20h] [ebp-564h] BYREF
  char *v27; // [esp+24h] [ebp-560h] BYREF
  char String[516]; // [esp+28h] [ebp-55Ch] BYREF
  char v29[516]; // [esp+22Ch] [ebp-358h] BYREF
  wchar_t Source[130]; // [esp+430h] [ebp-154h] BYREF
  int v31; // [esp+534h] [ebp-50h] BYREF
  __int16 v32; // [esp+538h] [ebp-4Ch]
  char v33; // [esp+53Ah] [ebp-4Ah]
  char v34[4]; // [esp+53Ch] [ebp-48h] BYREF
  int v35; // [esp+540h] [ebp-44h]
  int v36; // [esp+544h] [ebp-40h]
  char v37; // [esp+548h] [ebp-3Ch]
  char SubStr[4]; // [esp+54Ch] [ebp-38h] BYREF
  int v39; // [esp+550h] [ebp-34h]
  int v40; // [esp+554h] [ebp-30h]
  char v41; // [esp+558h] [ebp-2Ch]
  _DWORD v42[2]; // [esp+55Ch] [ebp-28h] BYREF
  __int16 v43; // [esp+564h] [ebp-20h]
  _DWORD v44[2]; // [esp+568h] [ebp-1Ch] BYREF
  char Delimiter[4]; // [esp+570h] [ebp-14h] BYREF
  __int16 v46; // [esp+574h] [ebp-10h]
  char v47[4]; // [esp+578h] [ebp-Ch] BYREF
  __int16 v48; // [esp+57Ch] [ebp-8h]

  v24 = 0;
  Context = nullptr;
  *(_DWORD *)SubStr = -1369484773;
  v39 = -1152980326;
  v40 = -1071215340;
  v41 = 12;
  *(_DWORD *)v34 = -1369484773;
  v35 = -515460928;
  v36 = -1307443421;
  v37 = 86;
  v31 = 458562398;
  v32 = -2;
  v33 = 70;
  qmemcpy(v44, "^\x1BU\x1BjkF", 7);
  *(_DWORD *)Delimiter = -464198711;
  v46 = -4261;
  *(_DWORD *)v47 = -464198711;
  v48 = -4332;
  v42[0] = -464460860;
  v42[1] = 1028051531;
  v43 = 10670;
  memset(v29, 0, 0x201u);
  memset(String, 0, 0x201u);
  sub_1027BF70((unsigned __int8 *)SubStr, nullptr, nullptr, 0);
  sub_1027BF70((unsigned __int8 *)v34, nullptr, nullptr, 0);
  sub_1027BF70((unsigned __int8 *)&v31, nullptr, nullptr, 0);
  sub_1027BF70((unsigned __int8 *)v44, nullptr, nullptr, 0);
  sub_1027BF70((unsigned __int8 *)Delimiter, nullptr, nullptr, 0);
  sub_1027BF70((unsigned __int8 *)v47, nullptr, nullptr, 0);
  sub_1027BF70((unsigned __int8 *)v42, nullptr, nullptr, 0);
  v3 = strstr(Str, SubStr);
  v4 = strstr(Str, v34);
  if ( v3 == nullptr )
    return 4012;
  if ( v4 == nullptr )
    return 4012;
  v5 = v3 + 8;
  v6 = v4 - v5;
  if ( v4 - v5 >= 512 )
    return 4012;
  sub_1027AC60(v29, 0x200u, v5);
  if ( v6 >= 0x201 )
    __report_rangecheckfailure(v20);
  v29[v6] = 0;
  v7 = sub_10292F00(String, v29);
  sub_1028A600((int)String, v7);
  v8 = strtok_s(String, Delimiter, &Context);
  v9 = v8;
  if ( v8 == nullptr || strlen(v8) != 2 )
    return 4012;
  v10 = strcmp(v9, (const char *)v44);
  if ( v10 != 0 )
    v10 = v10 < 0 ? -1 : 1;
  if ( v10 == 0 )
    return 4003;
  strcpy_s(Destination, 3u, v9);
  if ( sub_1027A910(nullptr, DstBuf, 7u, v9, strlen(v9)) == 0 )
    return 4012;
  *((_DWORD *)DstBuf + 2) = 0;
  for ( i = 0; ; i = *((_DWORD *)DstBuf + 2) )
  {
    v27 = nullptr;
    if ( i == 4 )
      break;
    v13 = strtok_s(nullptr, Delimiter, &Context);
    if ( v13 == nullptr )
    {
      if ( v24 == 0 )
        return 4001;
      break;
    }
    v14 = strtok_s(v13, v47, &v27);
    if ( v14 == nullptr )
      return 4012;
    v15 = strtok_s(nullptr, v47, &v27);
    if ( v15 == nullptr )
      return 4012;
    SrcBuf = strtok_s(nullptr, v47, &v27);
    if ( SrcBuf == nullptr )
      return 4012;
    v22 = strtok_s(nullptr, v47, &v27);
    v24 = 1;
    sub_1028C460(v14, "%d", (char)ArgList);
    v16 = strcmp(v15, (const char *)v42);
    if ( v16 != 0 )
      v16 = v16 < 0 ? -1 : 1;
    DstBuf[131 * *((_DWORD *)DstBuf + 2) + 135] = *(_WORD *)ArgList;
    DstBuf[131 * *((_DWORD *)DstBuf + 2) + 136] = 2 - (v16 != 0);
    if ( sub_1027A910(nullptr, Source, 0x82u, SrcBuf, strlen(SrcBuf)) == 0 )
      return 4012;
    sub_1027ACC0(&DstBuf[131 * *((_DWORD *)DstBuf + 2) + 6], 0x81u, Source);
    if ( v22 != nullptr )
    {
      v17 = 0;
      SrcBuf = nullptr;
      for ( j = strtok_s(v22, "|", &SrcBuf); j != nullptr; j = strtok_s(nullptr, "|", &SrcBuf) )
        v17 |= sub_1028B600(j);
      sub_10260470(v17);
    }
    ++*((_DWORD *)DstBuf + 2);
  }
  v19 = sub_1026E0F0();
  sub_1026E150(v19 | 1);
  return 4000;
}
