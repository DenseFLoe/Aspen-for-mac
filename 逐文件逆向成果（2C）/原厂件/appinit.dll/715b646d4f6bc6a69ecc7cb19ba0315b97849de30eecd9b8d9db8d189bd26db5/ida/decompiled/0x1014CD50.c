int __cdecl sub_1014CD50(int a1, int a2)
{
  int *v2; // ebx
  int v3; // eax
  void *v4; // esi
  int v5; // eax
  char *v6; // edi
  int v8; // ebx

  v2 = *(int **)(a1 + 20);
  if ( *(_DWORD *)(a1 + 28) != 0 )
  {
    v3 = sub_10152F40();
    v4 = (void *)v3;
    if ( v3 == 0 )
      return 0;
    sub_100F6AB0(v3, a1);
  }
  else
  {
    v4 = nullptr;
  }
  v5 = sub_1014B300();
  v6 = (char *)v5;
  if ( v5 == 0 )
  {
    sub_10152F20(v4);
    return 0;
  }
  v8 = sub_10168790(v5, *v2, v2[1], v2[2], nullptr, 0, nullptr, 0, 0, (int)v4);
  sub_10152F20(v4);
  if ( v8 != 0 )
  {
    sub_100F5810(a2, 116, (int)v6);
    return v8;
  }
  else
  {
    sub_1014B270(v6);
    return 0;
  }
}
