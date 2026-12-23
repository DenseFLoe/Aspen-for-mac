__int64 __fastcall sub_18002ADF0(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  if ( dword_1804F3FF0 == 0 )
    sub_18002A270();
  if ( qword_1804F3FD0 != nullptr )
    return qword_1804F3FD0(a1, a2, a3, a4);
  else
    return 0xFFFFFFFFLL;
}
