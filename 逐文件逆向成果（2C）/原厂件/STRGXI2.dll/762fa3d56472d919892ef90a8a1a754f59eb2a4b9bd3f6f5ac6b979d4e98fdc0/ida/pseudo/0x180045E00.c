__int64 __fastcall sub_180045E00(unsigned int a1, unsigned int a2)
{
  __int64 v4; // rbx
  int v6; // r8d

  v4 = sub_180009B10();
  if ( a2 > 1 )
    return 11;
  sub_180025630(2u, off_180493AD0[0], 2391, "( %lX, %d )", a1, a2);
  if ( a1 != 0 )
  {
    if ( v4 == 0 )
      return 3355447297LL;
    while ( *(_DWORD *)v4 != a1 )
    {
      v4 = *(_QWORD *)(v4 + 144);
      if ( v4 == 0 )
        return 3355447297LL;
    }
    *(_DWORD *)(v4 + 136) = a2;
    if ( a2 != 0 )
      sub_180009CD0(0);
    else
      sub_180045DC0();
    if ( (unsigned int)sub_180045F70(a1) == 0 )
    {
      v6 = 2440;
      goto LABEL_12;
    }
    return 0;
  }
  for ( ; v4 != 0; v4 = *(_QWORD *)(v4 + 144) )
    *(_DWORD *)(v4 + 136) = a2;
  if ( a2 != 0 )
  {
    sub_180009CD0(0);
    if ( (unsigned int)sub_180045F70(0) == 0 )
    {
      v6 = 2414;
LABEL_12:
      sub_180025630(4u, off_180493AD0[0], v6, (const char *)0xF0);
      return 0;
    }
    return 0;
  }
  KillTimer(nullptr, uIDEvent);
  dword_1804FA598 = 1;
  if ( (unsigned int)sub_180009C40() != -1 )
    sub_180009CD0(0);
  sub_180009CD0(-1);
  return 0;
}
