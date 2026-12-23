int __cdecl sub_100AC1B0(unsigned int a1, char *a2, int a3)
{
  int result; // eax
  int v4; // esi
  int v5; // esi
  int v6; // [esp+4h] [ebp-10h] BYREF
  int v7; // [esp+8h] [ebp-Ch] BYREF
  int v8; // [esp+Ch] [ebp-8h] BYREF
  _DWORD *v9; // [esp+10h] [ebp-4h] BYREF

  v8 = 0;
  v9 = nullptr;
  v6 = 0;
  v7 = 0;
  sub_100149D8(2, off_1040A740[0], 179, "Entered");
  if ( a2 == nullptr )
    return 2501;
  v4 = sub_10042B0E(a1, a2, (int)&v7, &v8);
  if ( v4 != 0 )
  {
    sub_100149D8(4, off_1040A740[0], 192, (const char *)0xB5);
    return v4;
  }
  if ( *(_DWORD *)(*(_DWORD *)(v8 + 36) + 84) != 1 )
    return 2501;
  result = sub_10082454(v8, &v9);
  if ( result == 0 )
  {
    v5 = v9[21];
    if ( v5 != a3 )
    {
      result = sub_1007F3C1(v9, 6, &a3);
      if ( result != 0 )
        return result;
      if ( v5 != 0 && a3 == 0 )
        sub_1007F3C1(v9, 5, nullptr);
    }
    return sub_1003E481(a1, v7, (int)&v6);
  }
  return result;
}
