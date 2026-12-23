int __cdecl sub_101DF5E0(int a1)
{
  int v1; // eax
  int v2; // eax
  int v3; // edi
  int v4; // esi
  int v5; // esi
  int (*v6)(void); // eax
  int v7; // eax
  int v9; // [esp+8h] [ebp-4h] BYREF

  v1 = sub_100B5ED0(a1);
  v2 = sub_10142F80(v1);
  if ( v2 == 0 )
    return 0;
  v3 = sub_101DF670(v2);
  if ( v3 == 0 )
    return 0;
  v4 = sub_101B0820(a1);
  v9 = sub_100F6140(v4);
  v5 = sub_100F5B70(v4);
  v6 = *(int (**)(void))(v3 + 8);
  if ( v6 == nullptr )
    return (*(int (__cdecl **)(_DWORD, int *, int))(v3 + 20))(0, &v9, v5);
  v7 = v6();
  return sub_10158680(nullptr, (int)&v9, v5, v7);
}
