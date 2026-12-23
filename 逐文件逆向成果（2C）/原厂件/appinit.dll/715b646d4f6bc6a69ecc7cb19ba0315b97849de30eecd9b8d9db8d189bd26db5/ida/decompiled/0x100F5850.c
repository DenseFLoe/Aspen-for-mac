int __cdecl sub_100F5850(int a1)
{
  int v1; // ecx
  int (*v2)(void); // ecx

  if ( a1 != 0 && (v1 = *(_DWORD *)(a1 + 12)) != 0 && (v2 = *(int (**)(void))(v1 + 52)) != nullptr )
    return v2();
  else
    return 0;
}
