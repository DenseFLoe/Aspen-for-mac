__int64 sub_180139600()
{
  int v0; // ebx
  __int128 *v1; // rdi
  _QWORD *v2; // rax
  __int64 i; // rcx
  int v4; // eax

  v0 = 0;
  if ( dword_180539BD0 == 0 )
  {
    xmmword_180539DA0 = xmmword_1803E4C50;
    xmmword_180539DB0 = xmmword_1803E4C80;
    xmmword_180539DC0 = xmmword_1803E4C70;
    dword_180539DE8 = 16;
    dword_180539DEC = 40;
    xmmword_180539DD0 = xmmword_1803E4C60;
    dword_180539DE0 = 188;
    dword_180539DE4 = 315;
    sub_180025630(2u, off_1804B1480[0], 691, "CPD Size Matrix: (%s %d %d)", aK_0, 16, 40);
    v1 = &xmmword_180539DA0;
    do
    {
      sub_180025630(2u, off_1804B1480[0], 693, "CPD Size Matrix: (%d %d %d)", v0++, *(_DWORD *)v1, *((_DWORD *)v1 + 1));
      v1 = (__int128 *)((char *)v1 + 8);
    }
    while ( v0 <= 8 );
    memset(&byte_180539DF0, 0, 0x200u);
    if ( qword_1804F0378 != nullptr )
      v0 = qword_1804F0378(&byte_180539DF0);
    else
      v0 = 3525;
    sub_180025630(2u, off_1804B1480[0], 697, "CPD initialize device returned with code %d ", v0);
    v2 = &unk_180539BF8;
    for ( i = 9; i != 0; --i )
    {
      v2 += 6;
      *(v2 - 7) = 0;
      *(v2 - 6) = 0;
      *(v2 - 5) = 0;
      *(v2 - 4) = 0;
      *(v2 - 3) = 0;
      *(v2 - 2) = 0;
    }
    v4 = dword_180539BD0;
    if ( v0 == 0 )
      v4 = 1;
    dword_180539BD0 = v4;
  }
  return (unsigned int)v0;
}
