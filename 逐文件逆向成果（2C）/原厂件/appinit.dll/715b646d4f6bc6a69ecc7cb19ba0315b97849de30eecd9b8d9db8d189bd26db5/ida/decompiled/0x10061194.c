int __cdecl sub_10061194(int a1, int a2, _DWORD *a3, int a4)
{
  int result; // eax
  _DWORD *v5; // esi
  int v6; // eax
  int savedregs; // [esp+0h] [ebp+0h] BYREF

  if ( a3 == nullptr )
    return 194;
  result = sub_100610A9(a1, a2, (int)a3);
  if ( result == 0 )
  {
    savedregs = (int)&savedregs;
    v5 = sub_10014645(0xCu);
    if ( v5 != nullptr )
    {
      *v5 = a4;
      if ( sub_10060EDD(a1, a2, (int)a3) == 1 )
      {
        a3[3] = v5;
        a3[2] = v5;
        a3[1] = v5;
        v5[2] = 0;
        v5[1] = 0;
      }
      else
      {
        v5[1] = a3[3];
        v5[2] = *(_DWORD *)(a3[3] + 8);
        *(_DWORD *)(a3[3] + 8) = v5;
        v6 = v5[2];
        if ( v6 != 0 )
          *(_DWORD *)(v6 + 4) = v5;
        else
          a3[2] = v5;
      }
      ++a3[4];
      a3[3] = v5;
      return 0;
    }
    else
    {
      sub_1003063B(a1, (int)off_10406050, 121, 2);
      return 121;
    }
  }
  return result;
}
