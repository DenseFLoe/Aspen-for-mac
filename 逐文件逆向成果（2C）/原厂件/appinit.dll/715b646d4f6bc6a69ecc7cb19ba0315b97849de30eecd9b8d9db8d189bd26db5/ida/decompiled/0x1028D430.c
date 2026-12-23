int __stdcall sub_1028D430(void *a1, int a2, FILE *hObject, _BYTE *a4)
{
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // esi
  wchar_t *v10; // esi
  DWORD LastError; // eax
  wchar_t *v12; // esi
  DWORD v13; // eax
  wchar_t *v14; // esi
  int v15; // edi
  int v16; // esi
  wchar_t *v17; // eax
  int v18; // [esp-1Ch] [ebp-20D0h]
  int v19; // [esp-1Ch] [ebp-20D0h]
  int v20; // [esp-18h] [ebp-20CCh]
  int v21; // [esp-18h] [ebp-20CCh]
  int v22; // [esp-14h] [ebp-20C8h]
  int v23; // [esp-14h] [ebp-20C8h]
  int v24; // [esp-10h] [ebp-20C4h]
  int v25; // [esp-10h] [ebp-20C4h]
  void *v26; // [esp-Ch] [ebp-20C0h]
  int v27; // [esp-Ch] [ebp-20C0h]
  int (__stdcall *v28)(int, CHAR *, int); // [esp+10h] [ebp-20A4h]
  int (__stdcall *v29)(int); // [esp+14h] [ebp-20A0h]
  int v30; // [esp+1Ch] [ebp-2098h] BYREF
  void *Block; // [esp+20h] [ebp-2094h]
  void *v32; // [esp+24h] [ebp-2090h]
  CHAR v33[8192]; // [esp+28h] [ebp-208Ch] BYREF
  wchar_t Destination[8]; // [esp+2028h] [ebp-8Ch] BYREF
  __int128 v35; // [esp+2038h] [ebp-7Ch]
  __int64 v36; // [esp+2048h] [ebp-6Ch]
  _BYTE v37[68]; // [esp+2050h] [ebp-64h] BYREF
  __int64 v38; // [esp+2094h] [ebp-20h] BYREF
  __int16 v39; // [esp+209Ch] [ebp-18h]
  int v40; // [esp+20A0h] [ebp-14h] BYREF
  int v41; // [esp+20A4h] [ebp-10h]
  int v42; // [esp+20A8h] [ebp-Ch]
  int v43; // [esp+20ACh] [ebp-8h]

  v32 = a1;
  v30 = 0;
  memset(v37, 0, 0x41u);
  v29 = (int (__stdcall *)(int))sub_10273390();
  if ( v29 == nullptr )
    return 0;
  v28 = (int (__stdcall *)(int, CHAR *, int))sub_10272FF0();
  if ( v28 == nullptr )
    return 0;
  v39 = 0;
  v38 = 0;
  if ( hObject == nullptr || a4 == nullptr )
    return 1;
  if ( sub_10293560(hObject) == 0 )
  {
    fclose(hObject);
    return 1;
  }
  if ( sub_1025FE40() != 0 )
  {
    Block = (void *)sub_1025FC40();
    v9 = v29(a2);
    memset(v33, 0, sizeof(v33));
    if ( v9 == 0 )
    {
      v40 = -1973761564;
      v41 = -1505300498;
      v42 = -1253688716;
      v43 = -1018820488;
      v10 = (wchar_t *)sub_1027C230((int)&v40, nullptr, nullptr, 0);
      LastError = GetLastError();
      sub_1026DD90(v32, a4, v37, (wchar_t *)&v38, v10, LastError, 1);
      CloseHandle(hObject);
      sub_1027BC80(v10);
      return 0;
    }
    if ( v28(v9, v33, 4096) == 0 )
    {
      v40 = -1973761564;
      v41 = 2135355374;
      v42 = -1253688716;
      v43 = -1018820488;
      v12 = (wchar_t *)sub_1027C230((int)&v40, nullptr, nullptr, 0);
      v13 = GetLastError();
      sub_1026DD90(v32, a4, v37, (wchar_t *)&v38, v12, v13, 1);
      CloseHandle(hObject);
      sub_1027BC80(v12);
      return 0;
    }
    if ( sub_1027D030(hObject, &v30) != 0 )
    {
      sub_1026E130(256);
      if ( sub_1027D1D0((int)v33, 1) == 0 )
      {
        v15 = sub_1027CBF0();
        v16 = sub_1027CC00();
        *(_OWORD *)Destination = 0;
        v35 = 0;
        v36 = 0;
        v17 = (wchar_t *)sub_1027CC10();
        sub_1027ACC0(Destination, 0x14u, v17);
        sub_10293530(hObject, v37, 64);
        sub_1027C240(Block, 0);
        sub_1026DD90(v32, a4, v37, (wchar_t *)&v38, Destination, v15, v16);
        goto LABEL_19;
      }
      sub_1027C240(Block, 0);
    }
    else
    {
      v40 = -1973761564;
      v41 = -817434642;
      v42 = -1253688716;
      v43 = -1018820488;
      if ( sub_10293530(hObject, v37, 64) != 0 )
      {
        v14 = (wchar_t *)sub_1027C230((int)&v40, nullptr, nullptr, 0);
        sub_1026DD90(v32, a4, v37, nullptr, v14, v30, 0);
        CloseHandle(hObject);
        sub_1027BC80(v14);
        return 0;
      }
    }
  }
  else
  {
    if ( sub_1025FC20() != 0 )
    {
      v26 = sub_1025FC30();
      v24 = sub_1025FC20();
      v22 = sub_1025FFF0();
      v20 = sub_1025FFE0();
      v18 = sub_1025FC10();
      v5 = sub_1025FC00();
      v6 = sub_10293550(hObject, v5, v18, v20, v22, v24, v26, v37, 64);
    }
    else
    {
      v27 = sub_1025FFF0();
      v25 = sub_1025FFE0();
      v23 = sub_1025FC10();
      v21 = sub_1025FC00();
      v19 = sub_1025FE40();
      v7 = sub_1025FC60();
      v6 = sub_10293540(hObject, v7, v19, v21, v23, v25, v27, v37, 64);
    }
    if ( v6 != 0 )
    {
      if ( sub_1026D9E0((int)v37, a4) == 0 )
      {
        sub_10293530(hObject, v37, 64);
        CloseHandle(hObject);
        sub_1026DD90(a1, a4, v37, (wchar_t *)&v38, nullptr, 0, 0);
        return 0;
      }
    }
    else
    {
      v32 = (void *)sub_10293530(hObject, v37, 64);
      Block = (void *)sub_10272E20();
      if ( Block != nullptr )
      {
        memset(&v33[4096], 0, 0x1000u);
        if ( ((int (__stdcall *)(_DWORD, CHAR *, int))Block)(0, &v33[4096], 4096) != 0 )
        {
          v8 = sub_102935A0(&v33[4096]);
          if ( v8 != 0 )
            sub_1026D820(v8, (wchar_t *)&v38);
        }
      }
      if ( v32 != nullptr )
      {
        sub_1026DD90(a1, a4, v37, (wchar_t *)&v38, nullptr, 0, 0);
LABEL_19:
        CloseHandle(hObject);
        return 0;
      }
    }
  }
  CloseHandle(hObject);
  return 1;
}
