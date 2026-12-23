__int64 sub_1800959F0()
{
  __int64 *v0; // rax

  if ( dword_180526510 == 0 )
  {
    v0 = qword_180526520;
    do
    {
      if ( *v0 != 0 )
        *v0 = 0;
      ++v0;
    }
    while ( (__int64)v0 < (__int64)&qword_180526840 );
    dword_180526514 = 0;
    dword_180526510 = 1;
  }
  return 0;
}
