int __cdecl sub_1015FAD0(int a1, int a2)
{
  int v2; // esi
  void *v3; // edi
  int v4; // eax
  int v5; // eax
  _DWORD *v7; // [esp+8h] [ebp-18h] BYREF
  int v8; // [esp+Ch] [ebp-14h] BYREF
  _DWORD *v9; // [esp+10h] [ebp-10h] BYREF
  int v10; // [esp+14h] [ebp-Ch] BYREF
  int v11; // [esp+18h] [ebp-8h] BYREF
  _BYTE v12[4]; // [esp+1Ch] [ebp-4h] BYREF

  v2 = 0;
  v3 = nullptr;
  if ( sub_1016D3E0(0, v12, &v11, &v7, a2) == 0 )
    return 0;
  sub_10157470(nullptr, &v8, &v9, v7);
  if ( v8 == 16 )
  {
    v10 = v9[2];
    v2 = sub_10169A40(0, &v10, *v9);
    if ( v2 == 0 )
    {
      sub_100F7360(10, 117, 104, (int)"crypto\\dsa\\dsa_ameth.c", 42);
LABEL_14:
      sub_10157180(v3);
      sub_1014B270((char *)v2);
      return 0;
    }
  }
  else
  {
    if ( v8 != 5 && v8 != -1 )
    {
      sub_100F7360(10, 117, 105, (int)"crypto\\dsa\\dsa_ameth.c", 52);
      goto LABEL_14;
    }
    v2 = sub_1014B300();
    if ( v2 == 0 )
    {
      sub_100F7360(10, 117, 65, (int)"crypto\\dsa\\dsa_ameth.c", 48);
      goto LABEL_14;
    }
  }
  v4 = sub_10157340(0, (int)v12, v11);
  v3 = (void *)v4;
  if ( v4 == 0 )
  {
    sub_100F7360(10, 117, 104, (int)"crypto\\dsa\\dsa_ameth.c", 57);
    goto LABEL_14;
  }
  v5 = sub_10189BE0(v4, 0);
  *(_DWORD *)(v2 + 20) = v5;
  if ( v5 == 0 )
  {
    sub_100F7360(10, 117, 108, (int)"crypto\\dsa\\dsa_ameth.c", 62);
    goto LABEL_14;
  }
  sub_10157180(v3);
  sub_100F5810(a1, 116, v2);
  return 1;
}
