__int64 sub_18021CAB0()
{
  _QWORD *v0; // rax

  v0 = qword_180561090;
  do
  {
    if ( *v0 != 0 )
      *v0 = 0;
    ++v0;
  }
  while ( (__int64)v0 < (__int64)&byte_180562FD0 );
  dword_180561080 = 0;
  return sub_180193E10();
}
