int __cdecl sub_1016CCE0(int a1, int a2, unsigned int a3, _DWORD *a4)
{
  int v4; // eax
  int v5; // esi
  int v6; // eax
  unsigned int v8; // eax

  v4 = sub_1001A940(a1);
  v5 = sub_1016C260(v4);
  v6 = sub_101425F0(a2);
  if ( v6 >= 0 )
  {
    if ( v5 != 0 )
    {
      v8 = v6 + 2 * v5 + 10;
      if ( a3 > v8 )
      {
        *a4 = a3 - v8;
        return 1;
      }
      else
      {
        sub_100F7360(53, 104, 104, (int)"crypto\\sm2\\sm2_crypt.c", 82);
        return 0;
      }
    }
    else
    {
      sub_100F7360(53, 104, 105, (int)"crypto\\sm2\\sm2_crypt.c", 76);
      return 0;
    }
  }
  else
  {
    sub_100F7360(53, 104, 102, (int)"crypto\\sm2\\sm2_crypt.c", 72);
    return 0;
  }
}
