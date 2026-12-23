__int16 __stdcall sub_1009F2E0(int a1, __int16 a2, __int16 a3, unsigned __int16 a4, int a5, unsigned int a6)
{
  _WORD *v6; // eax
  int v7; // ebx
  __int16 result; // ax
  __int16 v9; // ax
  int v10; // esi
  int v11; // eax
  unsigned __int16 v12; // ax
  int v13; // eax
  unsigned __int16 v14; // di
  int v15; // eax
  int v16[70]; // [esp+18h] [ebp-EA8h] BYREF
  _BYTE v17[3336]; // [esp+130h] [ebp-D90h] BYREF
  char String1[64]; // [esp+E38h] [ebp-88h] BYREF
  char Destination[68]; // [esp+E78h] [ebp-48h] BYREF

  memset(String1, 0, sizeof(String1));
  memset(Destination, 0, 64);
  if ( a1 == 0 || a2 == 0 )
    return 16;
  v6 = (_WORD *)sub_1009F750(*(_DWORD *)(a1 + 84), dword_1054E268);
  v7 = (int)v6;
  if ( v6 == nullptr )
    return 2;
  qmemcpy(v17, v6, sizeof(v17));
  v9 = v6[34];
  if ( v9 == 0 || v9 == -1 )
  {
    v10 = a1;
  }
  else
  {
    v10 = a1;
    sub_10061EC0(a1, 0, 0);
    sub_10061660(a1);
    v11 = sub_1009F750(*(_DWORD *)(a1 + 84), dword_1054E268);
    v7 = v11;
    if ( v11 == 0 )
      return 2;
    sub_10098030(v11, (int)v17);
  }
  *(_DWORD *)(v7 + 468) = 2 * (a3 != 0) + 22;
  result = sub_100972E0(v10, String1, 0x40u);
  if ( result == 0 )
  {
    strcpy_s(Destination, 0x40u, String1);
    if ( _stricmp(String1, "RNBO_SPN_SERVER_MODES") == 0 )
    {
      strcpy_s(String1, 0x40u, "RNBO_SPN_LOCAL");
      strcpy_s((char *)(v7 + 2), 0x40u, "RNBO_SPN_LOCAL");
      if ( sub_10098370(v7, a2, String1, a3, a4, a5, a6) == 0 )
        goto LABEL_14;
    }
    else if ( _stricmp(String1, "RNBO_SPN_BROADCAST") != 0
           && _stricmp(String1, "RNBO_SPN_ALL_MODES") != 0
           && String1[0] != 0 )
    {
      if ( _stricmp(String1, "RNBO_SPN_LOCAL") == 0 )
      {
        strcpy_s((char *)(v7 + 2), 0x40u, "RNBO_SPN_LOCAL");
        v14 = sub_10098370(v7, a2, String1, a3, a4, a5, a6);
        if ( v14 == 0 )
          return sub_100978B0(v14, v7);
        strcpy_s((char *)(v7 + 2), 0x40u, Destination);
      }
      else
      {
        v14 = sub_10098370(v7, a2, String1, a3, a4, a5, a6);
      }
      if ( v14 != 0 && (v14 == 72 || v14 == 82) )
      {
        sub_10061EC0(v10, 0, 0);
        sub_10061660(v10);
        v15 = sub_1009F750(*(_DWORD *)(v10 + 84), dword_1054E268);
        v7 = v15;
        if ( v15 == 0 )
          return 2;
        sub_10098030(v15, (int)v17);
        strcpy_s((char *)(v7 + 2), 0x40u, Destination);
        v14 = 110;
      }
      return sub_100978B0(v14, v7);
    }
    *(_BYTE *)(v7 + 2) = 0;
    v12 = sub_10098F00(v7, a2, String1, a3, a4, a5, a6);
    if ( v12 != 0 )
      return sub_100978B0(v12, v7);
LABEL_14:
    sub_100A5B90(v10, *(_DWORD *)(v7 + 120));
    v12 = sub_100A5ED0(v10, 0, 0, 0, (int)v16, 0x118u);
    if ( v12 == 72 )
    {
      sub_10061EC0(v10, 0, 0);
      sub_10061660(v10);
      v13 = sub_1009F750(*(_DWORD *)(v10 + 84), dword_1054E268);
      v7 = v13;
      if ( v13 == 0 )
        return 2;
      sub_10098030(v13, (int)v17);
      strcpy_s((char *)(v7 + 2), 0x40u, Destination);
      v12 = 110;
    }
    return sub_100978B0(v12, v7);
  }
  return result;
}
