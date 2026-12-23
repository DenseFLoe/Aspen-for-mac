__int64 __fastcall sub_180179C90(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( dword_18054A858 == 0 )
    sub_180178E30();
  if ( qword_18054A7C8 != nullptr )
    return qword_18054A7C8(a1, a2, a3, a4);
  else
    return 0xFFFFFFFFLL;
}
