_DWORD *__cdecl sub_10182D50(int a1, int a2, int a3, int a4)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  BOOL v7; // eax
  int v8; // eax
  LPCRITICAL_SECTION v9; // eax

  if ( a1 != 0 )
    v4 = sub_1016CDC0(0x108u);
  else
    v4 = sub_100F4840(0x108u);
  v5 = v4;
  if ( v4 == nullptr )
  {
    sub_100F7360(36, 109, 65, (int)"crypto\\rand\\drbg_lib.c", 195);
    return nullptr;
  }
  v7 = a1 != 0 && sub_101F47F0() != 0;
  v5[2] = v7;
  v5[4] = dword_1054E12C;
  v5[1] = a4;
  v5[61] = sub_1016D910;
  v5[62] = sub_1016D880;
  if ( a4 != 0 )
  {
    v5[17] = dword_1040C530;
    v5[20] = dword_1040C540;
    v8 = dword_1040C544;
  }
  else
  {
    v5[17] = dword_1040C52C;
    v5[20] = dword_1040C538;
    v8 = dword_1040C53C;
    v5[63] = sub_1016DAD0;
    v5[64] = sub_1016D8B0;
  }
  v5[21] = v8;
  if ( sub_10182990((int)v5, a2, a3) == 0 )
    goto LABEL_21;
  if ( a4 != 0 )
  {
    if ( *(_DWORD *)a4 != 0 )
      sub_10148030(*(LPCRITICAL_SECTION *)a4);
    v9 = *(LPCRITICAL_SECTION *)a4;
    if ( v5[8] > *(_DWORD *)(a4 + 32) )
    {
      if ( v9 != nullptr )
        sub_101480B0(*(LPCRITICAL_SECTION *)a4);
      sub_100F7360(36, 109, 131, (int)"crypto\\rand\\drbg_lib.c", 236);
LABEL_21:
      sub_101822F0(v5);
      return nullptr;
    }
    if ( v9 != nullptr )
      sub_101480B0(*(LPCRITICAL_SECTION *)a4);
  }
  return v5;
}
