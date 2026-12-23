__int64 sub_1800F5710()
{
  unsigned int v1; // ebx
  int v2; // eax

  if ( dword_180532FD8 == 1 )
    return (unsigned int)dword_180532FD4;
  sub_1800DD260();
  v1 = 0;
  if ( qword_180532FF8 != nullptr )
    v2 = qword_180532FF8();
  else
    v2 = 0;
  if ( v2 >= 0 )
    LOBYTE(v1) = (_BYTE)v2 == 4;
  dword_180532FD4 = v1;
  dword_180532FD8 = 1;
  return v1;
}
