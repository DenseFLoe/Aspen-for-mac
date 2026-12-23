__int64 sub_1801DFC40()
{
  __int64 result; // rax
  int v1; // eax

  if ( dword_180559D68 == 1 )
    return (unsigned int)dword_180559D64;
  sub_1801C7720();
  v1 = (int)qword_180559D80;
  if ( qword_180559D80 != nullptr )
    v1 = qword_180559D80();
  dword_180559D68 = 1;
  result = v1 >= 0;
  dword_180559D64 = result;
  return result;
}
