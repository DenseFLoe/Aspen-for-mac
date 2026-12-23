__int16 __stdcall sub_1009FEA0(int a1, int a2, void *Src, size_t Size, _BYTE *a5, int a6, _DWORD *a7)
{
  __int16 result; // ax
  unsigned __int16 *v8; // eax
  int v9; // ebp
  unsigned __int16 v10; // ax
  const char *v11; // eax
  char *v12; // esi
  const char *v13; // eax
  char *v14; // esi
  const char *v15; // eax
  char *v16; // esi
  __int16 v17; // ax
  void *v18; // esi
  __int16 v19; // di
  unsigned __int16 v20; // ax
  bool v21; // cf
  _DWORD v22[3]; // [esp+14h] [ebp-1C7Ch] BYREF
  _DWORD v23[6]; // [esp+20h] [ebp-1C70h] BYREF
  _BYTE v24[12]; // [esp+38h] [ebp-1C58h] BYREF
  _BYTE v25[12]; // [esp+44h] [ebp-1C4Ch] BYREF
  char v26[164]; // [esp+50h] [ebp-1C40h] BYREF
  char v27[64]; // [esp+F4h] [ebp-1B9Ch] BYREF
  char v28[1000]; // [esp+134h] [ebp-1B5Ch] BYREF
  char v29[1000]; // [esp+51Ch] [ebp-1774h] BYREF
  char v30[1000]; // [esp+904h] [ebp-138Ch] BYREF
  _BYTE v31[1000]; // [esp+CECh] [ebp-FA4h] BYREF
  char v32[1000]; // [esp+10D4h] [ebp-BBCh] BYREF
  char Destination[1000]; // [esp+14BCh] [ebp-7D4h] BYREF
  _BYTE v34[1000]; // [esp+18A4h] [ebp-3ECh] BYREF

  if ( a1 == 0 )
    return 16;
  v8 = sub_1009F750(*(_DWORD *)(a1 + 84), (int)dword_1054E268);
  v9 = (int)v8;
  if ( v8 == nullptr )
    return 2;
  if ( Src == nullptr || a5 == nullptr || a7 == nullptr )
    return 16;
  v10 = v8[34];
  if ( v10 == 0 || v10 == 0xFFFF )
    return 71;
  memset(v29, 0, sizeof(v29));
  memset(Destination, 0, sizeof(Destination));
  memset(v28, 0, sizeof(v28));
  memset(v22, 0, sizeof(v22));
  memset(v23, 0, sizeof(v23));
  memset(v26, 0, 0xA1u);
  memset(v32, 0, sizeof(v32));
  sub_100A56D0(v22, "%d", *(_DWORD *)(v9 + 4 * *(__int16 *)(v9 + 112) + 72));
  sub_100A56D0(v23, "%d", *(unsigned __int16 *)(v9 + 68));
  sub_100A56D0(v25, "%d", a2);
  memmove(v26, Src, Size);
  sub_10062C60((int)Src, Size, v26);
  sub_100A56D0(v24, "%d", Size);
  result = sub_100972E0(a1, v27, 0x40u);
  if ( result != 0 )
    return result;
  v11 = (const char *)sub_100B5F70("!!!", 5);
  v12 = (char *)v11;
  if ( v11 != nullptr )
  {
    strcpy_s(Destination, 0x3E8u, v11);
    free(v12);
    v13 = (const char *)sub_100B5F70("###", 3);
    v14 = (char *)v13;
    if ( v13 != nullptr )
    {
      strcpy_s(v28, 0x3E8u, v13);
      free(v14);
      v15 = (const char *)sub_100B6200(v28);
      v16 = (char *)v15;
      if ( v15 != nullptr )
      {
        strcpy_s(v28, 0x3E8u, v15);
        free(v16);
        v17 = sub_100A7F90(v28, v9, v29);
        if ( v17 != 0 )
          return sub_100981F0(v17, v9);
        v18 = (void *)sub_100B6790(v29);
        if ( v18 == nullptr )
          return sub_100978B0(0x42u, v9);
        v19 = sub_100B65A0("###", 3, v18, v30, v31, v29);
        free(v18);
        if ( v19 != 0 )
          return sub_100978B0(0x42u, v9);
        v30[999] = 0;
        v31[999] = 0;
        if ( strcmp(v30, "error") == 0 )
        {
          v20 = unknown_libname_126(v31);
          return sub_100978B0(v20, v9);
        }
        if ( (unsigned __int16)sub_100B65A0("!!!", 2, v29, v34, v32) != 0 )
          return sub_100978B0(0x42u, v9);
        v34[999] = 0;
        sub_10062CD0(v32, a5);
        *a7 = unknown_libname_126(v34);
        unknown_libname_169(v9 + 136);
        v21 = __CFADD__(*(_DWORD *)(v9 + 136), 120);
        *(_DWORD *)(v9 + 136) += 120;
        *(_DWORD *)(v9 + 140) += v21;
        return sub_100978B0(0, v9);
      }
    }
  }
  return sub_100978B0(0x4Au, v9);
}
