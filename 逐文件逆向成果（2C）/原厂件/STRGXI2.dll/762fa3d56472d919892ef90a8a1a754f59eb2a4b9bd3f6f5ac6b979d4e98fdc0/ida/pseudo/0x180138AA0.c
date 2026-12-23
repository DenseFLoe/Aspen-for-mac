__int64 sub_180138AA0()
{
  unsigned int v0; // ebx

  dword_180539BD0 = 0;
  if ( qword_1804F0380 != nullptr )
    v0 = qword_1804F0380(&byte_180539DF0);
  else
    v0 = 3525;
  sub_180025630(2u, off_1804B1488[0], 715, "CPD cleanup device returned with code %d ", v0);
  return sub_180138B10(v0);
}
