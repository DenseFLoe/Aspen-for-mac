int __cdecl sub_101D52C0(int a1)
{
  int result; // eax
  _DWORD *v2; // esi
  int v3; // eax
  int (__cdecl *v4)(_DWORD *, int); // eax
  int v5; // [esp+0h] [ebp-54h] BYREF
  _BYTE Block[80]; // [esp+4h] [ebp-50h] BYREF

  result = sub_1016D1C0(&v5, nullptr, nullptr, nullptr, a1);
  if ( result != 0 )
  {
    v2 = sub_100F5BA0();
    if ( v2 == nullptr )
    {
      sub_100F7360(6, 111, 65, (int)"crypto\\evp\\evp_pkey.c", 31);
      return 0;
    }
    v3 = sub_10142F80(v5);
    if ( sub_100F5D40((int)v2, v3) == 0 )
    {
      sub_100F7360(6, 111, 118, (int)"crypto\\evp\\evp_pkey.c", 36);
      sub_1015B420(Block, 80, v5);
      sub_100F6B60(2, "TYPE=", Block);
      sub_100F59D0(v2);
      return 0;
    }
    v4 = *(int (__cdecl **)(_DWORD *, int))(v2[3] + 36);
    if ( v4 != nullptr )
    {
      if ( v4(v2, a1) != 0 )
        return (int)v2;
      sub_100F7360(6, 111, 145, (int)"crypto\\evp\\evp_pkey.c", 44);
    }
    else
    {
      sub_100F7360(6, 111, 144, (int)"crypto\\evp\\evp_pkey.c", 48);
    }
    sub_100F59D0(v2);
    return 0;
  }
  return result;
}
