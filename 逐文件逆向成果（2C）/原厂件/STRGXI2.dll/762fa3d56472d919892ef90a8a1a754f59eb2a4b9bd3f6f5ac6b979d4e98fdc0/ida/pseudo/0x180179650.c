__int64 __fastcall sub_180179650(__int64 a1, __int64 a2, unsigned int a3)
{
  if ( dword_18054A858 == 0 )
    sub_180178E30();
  if ( qword_18054A7E8 != nullptr )
    return qword_18054A7E8(a1, a2, a3);
  else
    return 0xFFFFFFFFLL;
}
