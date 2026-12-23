__int64 __fastcall sub_18012F7F0(int a1, __int64 a2, int a3, const char *a4, int a5, char *a6)
{
  unsigned int v6; // r10d

  v6 = 0;
  if ( a6 == nullptr || a2 == 0 )
    return 3501;
  if ( a1 != 0 )
  {
    if ( a1 == 1 && a3 == 264 && (a4 == nullptr || a5 == 128) )
      return sub_18012F730(a2, a4, a6);
    return 3501;
  }
  return v6;
}
