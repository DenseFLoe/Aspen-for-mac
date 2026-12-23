__int64 sub_1801290E0()
{
  _QWORD *v0; // rax

  if ( dword_180535470 == 0 )
  {
    v0 = qword_180535480;
    do
    {
      if ( *v0 != 0 )
        *v0 = 0;
      ++v0;
    }
    while ( (__int64)v0 < (__int64)&byte_1805373C0 );
    dword_180535474 = 0;
    sub_18013B260(0, &byte_1805373C0);
    dword_180535470 = 1;
  }
  return 0;
}
