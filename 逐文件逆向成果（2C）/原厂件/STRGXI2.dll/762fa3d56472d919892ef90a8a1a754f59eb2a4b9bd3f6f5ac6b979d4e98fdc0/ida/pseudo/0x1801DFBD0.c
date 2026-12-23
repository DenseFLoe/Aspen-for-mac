__int64 sub_1801DFBD0()
{
  unsigned int v1; // ebx
  int v2; // eax

  if ( dword_180559D60 == 1 )
    return (unsigned int)dword_180559D58;
  sub_1801C7720();
  v1 = 0;
  if ( qword_180559D80 != nullptr )
    v2 = qword_180559D80();
  else
    v2 = 0;
  if ( v2 >= 0 )
    LOBYTE(v1) = (_BYTE)v2 == 4;
  dword_180559D58 = v1;
  dword_180559D60 = 1;
  return v1;
}
