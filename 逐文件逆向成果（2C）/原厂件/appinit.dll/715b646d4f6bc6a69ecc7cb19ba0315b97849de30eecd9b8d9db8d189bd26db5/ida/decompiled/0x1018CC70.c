int __cdecl sub_1018CC70(void **a1, size_t Size, int a3, _DWORD *a4, _DWORD *a5, int a6, int a7)
{
  int v9; // eax
  int v10; // eax
  int **v11; // esi
  int v12; // eax
  int v13; // ebx
  int v14; // ebp
  size_t v15; // eax
  size_t v16; // eax
  int v17; // esi
  _BYTE Src[16]; // [esp+4h] [ebp-50h] BYREF
  int v19[16]; // [esp+14h] [ebp-40h] BYREF
  int v20; // [esp+68h] [ebp+14h]

  if ( a5 == nullptr )
    return 0;
  v9 = sub_101A6DF0();
  v10 = sub_1015ABF0(v9, a4);
  v11 = (int **)v10;
  if ( v10 != 0 )
  {
    v12 = *(_DWORD *)(v10 + 4);
    if ( v12 != 0 )
      v13 = sub_10189B40(v12);
    else
      v13 = 1;
    v14 = (*v11)[2];
    v20 = **v11;
    v15 = sub_100F6140((int)a5);
    if ( sub_101A71C0(Size, a3, v14, v20, 1, v13, v15, v19, a6) != 0 )
    {
      v16 = sub_1001A940((int)a5);
      if ( sub_101A71C0(Size, a3, v14, v20, 2, v13, v16, Src, a6) != 0 )
      {
        sub_101A6DD0(v11);
        v17 = sub_101675B0(a1, a5, nullptr, (int)v19, Src, a7);
        sub_10141B90(v19, 0x40u);
        sub_10141B90(Src, 0x10u);
        return v17;
      }
      else
      {
        sub_100F7360(35, 120, 106, (int)"crypto\\pkcs12\\p12_crpt.c", 61);
        sub_101A6DD0(v11);
        return 0;
      }
    }
    else
    {
      sub_100F7360(35, 120, 107, (int)"crypto\\pkcs12\\p12_crpt.c", 55);
      sub_101A6DD0(v11);
      return 0;
    }
  }
  else
  {
    sub_100F7360(35, 120, 101, (int)"crypto\\pkcs12\\p12_crpt.c", 43);
    return 0;
  }
}
