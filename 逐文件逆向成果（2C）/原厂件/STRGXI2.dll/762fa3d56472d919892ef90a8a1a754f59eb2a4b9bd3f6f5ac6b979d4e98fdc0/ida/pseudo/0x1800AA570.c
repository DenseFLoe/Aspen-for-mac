__int64 sub_1800AA570()
{
  _QWORD *v0; // rax

  v0 = qword_18052CD40;
  do
  {
    if ( *v0 != 0 )
      *v0 = 0;
    ++v0;
  }
  while ( (__int64)v0 < (__int64)&byte_18052EC80 );
  dword_18052CD30 = 0;
  return sub_18002B600();
}
