int __cdecl sub_1014C4B0(int a1, int a2)
{
  _DWORD *v2; // edi
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int result; // eax
  int v7; // eax
  int v8; // eax
  void *v9; // esi
  char *v10; // edi
  char *v11; // esi
  int v12; // eax
  char *v13; // ebx
  int v14; // edi

  v2 = *(_DWORD **)(a1 + 20);
  v3 = v2[6];
  if ( v3 == 0 )
  {
    if ( v2[7] != 0 )
    {
      result = sub_10168340(v2[7]);
      if ( result != 0 )
      {
        sub_100F5810(a2, 28, result);
        return 1;
      }
      return result;
    }
    if ( *(_DWORD *)(a1 + 28) != 0 )
    {
      v8 = sub_10152F40();
      v9 = (void *)v8;
      if ( v8 == 0 )
        return 0;
      sub_100F6AB0(v8, a1);
    }
    else
    {
      v9 = nullptr;
    }
    if ( v2[2] != 0 )
    {
      v10 = (char *)sub_1014C800(v2, v9);
      sub_10152F20(v9);
      if ( v10 != nullptr )
      {
        v11 = sub_1014B110(v10);
        sub_1014B270(v10);
        if ( v11 != nullptr )
        {
          sub_100F5810(a2, 920, (int)v11);
          return 1;
        }
      }
    }
    else
    {
      v12 = sub_1014AEB0();
      v13 = (char *)v12;
      if ( v12 != 0 )
      {
        v14 = sub_10168070(v12, *v2, v2[1], v9);
        sub_10152F20(v9);
        if ( v14 != 0 )
        {
          sub_100F5810(a2, 28, (int)v13);
          return v14;
        }
        else
        {
          sub_1014AE00(v13);
          return 0;
        }
      }
      sub_10152F20(v9);
    }
    return 0;
  }
  v4 = v3 - 1;
  if ( v4 != 0 )
  {
    v5 = v4 - 1;
    if ( v5 != 0 )
    {
      if ( v5 != 1 )
        return -2;
      v7 = sub_101682E0();
    }
    else
    {
      v7 = sub_10168280();
    }
  }
  else
  {
    v7 = sub_10168220();
  }
  sub_100F5810(a2, 920, v7);
  return 1;
}
