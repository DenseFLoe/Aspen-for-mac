__int64 __fastcall sub_1801F6D00(__int64 a1, __int64 a2, __int64 a3)
{
  if ( a2 != 0 )
  {
    if ( (unsigned int)sub_1801B10E0(a1, 0, *(_QWORD *)(a2 + 104), a3) != 0 )
    {
      sub_1801EBB00(a1, (__int64)&off_1804E4690, 11, 2);
      return 11;
    }
    else
    {
      ++*(_DWORD *)(a2 + 124);
      return 0;
    }
  }
  else
  {
    sub_1801EBB00(a1, (__int64)&off_1804E4690, 11, 2);
    return 11;
  }
}
