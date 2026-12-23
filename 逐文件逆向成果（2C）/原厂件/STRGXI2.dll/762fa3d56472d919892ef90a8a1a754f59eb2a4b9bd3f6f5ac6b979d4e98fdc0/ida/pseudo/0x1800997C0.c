__int64 __fastcall sub_1800997C0(int a1, char *a2, char *a3, int a4, char *a5, int a6)
{
  unsigned int v6; // r10d

  v6 = 0;
  if ( a2 == nullptr || a3 == nullptr || a5 == nullptr )
    return 3501;
  if ( a1 != 0 )
  {
    if ( a1 == 1 && a4 == 2508 && a6 == 128 )
      return sub_180099700(a2, a3, a5);
    return 3501;
  }
  return v6;
}
