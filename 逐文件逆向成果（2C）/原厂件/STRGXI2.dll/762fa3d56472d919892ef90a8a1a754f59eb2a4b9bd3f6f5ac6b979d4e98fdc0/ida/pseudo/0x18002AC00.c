__int64 __fastcall sub_18002AC00(__int64 a1, unsigned int a2)
{
  if ( dword_1804F3FF0 == 0 )
    sub_18002A270();
  if ( qword_1804F3F98 != nullptr )
    return qword_1804F3F98(a1, a2);
  else
    return 0xFFFFFFFFLL;
}
