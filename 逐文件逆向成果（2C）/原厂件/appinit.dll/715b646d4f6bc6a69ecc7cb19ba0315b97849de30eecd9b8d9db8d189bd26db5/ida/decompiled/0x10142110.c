int __cdecl sub_10142110(int a1, int a2)
{
  _DWORD *v2; // ecx
  int (__cdecl *v3)(int, int); // eax
  int v4; // eax
  int v5; // eax
  unsigned int v6; // eax
  bool v7; // zf
  int v9; // esi
  __int16 v10; // ax

  v2 = *(_DWORD **)a1;
  v3 = *(int (__cdecl **)(int, int))(*(_DWORD *)a1 + 36);
  if ( v3 != nullptr )
  {
    v4 = v3(a1, a2);
    goto LABEL_15;
  }
  v5 = v2[4];
  if ( (v5 & 0x1000) == 0 )
  {
    v9 = -1;
    goto LABEL_19;
  }
  v6 = v5 & 0xF0007;
  if ( v6 > 0x10002 )
  {
    v7 = v6 == 65539;
    goto LABEL_13;
  }
  if ( v6 != 65538 )
  {
    if ( v6 < 6 )
    {
LABEL_14:
      v4 = sub_101421D0(a1, a2);
LABEL_15:
      v9 = v4;
      if ( v4 > 0 )
      {
LABEL_22:
        if ( v9 < -1 )
          return -1;
        return v9;
      }
LABEL_19:
      v10 = 122;
      if ( v9 == -2 )
        v10 = 228;
      sub_100F7360(6, 205, v10, (int)"crypto\\evp\\evp_lib.c", 46);
      goto LABEL_22;
    }
    if ( v6 <= 7 )
    {
LABEL_17:
      v9 = -2;
      goto LABEL_19;
    }
    v7 = v6 == 65537;
LABEL_13:
    if ( !v7 )
      goto LABEL_14;
    goto LABEL_17;
  }
  if ( *v2 == 246 )
    sub_1015AB00(a2, 5, 0);
  return 1;
}
