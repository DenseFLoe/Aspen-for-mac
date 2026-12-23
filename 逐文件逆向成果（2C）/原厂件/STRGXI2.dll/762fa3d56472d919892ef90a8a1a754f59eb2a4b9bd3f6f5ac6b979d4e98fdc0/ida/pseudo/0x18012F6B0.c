__int64 __fastcall sub_18012F6B0(int a1, __int64 a2, char *a3, int a4, char *a5, int a6)
{
  unsigned int v6; // r10d

  v6 = 0;
  if ( a2 == 0 || a3 == nullptr || a5 == nullptr )
    return 3501;
  if ( a1 != 0 )
  {
    if ( a1 == 1 && a4 == 264 && a6 == 128 )
      return sub_18012F610(a2, a3, a5);
    return 3501;
  }
  return v6;
}
