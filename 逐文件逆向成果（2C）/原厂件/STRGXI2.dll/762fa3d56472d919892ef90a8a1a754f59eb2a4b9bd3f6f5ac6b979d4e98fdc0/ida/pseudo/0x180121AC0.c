__int64 __fastcall sub_180121AC0(int a1, __int64 a2, __int64 a3, int a4, char *a5, int a6)
{
  unsigned int v6; // r10d

  v6 = 0;
  if ( a2 == 0 || a3 == 0 || a5 == nullptr )
    return 3501;
  if ( a1 != 0 )
  {
    if ( a1 == 1 && a4 == 32 && a6 == 128 )
      return sub_180121A20(a2, a3, a5);
    return 3501;
  }
  return v6;
}
