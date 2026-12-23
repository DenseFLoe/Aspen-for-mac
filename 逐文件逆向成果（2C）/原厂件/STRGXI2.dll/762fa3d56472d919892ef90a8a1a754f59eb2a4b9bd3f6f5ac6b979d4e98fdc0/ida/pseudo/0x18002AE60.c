__int64 __fastcall sub_18002AE60(unsigned __int16 a1, __int64 a2)
{
  if ( dword_1804F3FF0 == 0 )
    sub_18002A270();
  if ( qword_1804F3FD8 != nullptr )
    return qword_1804F3FD8(a1, a2);
  else
    return 0xFFFFFFFFLL;
}
