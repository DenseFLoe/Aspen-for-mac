int __cdecl sub_10089074(int a1, int a2, int a3)
{
  int v3; // ebx
  int v5; // eax
  int v6; // ebp
  const char *v7; // [esp+Ch] [ebp-8h] BYREF
  int v8; // [esp+10h] [ebp-4h] BYREF

  v7 = nullptr;
  v8 = 0;
  v3 = 0;
  if ( a3 == 0 )
  {
    sub_1003063B(a1, (int)off_104092F0, 11, 2);
    return 11;
  }
  if ( sub_10061055(a1, 0, *(_DWORD *)(a3 + 100)) != 0 )
  {
    sub_1003063B(a1, (int)off_104092F0, 11, 2);
    return 11;
  }
  while ( sub_10060FAE(a1, 0, *(_DWORD *)(a3 + 100), &v7) != 0 )
  {
LABEL_8:
    if ( sub_100610C0(a1, 0, *(_DWORD *)(a3 + 100)) != 0 )
    {
      *(_DWORD *)(a3 + 108) = v3;
      return 0;
    }
  }
  v5 = sub_10088DBB(a1, v7, a2, &v8);
  v6 = v5;
  if ( v5 == 0 )
  {
    v3 += v8;
    goto LABEL_8;
  }
  sub_1003063B(a1, (int)off_104092F0, v5, 2);
  return v6;
}
