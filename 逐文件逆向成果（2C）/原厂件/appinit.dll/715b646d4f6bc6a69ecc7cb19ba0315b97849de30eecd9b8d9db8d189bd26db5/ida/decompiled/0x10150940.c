int __cdecl sub_10150940(int a1, int a2)
{
  int v2; // ecx
  _DWORD *v3; // ebp
  int v4; // eax
  int result; // eax
  char *v6; // esi
  int v7; // eax
  void *v8; // ebx
  int v9; // ebp
  int v10; // eax
  char *v11; // [esp-Ch] [ebp-14h]

  v3 = *(_DWORD **)(a1 + 20);
  if ( v3[1] == 0 )
  {
    v4 = sub_10153640(v2);
    v3[1] = v4;
    if ( v4 == 0 || sub_101538B0(v4, 65537) == 0 )
      return 0;
  }
  result = sub_100F79D0();
  v6 = (char *)result;
  if ( result != 0 )
  {
    if ( *(_DWORD *)(a1 + 28) != 0 )
    {
      v7 = sub_10152F40();
      v8 = (void *)v7;
      if ( v7 == 0 )
      {
        v11 = v6;
LABEL_9:
        sub_100F78F0(v11);
        return 0;
      }
      sub_100F6AB0(v7, a1);
    }
    else
    {
      v8 = nullptr;
    }
    v9 = sub_1017DB10(v6, *v3, v3[2], v3[1], v8);
    sub_10152F20(v8);
    if ( v9 <= 0 )
    {
      sub_100F78F0(v6);
      return v9;
    }
    else
    {
      v10 = sub_10150C40(v6, a1);
      v11 = v6;
      if ( v10 == 0 )
        goto LABEL_9;
      sub_100F5810(a2, **(_DWORD **)a1, (int)v6);
      return v9;
    }
  }
  return result;
}
