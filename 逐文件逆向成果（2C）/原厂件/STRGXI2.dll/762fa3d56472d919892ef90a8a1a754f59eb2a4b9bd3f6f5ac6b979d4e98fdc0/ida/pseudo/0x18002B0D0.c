__int64 __fastcall sub_18002B0D0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( dword_1804F3FF0 == 0 )
    sub_18002A270();
  if ( qword_1804F3F60 != nullptr )
    return qword_1804F3F60(a1, a2, a3, a4);
  else
    return 0xFFFFFFFFLL;
}
