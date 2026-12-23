__int16 __stdcall sub_100A0290(int a1, void *Src, size_t Size, _BYTE *a4, int a5, _DWORD *a6)
{
  __int16 result; // ax
  unsigned __int16 *v7; // eax
  int v8; // ebp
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
  _DWORD v21[3]; // [esp+14h] [ebp-23D0h] BYREF
  _DWORD v22[6]; // [esp+20h] [ebp-23C4h] BYREF
  _BYTE v23[12]; // [esp+38h] [ebp-23ACh] BYREF
  char v24[64]; // [esp+44h] [ebp-23A0h] BYREF
  char v25[1000]; // [esp+84h] [ebp-2360h] BYREF
  char v26[1000]; // [esp+46Ch] [ebp-1F78h] BYREF
  _BYTE v27[1000]; // [esp+854h] [ebp-1B90h] BYREF
  char v28[1000]; // [esp+C3Ch] [ebp-17A8h] BYREF
  char v29[1000]; // [esp+1024h] [ebp-13C0h] BYREF
  _BYTE v30[1000]; // [esp+140Ch] [ebp-FD8h] BYREF
  char Destination[1000]; // [esp+17F4h] [ebp-BF0h] BYREF
  _BYTE v32[2052]; // [esp+1BDCh] [ebp-808h] BYREF

  if ( a1 == 0 )
    return 16;
  v7 = sub_1009F750(*(_DWORD *)(a1 + 84), (int)dword_1054E268);
  v8 = (int)v7;
  if ( v7 == nullptr )
    return 2;
  if ( Src == nullptr || a4 == nullptr || a6 == nullptr )
    return 16;
  v9 = v7[34];
  if ( v9 == 0 || v9 == 0xFFFF )
    return 71;
  memset(v26, 0, sizeof(v26));
  memset(Destination, 0, sizeof(Destination));
  memset(v25, 0, sizeof(v25));
  memset(v21, 0, sizeof(v21));
  memset(v22, 0, sizeof(v22));
  memset(v32, 0, 0x801u);
  memset(v28, 0, sizeof(v28));
  sub_100A56D0(v21, "%d", *(_DWORD *)(v8 + 4 * *(__int16 *)(v8 + 112) + 72));
  sub_100A56D0(v22, "%d", *(unsigned __int16 *)(v8 + 68));
  memmove(v32, Src, Size);
  sub_10062C60((int)Src, Size, v32);
  sub_100A56D0(v23, "%d", Size);
  result = sub_100972E0(a1, v24, 0x40u);
  if ( result != 0 )
    return result;
  v10 = (const char *)sub_100B5F70("!!!", 4);
  v11 = (char *)v10;
  if ( v10 != nullptr )
  {
    strcpy_s(Destination, 0x3E8u, v10);
    free(v11);
    v12 = (const char *)sub_100B5F70("###", 3);
    v13 = (char *)v12;
    if ( v12 != nullptr )
    {
      strcpy_s(v25, 0x3E8u, v12);
      free(v13);
      v14 = (const char *)sub_100B6200(v25);
      v15 = (char *)v14;
      if ( v14 != nullptr )
      {
        strcpy_s(v25, 0x3E8u, v14);
        free(v15);
        v16 = sub_100A7F90(v25, v8, v26);
        if ( v16 != 0 )
          return sub_100981F0(v16, v8);
        v17 = (void *)sub_100B6790(v26);
        if ( v17 == nullptr )
          return sub_100978B0(0x42u, v8);
        v18 = sub_100B65A0("###", 3, v17, v29, v27, v26);
        free(v17);
        if ( v18 != 0 )
          return sub_100978B0(0x42u, v8);
        v29[999] = 0;
        v27[999] = 0;
        if ( strcmp(v29, "error") == 0 )
        {
          v19 = unknown_libname_126(v27);
          return sub_100978B0(v19, v8);
        }
        if ( (unsigned __int16)sub_100B65A0("!!!", 2, v26, v30, v28) != 0 )
          return sub_100978B0(0x42u, v8);
        v30[999] = 0;
        sub_10062CD0(v28, a4);
        *a6 = unknown_libname_126(v30);
        unknown_libname_169(v8 + 136);
        v20 = __CFADD__(*(_DWORD *)(v8 + 136), 120);
        *(_DWORD *)(v8 + 136) += 120;
        *(_DWORD *)(v8 + 140) += v20;
        return sub_100978B0(0, v8);
      }
    }
  }
  return sub_100978B0(0x4Au, v8);
}
