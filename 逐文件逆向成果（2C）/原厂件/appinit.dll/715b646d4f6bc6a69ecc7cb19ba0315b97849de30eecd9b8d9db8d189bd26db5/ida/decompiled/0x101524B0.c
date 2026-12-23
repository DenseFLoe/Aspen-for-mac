int __cdecl sub_101524B0(int a1, int a2)
{
  int v2; // ebx
  _DWORD *v3; // edi

  v2 = *(_DWORD *)(a1 + 20);
  v3 = *(_DWORD **)(*(_DWORD *)(a1 + 8) + 24);
  if ( *v3 != 32 )
    return 0;
  sub_10142490(a2, 256);
  sub_100F6260(a2, (int)sub_101525D0);
  sub_10180380(v2 + 16, v3[2]);
  return 1;
}
