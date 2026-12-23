__int64 __fastcall sub_1800B8510(int a1, __int64 a2, int a3, __int64 a4, int a5, char *a6)
{
  unsigned int v6; // r10d

  v6 = 0;
  if ( a6 == nullptr || a2 == 0 )
    return 3501;
  if ( a1 != 0 )
  {
    if ( a1 == 1 && a3 == 20 && (a4 == 0 || a5 == 300) )
      return sub_1800B8410(a2, a4, a6);
    return 3501;
  }
  return v6;
}
