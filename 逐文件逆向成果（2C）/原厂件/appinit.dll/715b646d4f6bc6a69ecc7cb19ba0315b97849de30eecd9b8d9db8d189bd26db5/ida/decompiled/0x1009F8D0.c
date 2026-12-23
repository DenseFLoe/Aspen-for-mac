__int16 __stdcall sub_1009F8D0(int a1, unsigned __int16 a2, _WORD *a3)
{
  __int16 result; // ax
  unsigned __int16 *v4; // eax
  int v5; // ebp
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // cx
  int v8; // eax
  unsigned __int16 v9; // ax
  const char *v10; // eax
  char *v11; // esi
  const char *v12; // eax
  char *v13; // esi
  const char *v14; // eax
  char *v15; // esi
  __int16 v16; // ax
  void *v17; // esi
  __int16 v18; // di
  unsigned __int16 v19; // ax
  bool v20; // cf
  size_t Size; // [esp+Ch] [ebp-1C90h] BYREF
  int v22; // [esp+10h] [ebp-1C8Ch] BYREF
  int v23; // [esp+14h] [ebp-1C88h] BYREF
  _DWORD v24[3]; // [esp+18h] [ebp-1C84h] BYREF
  _DWORD v25[3]; // [esp+24h] [ebp-1C78h] BYREF
  _DWORD v26[6]; // [esp+30h] [ebp-1C6Ch] BYREF
  char Src[80]; // [esp+48h] [ebp-1C54h] BYREF
  char v28[80]; // [esp+98h] [ebp-1C04h] BYREF
  char v29[64]; // [esp+E8h] [ebp-1BB4h] BYREF
  char v30[1000]; // [esp+128h] [ebp-1B74h] BYREF
  _DWORD v31[250]; // [esp+510h] [ebp-178Ch] BYREF
  char v32[1000]; // [esp+8F8h] [ebp-13A4h] BYREF
  _BYTE v33[1024]; // [esp+CE0h] [ebp-FBCh] BYREF
  char Destination[1000]; // [esp+10E0h] [ebp-BBCh] BYREF
  _BYTE v35[1000]; // [esp+14C8h] [ebp-7D4h] BYREF
  char v36[1000]; // [esp+18B0h] [ebp-3ECh] BYREF

  Size = 0;
  if ( a1 == 0 )
    return 16;
  v4 = sub_1009F750(*(_DWORD *)(a1 + 84), (int)dword_1054E268);
  v5 = (int)v4;
  if ( v4 == nullptr )
    return 2;
  if ( a3 == nullptr )
    return 16;
  v6 = v4[34];
  if ( v6 == 0 || v6 == 0xFFFF )
    return 71;
  v7 = *(_WORD *)(v5 + 456);
  if ( a2 >= v7 )
    return 5;
  if ( *(_DWORD *)(v5 + 488) == 0 )
    goto LABEL_24;
  v8 = *(_DWORD *)(v5 + 472);
  if ( v8 == 5 || v8 == 7 )
  {
    if ( (*(_BYTE *)(v5 + 476) & 4) != 0 )
    {
      v9 = sub_1009CAF0(v8, v7, a2, v5 + 492, v28, 0x50u, &v22);
      if ( v9 == 0 )
      {
        v9 = sub_1009FEA0(a1, v22, v28, 0x50u, (int)Src, 80, (int)&v23);
        if ( v9 == 0 )
          v9 = sub_1009D0A0(*(_DWORD *)(v5 + 472), v22, Src, v5 + 492, a3);
      }
      return sub_100978B0(v9, v5);
    }
    goto LABEL_24;
  }
  if ( v8 != 8 )
  {
LABEL_24:
    memset(v30, 0, sizeof(v30));
    memset(Destination, 0, sizeof(Destination));
    memset(v32, 0, sizeof(v32));
    memset(v26, 0, sizeof(v26));
    memset(v25, 0, sizeof(v25));
    memset(v24, 0, sizeof(v24));
    memset(v31, 0, 12);
    sub_100A56D0(v26, "%d", *(_DWORD *)(v5 + 4 * *(__int16 *)(v5 + 112) + 72));
    sub_100A56D0(v25, "%d", *(unsigned __int16 *)(v5 + 68));
    sub_100A56D0(v24, "%d", a2);
    result = sub_100972E0(a1, v29, 0x40u);
    if ( result == 0 )
    {
      v10 = (const char *)sub_100B5F70("!!!", 3);
      v11 = (char *)v10;
      if ( v10 == nullptr )
        return sub_100978B0(0x4Au, v5);
      strcpy_s(Destination, 0x3E8u, v10);
      free(v11);
      v12 = (const char *)sub_100B5F70("###", 3);
      v13 = (char *)v12;
      if ( v12 == nullptr )
        return sub_100978B0(0x4Au, v5);
      strcpy_s(v32, 0x3E8u, v12);
      free(v13);
      v14 = (const char *)sub_100B6200(v32);
      v15 = (char *)v14;
      if ( v14 == nullptr )
        return sub_100978B0(0x4Au, v5);
      strcpy_s(v32, 0x3E8u, v14);
      free(v15);
      v16 = sub_100A7F90(v32, v5, v30);
      if ( v16 != 0 )
        return sub_100981F0(v16, v5);
      v17 = (void *)sub_100B6790(v30);
      if ( v17 == nullptr )
        return sub_100978B0(0x42u, v5);
      v18 = sub_100B65A0("###", 3, v17, v36, v35, v30);
      free(v17);
      if ( v18 != 0 )
        return sub_100978B0(0x42u, v5);
      v36[999] = 0;
      v35[999] = 0;
      if ( strcmp(v36, "error") == 0 )
      {
        v19 = unknown_libname_126(v35);
        return sub_100978B0(v19, v5);
      }
      if ( (unsigned __int16)sub_100B65A0("!!!", 1, v30, v31) != 0 )
      {
        return sub_100978B0(0x42u, v5);
      }
      else
      {
        *a3 = unknown_libname_126(v31);
        unknown_libname_169(v5 + 136);
        v20 = __CFADD__(*(_DWORD *)(v5 + 136), 120);
        *(_DWORD *)(v5 + 136) += 120;
        *(_DWORD *)(v5 + 140) += v20;
        return sub_100978B0(0, v5);
      }
    }
    return result;
  }
  Size = 1024;
  result = sub_1009B6B0(*(_WORD *)(v5 + 456), a2, v5 + 492, v33, &Size);
  if ( result == 0 )
  {
    result = sub_100A0290(a1, v33, Size, (int)v33, Size, (int)&v23);
    if ( result == 0 )
    {
      result = sub_1009B600(v33, v5 + 492);
      if ( result == 0 )
      {
        v9 = sub_1009B990((int)v33, a3, nullptr);
        return sub_100978B0(v9, v5);
      }
    }
  }
  return result;
}
