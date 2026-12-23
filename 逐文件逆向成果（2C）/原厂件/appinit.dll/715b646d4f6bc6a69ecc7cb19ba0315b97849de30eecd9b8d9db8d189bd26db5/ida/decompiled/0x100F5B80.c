int __cdecl sub_100F5B80(int a1)
{
  int v1; // eax
  int (*v2)(void); // eax

  v1 = *(_DWORD *)(a1 + 12);
  if ( v1 != 0 && (v2 = *(int (**)(void))(v1 + 68)) != nullptr )
    return v2();
  else
    return 0;
}
