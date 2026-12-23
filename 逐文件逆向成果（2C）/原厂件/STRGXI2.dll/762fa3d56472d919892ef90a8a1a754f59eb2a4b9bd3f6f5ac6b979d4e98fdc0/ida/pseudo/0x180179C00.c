__int64 __fastcall sub_180179C00(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, __int64 a5, int a6, int a7)
{
  if ( dword_18054A858 == 0 )
    sub_180178E30();
  if ( qword_18054A7C0 != nullptr )
    return qword_18054A7C0(a1, a2, a3, a4, a5, a6, a7);
  else
    return 0xFFFFFFFFLL;
}
