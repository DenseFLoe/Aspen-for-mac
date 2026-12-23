__int64 __fastcall sub_18002A930(unsigned int a1, unsigned int a2, unsigned int a3)
{
  if ( dword_1804F3FF0 == 0 )
    sub_18002A270();
  if ( qword_1804F3F48 != nullptr )
    return qword_1804F3F48(a1, a2, a3);
  else
    return -1;
}
