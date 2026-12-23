int __cdecl sub_10142000(int a1, int a2)
{
  int (__cdecl *v2)(int, int); // edx
  int v3; // eax
  int v4; // eax
  unsigned int v5; // eax
  bool v6; // zf
  int v8; // esi
  __int16 v9; // ax

  v2 = *(int (__cdecl **)(int, int))(*(_DWORD *)a1 + 40);
  if ( v2 != nullptr )
  {
    v3 = v2(a1, a2);
    goto LABEL_13;
  }
  v4 = *(_DWORD *)(*(_DWORD *)a1 + 16);
  if ( (v4 & 0x1000) == 0 )
  {
    v8 = -1;
    goto LABEL_17;
  }
  v5 = v4 & 0xF0007;
  if ( v5 > 0x10002 )
  {
    v6 = v5 == 65539;
  }
  else
  {
    if ( v5 == 65538 )
      return 1;
    if ( v5 < 6 )
      goto LABEL_12;
    if ( v5 <= 7 )
      goto LABEL_15;
    v6 = v5 == 65537;
  }
  if ( v6 )
  {
LABEL_15:
    v8 = -2;
LABEL_17:
    v9 = 122;
    if ( v8 == -2 )
      v9 = 107;
    sub_100F7360(6, 204, v9, (int)"crypto\\evp\\evp_lib.c", 81);
    goto LABEL_20;
  }
LABEL_12:
  v3 = sub_101420A0(a1, a2);
LABEL_13:
  v8 = v3;
  if ( v3 <= 0 )
    goto LABEL_17;
LABEL_20:
  if ( v8 < -1 )
    return -1;
  return v8;
}
