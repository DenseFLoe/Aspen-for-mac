int __cdecl sub_1018B1C0(int a1, int a2, int a3, int a4, int a5)
{
  int v5; // ebx
  int v6; // esi

  v5 = 0;
  if ( a5 >= 1 )
  {
    v6 = 0;
    if ( a5 - 1 > 0 )
    {
      do
      {
        if ( v6 != 0 && v5 == 0 )
          sub_10148E40(a1, (int)"%*s", a2, Default);
        sub_10148E40(a1, (int)"%02X:", *(unsigned __int8 *)(v6 + a4));
        v5 = (v5 + 1) % a3;
        if ( v5 == 0 )
          sub_10148E40(a1, (int)"\n");
        ++v6;
      }
      while ( v6 < a5 - 1 );
      if ( v6 != 0 && v5 == 0 )
        sub_10148E40(a1, (int)"%*s", a2, Default);
    }
    sub_10148E40(a1, (int)"%02X", *(unsigned __int8 *)(a4 + a5 - 1));
  }
  return 1;
}
