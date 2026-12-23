__int64 sub_18020A560()
{
  int v0; // ebx
  __int128 *v1; // rdi
  _QWORD *v2; // rax
  __int64 i; // rcx
  int v4; // eax

  v0 = 0;
  if ( dword_18055FF50 == 0 )
  {
    xmmword_1805601B0 = xmmword_1803E4C50;
    xmmword_1805601C0 = xmmword_1803E4C80;
    xmmword_1805601D0 = xmmword_1803E4C70;
    dword_180560210 = 16;
    dword_180560214 = 40;
    xmmword_1805601E0 = xmmword_1803E4C60;
    xmmword_1805601F0 = xmmword_1804081E0;
    xmmword_180560200 = xmmword_1804081D0;
    sub_1801AADE0(2u, off_1804E4FB0[0], 697, "CPD Size Matrix: (%s %d %d)", aK, 16, 40);
    v1 = &xmmword_1805601B0;
    do
    {
      sub_1801AADE0(2u, off_1804E4FB0[0], 699, "CPD Size Matrix: (%d %d %d)", v0++, *(_DWORD *)v1, *((_DWORD *)v1 + 1));
      v1 = (__int128 *)((char *)v1 + 8);
    }
    while ( v0 <= 11 );
    memset(&byte_180560220, 0, 0x200u);
    if ( qword_180551248 != nullptr )
      v0 = qword_180551248(&byte_180560220);
    else
      v0 = 3525;
    sub_1801AADE0(2u, off_1804E4FB0[0], 703, "CPD initialize device returned with code %d ", v0);
    v2 = &unk_18055FF78;
    for ( i = 12; i != 0; --i )
    {
      v2 += 6;
      *(v2 - 7) = 0;
      *(v2 - 6) = 0;
      *(v2 - 5) = 0;
      *(v2 - 4) = 0;
      *(v2 - 3) = 0;
      *(v2 - 2) = 0;
    }
    v4 = dword_18055FF50;
    if ( v0 == 0 )
      v4 = 1;
    dword_18055FF50 = v4;
  }
  return (unsigned int)v0;
}
