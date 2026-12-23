__int64 __fastcall sub_18002AA20(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, int a5)
{
  if ( dword_1804F3FF0 == 0 )
    sub_18002A270();
  if ( qword_1804F3F78 != nullptr )
    return qword_1804F3F78(a1, a2, a3, a4, a5);
  else
    return 0xFFFFFFFFLL;
}
