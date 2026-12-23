__int64 __fastcall sub_180179A20(unsigned __int16 a1, __int64 a2)
{
  if ( dword_18054A858 == 0 )
    sub_180178E30();
  if ( qword_18054A840 != nullptr )
    return qword_18054A840(a1, a2);
  else
    return 0xFFFFFFFFLL;
}
