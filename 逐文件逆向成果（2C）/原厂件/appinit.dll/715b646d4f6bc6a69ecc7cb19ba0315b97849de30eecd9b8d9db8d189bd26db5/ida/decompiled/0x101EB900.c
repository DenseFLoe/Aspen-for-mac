int __cdecl sub_101EB900(int a1, int *a2, int a3)
{
  int i; // esi
  int v4; // edi
  int v5; // eax
  int v6; // ecx

  for ( i = 0; i < sub_10147B80((int)a2); ++i )
  {
    v4 = sub_10147D40(a2, i);
    v5 = sub_10189B40(v4);
    v6 = 0;
    while ( v5 != dword_1040CB94[2 * v6] )
    {
      if ( (unsigned int)++v6 >= 2 )
      {
        sub_101DE7A0(nullptr, v4, (int **)&a3);
        goto LABEL_6;
      }
    }
    sub_101DE660(nullptr, (&off_1040CB98)[2 * v6], (int **)&a3);
LABEL_6:
    ;
  }
  return a3;
}
