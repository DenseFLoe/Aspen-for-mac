int __cdecl sub_10162590(int a1, int a2)
{
  int result; // eax
  int v3; // eax
  char *v4; // esi
  int v5; // [esp+0h] [ebp-Ch] BYREF
  _BYTE v6[4]; // [esp+4h] [ebp-8h] BYREF
  int v7; // [esp+8h] [ebp-4h] BYREF

  result = sub_1016D1C0(0, v6, &v5, &v7, a2);
  if ( result != 0 )
  {
    v3 = sub_100F7CE0(0, (int)v6, v5);
    v4 = (char *)v3;
    if ( v3 != 0 )
    {
      if ( sub_101632C0(v3, v7) != 0 )
      {
        sub_100F5810(a1, **(_DWORD **)(a1 + 12), (int)v4);
        return 1;
      }
      else
      {
        sub_100F78F0(v4);
        return 0;
      }
    }
    else
    {
      sub_100F7360(4, 150, 4, (int)"crypto\\rsa\\rsa_ameth.c", 183);
      return 0;
    }
  }
  return result;
}
