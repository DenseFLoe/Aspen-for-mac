__int64 __fastcall sub_18019E2E0(int a1)
{
  signed int v3; // r8d

  if ( (unsigned int)(a1 - 1) > 1 && a1 != 8 )
    return 11;
  if ( a1 == 1 )
  {
    v3 = 15000;
  }
  else if ( a1 == 2 )
  {
    v3 = 20000;
  }
  else
  {
    v3 = 15000;
  }
  if ( (unsigned int)sub_18018F060(a1, nullptr, v3) != 0 )
    return 133;
  if ( a1 == 1 || a1 == 8 )
  {
    dword_1805589D4 = 0;
    return 0;
  }
  else
  {
    if ( a1 != 2 )
      return 11;
    dword_1805589D0 = 0;
    dword_1805589D8 = GetCurrentThreadId();
    return 0;
  }
}
