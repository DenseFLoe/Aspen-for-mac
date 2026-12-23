BOOL __cdecl sub_101D63D0(int a1, int a2, int a3)
{
  int v3; // esi
  int v5; // eax
  int v6; // eax
  int v7; // [esp-4h] [ebp-4Ch]
  int v8; // [esp+4h] [ebp-44h] BYREF
  _BYTE v9[64]; // [esp+8h] [ebp-40h] BYREF

  v3 = a1;
  if ( *(_DWORD *)(a1 + 4) == 0 )
  {
    sub_100F7360(35, 126, 108, (int)"crypto\\pkcs12\\p12_mutl.c", 157);
    return false;
  }
  if ( sub_101D6540(a1, a2, a3, v9, &v8, sub_101A71C0) != 0 )
  {
    sub_101697D0(**(int ***)(v3 + 4), nullptr, &a1);
    v5 = sub_100F5B70(a1);
    if ( v8 != v5 )
      return false;
    v7 = v8;
    v6 = sub_100F6140(a1);
    return sub_10141BB0(v9, v6, v7) == 0;
  }
  else
  {
    sub_100F7360(35, 126, 109, (int)"crypto\\pkcs12\\p12_mutl.c", 162);
    return false;
  }
}
