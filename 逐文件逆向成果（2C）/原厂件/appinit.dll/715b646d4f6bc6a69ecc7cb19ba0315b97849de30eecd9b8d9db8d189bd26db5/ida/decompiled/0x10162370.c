int __cdecl sub_10162370(int a1, int a2)
{
  int result; // eax
  int v3; // eax
  int v4; // esi
  int v5; // eax
  char *v6; // [esp-8h] [ebp-14h]
  int v7; // [esp+0h] [ebp-Ch] BYREF
  _BYTE v8[4]; // [esp+4h] [ebp-8h] BYREF
  int v9; // [esp+8h] [ebp-4h] BYREF

  result = sub_1016D3E0(0, v8, &v7, &v9, a2);
  if ( result != 0 )
  {
    v3 = sub_100F7D00(0, (int)v8, v7);
    v4 = v3;
    if ( v3 == 0 )
    {
      sub_100F7360(4, 139, 4, (int)"crypto\\rsa\\rsa_ameth.c", 105);
      return 0;
    }
    v5 = sub_101632C0(v3, v9);
    v6 = (char *)v4;
    if ( v5 == 0 )
      goto LABEL_7;
    if ( !sub_100F5810(a1, **(_DWORD **)(a1 + 12), v4) )
    {
      v6 = (char *)v4;
LABEL_7:
      sub_100F78F0(v6);
      return 0;
    }
    return 1;
  }
  return result;
}
