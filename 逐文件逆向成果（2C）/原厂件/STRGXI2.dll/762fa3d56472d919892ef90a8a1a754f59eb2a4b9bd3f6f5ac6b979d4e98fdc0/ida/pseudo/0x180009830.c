__int64 __fastcall sub_180009830(__int64 a1, int a2)
{
  __int64 v3; // rbx

  v3 = a1;
  if ( (unsigned int)sub_180024DA0(a1) != 0 )
    return 0;
  while ( sub_180024DB0(v3) == 0 || *(_DWORD *)sub_180024DB0(v3) != a2 )
  {
    v3 = sub_180024DF0(v3);
    if ( (unsigned int)sub_180024DA0(v3) != 0 )
      return 0;
  }
  return sub_180024DB0(v3);
}
