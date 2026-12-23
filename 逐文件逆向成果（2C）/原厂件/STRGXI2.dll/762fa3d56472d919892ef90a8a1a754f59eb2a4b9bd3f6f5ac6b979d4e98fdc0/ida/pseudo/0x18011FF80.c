__int64 __fastcall sub_18011FF80(int a1, char *a2, int a3, _DWORD *a4, int a5, __int64 a6)
{
  unsigned int v6; // r10d

  v6 = 0;
  if ( a6 == 0 || a2 == nullptr )
    return 3501;
  if ( a1 != 0 )
  {
    if ( a1 == 1 && a3 == 2024 && (a4 == nullptr || a5 == 4) )
      return sub_18011FED0(a2, a4, a6);
    return 3501;
  }
  return v6;
}
