int __cdecl sub_1008D50E(unsigned int a1, int a2, _BYTE *a3)
{
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v9; // [esp-4h] [ebp-Ch]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( sub_10015312(a3) != 0 )
  {
    v3 = sub_10027874(a1);
    sub_1003063B(v3, (int)&off_10405B08, 3, 2, "Client-Server Locking Mode", a3);
    return 3;
  }
  else
  {
    v4 = unknown_libname_126(a3);
    if ( v4 <= 3 )
    {
      if ( v4 >= 0 )
      {
        if ( (unsigned int)v4 > 1 || *(_DWORD *)(a2 + 136) != 1 )
        {
          *(_DWORD *)(a2 + 8) = v4;
          return 0;
        }
        v9 = 2;
      }
      else
      {
        v9 = 0;
      }
      v6 = sub_10027874(a1);
      sub_1003063B(v6, (int)&off_10405B08, 5, 2, "Client-Server Locking Mode", a3, v9);
      return 5;
    }
    else
    {
      v5 = sub_10027874(a1);
      sub_1003063B(v5, (int)&off_10405B08, 4, 2, "Client-Server Locking Mode", a3, 3);
      return 4;
    }
  }
}
