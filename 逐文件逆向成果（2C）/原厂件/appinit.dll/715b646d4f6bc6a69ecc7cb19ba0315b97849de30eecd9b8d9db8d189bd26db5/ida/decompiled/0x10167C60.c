int __cdecl sub_10167C60(_DWORD *a1, int a2, _DWORD *a3)
{
  int result; // eax
  int v4; // ebp
  int v5; // eax
  unsigned int v6; // ebp
  unsigned int v7; // eax
  unsigned int v8; // edx
  char *v9; // edi

  if ( a1[2] == 0 )
  {
    sub_100F7360(6, 127, 148, (int)"crypto\\evp\\evp_enc.c", 402);
    return 0;
  }
  v4 = *a1;
  if ( (*(_DWORD *)(*a1 + 16) & 0x100000) != 0 )
  {
    v5 = (*(int (__cdecl **)(_DWORD *, int, _DWORD, _DWORD))(v4 + 24))(a1, a2, 0, 0);
    if ( v5 >= 0 )
    {
      *a3 = v5;
      return 1;
    }
    return 0;
  }
  v6 = *(_DWORD *)(v4 + 4);
  if ( v6 > 0x20 )
    sub_10141BF0((int)"assertion failed: b <= sizeof(ctx->buf)", (char)"crypto\\evp\\evp_enc.c");
  if ( v6 == 1 )
    goto LABEL_13;
  v7 = a1[3];
  if ( (a1[23] & 0x100) != 0 )
  {
    if ( v7 != 0 )
    {
      sub_100F7360(6, 127, 138, (int)"crypto\\evp\\evp_enc.c", 425);
      return 0;
    }
LABEL_13:
    *a3 = 0;
    return 1;
  }
  v8 = v6 - v7;
  if ( v7 < v6 )
  {
    v9 = (char *)a1 + v7 + 48;
    memset32(v9, 16843009 * (unsigned __int8)v8, v8 >> 2);
    memset(&v9[4 * (v8 >> 2)], v8, v8 & 3);
  }
  result = (*(int (__cdecl **)(_DWORD *, int, _DWORD *, unsigned int))(*a1 + 24))(a1, a2, a1 + 12, v6);
  if ( result != 0 )
    *a3 = v6;
  return result;
}
