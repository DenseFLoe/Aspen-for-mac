__int64 sub_1801EC640()
{
  _QWORD *v0; // rax

  if ( dword_18055D820 == 0 )
  {
    v0 = qword_18055D830;
    do
    {
      if ( *v0 != 0 )
        *v0 = 0;
      ++v0;
    }
    while ( (__int64)v0 < (__int64)qword_18055DB50 );
    dword_18055D824 = 0;
    dword_18055D820 = 1;
  }
  return 0;
}
