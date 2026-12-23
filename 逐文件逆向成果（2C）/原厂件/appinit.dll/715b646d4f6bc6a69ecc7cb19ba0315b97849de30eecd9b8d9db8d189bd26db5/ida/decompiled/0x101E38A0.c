int __cdecl sub_101E38A0(int a1)
{
  int v1; // eax
  int (__cdecl *v2)(_DWORD); // eax

  if ( *(_DWORD *)(a1 + 24) != 0 )
  {
    v1 = *(_DWORD *)(a1 + 20);
    if ( v1 != 0 )
    {
      v2 = *(int (__cdecl **)(_DWORD))(v1 + 4);
      if ( v2 != nullptr )
        return v2(*(_DWORD *)(a1 + 24));
    }
  }
  sub_100F7360(34, 142, 148, (int)"crypto\\x509v3\\v3_conf.c", 385);
  return 0;
}
