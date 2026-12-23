int __cdecl sub_1016DAD0(int a1, _DWORD *a2, int a3, int a4, int a5)
{
  int v5; // edi
  int result; // eax
  int v7; // esi
  void *v8; // ecx
  int Src; // [esp+8h] [ebp-8h] BYREF
  int v10; // [esp+Ch] [ebp-4h] BYREF

  v5 = 0;
  Src = 0;
  v10 = 0;
  result = sub_1016DE10(0, a4, a5);
  v7 = result;
  if ( result != 0 )
  {
    if ( sub_10199D40(result) != 0 )
    {
      Src = a1;
      sub_101480C0(&Addend, 1, &v10);
      if ( sub_1016DBA0(v7, &Src, 8u, 0) != 0 )
      {
        v8 = *(void **)v7;
        v5 = *(_DWORD *)(v7 + 4);
        *(_DWORD *)v7 = 0;
        *(_DWORD *)(v7 + 20) = 0;
        *a2 = v8;
      }
    }
    if ( *(_DWORD *)(v7 + 8) == 0 )
      sub_1016CD70(*(void **)v7, *(_DWORD *)(v7 + 16));
    sub_100F4610((void *)v7);
    return v5;
  }
  return result;
}
