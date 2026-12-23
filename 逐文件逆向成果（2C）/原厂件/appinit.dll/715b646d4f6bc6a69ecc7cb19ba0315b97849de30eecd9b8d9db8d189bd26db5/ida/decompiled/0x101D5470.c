int __cdecl sub_101D5470(
        _DWORD *a1,
        int a2,
        int *a3,
        int (__cdecl *a4)(_BYTE *, int, _DWORD, const char *),
        const char *Src)
{
  bool v5; // zf
  int result; // eax
  signed int v7; // eax
  void *v8; // eax
  void *v9; // esi
  int v10; // edi
  int v11; // eax
  signed int v12; // [esp-14h] [ebp-460h]
  int v13; // [esp+8h] [ebp-444h] BYREF
  _BYTE v14[64]; // [esp+Ch] [ebp-440h] BYREF
  _BYTE v15[1024]; // [esp+4Ch] [ebp-400h] BYREF

  v5 = *a1 == 0;
  v13 = *a3;
  if ( v5 )
    return 1;
  if ( a4 != nullptr )
    v7 = a4(v15, 1024, 0, Src);
  else
    v7 = sub_101D53D0(v15, 1024, 0, Src);
  if ( v7 >= 0 )
  {
    v12 = v7;
    v8 = sub_101802F0();
    result = sub_101E7A60(*a1, v8, a1 + 1, v15, v12, 1, v14, 0);
    if ( result != 0 )
    {
      result = (int)sub_10167430();
      v9 = (void *)result;
      if ( result != 0 )
      {
        v10 = ((int (__cdecl *)(int, _DWORD, _DWORD, _BYTE *, _DWORD *))loc_10167A40)(result, *a1, 0, v14, a1 + 1);
        if ( v10 != 0
          && (v10 = ((int (__cdecl *)(void *, int, int *, int, int))loc_10167A60)(v9, a2, &v13, a2, v13)) != 0
          && (v11 = v13, *a3 = v13, (v10 = ((int (__cdecl *)(void *, int, int *))loc_101678C0)(v9, a2 + v11, &v13)) != 0) )
        {
          *a3 += v13;
        }
        else
        {
          sub_100F7360(9, 106, 101, (int)"crypto\\pem\\pem_lib.c", 461);
        }
        sub_10167410(v9);
        sub_10141B90(v15, 0x400u);
        sub_10141B90(v14, 0x40u);
        return v10;
      }
    }
  }
  else
  {
    sub_100F7360(9, 106, 104, (int)"crypto\\pem\\pem_lib.c", 434);
    return 0;
  }
  return result;
}
