__int64 __fastcall sub_1800B83A0(int a1, __int64 a2, __int64 a3, int a4, __int64 a5, int a6)
{
  unsigned int v6; // r10d

  v6 = 0;
  if ( a2 == 0 || a3 == 0 || a5 == 0 )
    return 3501;
  if ( a1 != 0 )
  {
    if ( a1 == 1 && a4 == 20 && a6 == 300 )
      return sub_1800B82C0(a2, a3, a5);
    return 3501;
  }
  return v6;
}
