int __cdecl sub_101A92C0(void *a1, _DWORD *a2, int a3, size_t Size, int a5)
{
  unsigned int v5; // ebp
  unsigned __int8 *v7; // eax
  unsigned __int8 *v8; // esi
  int v9; // ecx
  size_t v10; // [esp-8h] [ebp-1Ch]
  _BYTE v11[4]; // [esp+Ch] [ebp-8h] BYREF
  int v12; // [esp+10h] [ebp-4h]

  v5 = sub_10141F50(a5);
  v12 = 0;
  if ( Size < 2 * v5 || Size % v5 != 0 )
    return 0;
  v7 = (unsigned __int8 *)sub_100F45E0(Size);
  v8 = v7;
  if ( v7 != nullptr )
  {
    if ( ((int (__cdecl *)(int, unsigned __int8 *, _BYTE *, size_t, unsigned int))loc_10167A60)(
           a5,
           &v7[Size + -2 * v5],
           v11,
           Size + a3 - 2 * v5,
           2 * v5) != 0
      && ((int (__cdecl *)(int, unsigned __int8 *, _BYTE *, unsigned __int8 *, unsigned int))loc_10167A60)(
           a5,
           v8,
           v11,
           &v8[Size - v5],
           v5) != 0
      && ((int (__cdecl *)(int, unsigned __int8 *, _BYTE *, int, size_t))loc_10167A60)(a5, v8, v11, a3, Size - v5) != 0
      && ((int (__cdecl *)(int, _DWORD, _DWORD, _DWORD, _DWORD))loc_10167A40)(a5, 0, 0, 0, 0) != 0
      && ((int (__cdecl *)(int, unsigned __int8 *, _BYTE *, unsigned __int8 *, size_t))loc_10167A60)(
           a5,
           v8,
           v11,
           v8,
           Size) != 0
      && ((unsigned __int8)(v8[4] ^ v8[1]) & (unsigned __int8)((v8[2] ^ v8[5]) & (v8[3] ^ v8[6]))) == -1 )
    {
      v9 = *v8;
      if ( Size >= v9 - 4 )
      {
        v10 = *v8;
        *a2 = v9;
        memmove(a1, v8 + 4, v10);
        v12 = 1;
      }
    }
    sub_100F46D0(v8, Size);
    return v12;
  }
  else
  {
    sub_100F7360(46, 180, 65, (int)"crypto\\cms\\cms_pwri.c", 192);
    return 0;
  }
}
