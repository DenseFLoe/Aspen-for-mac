unsigned __int16 __stdcall sub_100A66E0(int a1, int a2, unsigned __int16 a3, int a4, _WORD *a5, unsigned __int16 a6)
{
  const char *v7; // eax
  char *v8; // esi
  const char *v9; // eax
  char *v10; // esi
  void *v11; // esi
  int v12; // eax
  __int16 v13; // si
  char Destination[32]; // [esp+Ch] [ebp-234Ch] BYREF
  char v15[1000]; // [esp+2Ch] [ebp-232Ch] BYREF
  char Src[1000]; // [esp+414h] [ebp-1F44h] BYREF
  char v17[2000]; // [esp+7FCh] [ebp-1B5Ch] BYREF
  _BYTE v18[1000]; // [esp+FCCh] [ebp-138Ch] BYREF
  _BYTE v19[1000]; // [esp+13B4h] [ebp-FA4h] BYREF
  _BYTE v20[1000]; // [esp+179Ch] [ebp-BBCh] BYREF
  _BYTE v21[1000]; // [esp+1B84h] [ebp-7D4h] BYREF
  _BYTE v22[1000]; // [esp+1F6Ch] [ebp-3ECh] BYREF

  if ( a4 == 0 || a5 == nullptr || *a5 == 0 || a3 == 0 )
    return 16;
  if ( (_WORD)a1 != 1 && (_WORD)a1 != 16 )
    return 16;
  if ( a2 == 1 )
  {
    *a5 = 1;
  }
  else if ( a2 != 2 && a2 != 4 )
  {
    return 16;
  }
  strcpy_s(Destination, 0x20u, "enumServerEx");
  v15[0] = 0;
  v17[1000] = 0;
  sub_100A56D0(v15, (int)"%ld%s", a3, "!!!");
  sub_100A56D0(
    &v15[strlen(v15)],
    (int)"%d%s%u%s%d%s%d%s%d%s",
    a6,
    "!!!",
    dword_10525184,
    "!!!",
    0,
    "!!!",
    0,
    "!!!",
    710,
    "!!!");
  v7 = (const char *)sub_100B5F70("###", 3);
  v8 = (char *)v7;
  if ( v7 == nullptr )
    return 74;
  strcpy_s(Src, 0x3E8u, v7);
  free(v8);
  v9 = (const char *)sub_100B6200(Src);
  v10 = (char *)v9;
  if ( v9 == nullptr )
    return 74;
  strcpy_s(Src, 0x3E8u, v9);
  free(v10);
  v17[0] = 0;
  if ( (unsigned __int16)sub_100A8770(a1, Src, a2, (int)a5, a4) == 0 )
    return sub_100978B0(0, 0);
  if ( (_WORD)a1 != 1 || (unsigned __int16)sub_100BB500(Src, (int)v17) != 0 || v17[0] == 0 )
    return sub_100981F0(69, 0);
  v11 = (void *)sub_100B6790(v17);
  if ( v11 == nullptr )
    return sub_100981F0(66, 0);
  if ( sub_100B65A0("###", 3, v11, v21, v20, v18) != 0 )
  {
    free(v11);
    return sub_100981F0(66, 0);
  }
  free(v11);
  if ( sub_100B65A0("!!!", 2, v18, v22, v19) != 0 )
    return sub_100981F0(66, 0);
  v12 = unknown_libname_126(v19);
  v13 = v12;
  if ( v12 == 0 && a2 == 4 )
    return sub_100981F0(69, 0);
  *a5 = 1;
  strcpy_s((char *)a4, 0x40u, "RNBO_SPN_LOCAL");
  *(_WORD *)(a4 + 64) = v13;
  return 0;
}
