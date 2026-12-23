__int64 __fastcall sub_18002B040(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, __int64 a5, int a6, int a7)
{
  if ( dword_1804F3FF0 == 0 )
    sub_18002A270();
  if ( qword_1804F3F58 != nullptr )
    return qword_1804F3F58(a1, a2, a3, a4, a5, a6, a7);
  else
    return 0xFFFFFFFFLL;
}
