__int64 __fastcall sub_18002A9A0(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  if ( dword_1804F3FF0 == 0 )
    sub_18002A270();
  if ( qword_1804F3F70 != nullptr )
    return qword_1804F3F70(a1, a2, a3, a4, a5);
  else
    return 0xFFFFFFFFLL;
}
