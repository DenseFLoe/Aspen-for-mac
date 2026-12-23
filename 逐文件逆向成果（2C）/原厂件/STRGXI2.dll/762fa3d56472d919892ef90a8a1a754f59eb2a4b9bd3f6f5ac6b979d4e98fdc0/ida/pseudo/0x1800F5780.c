__int64 sub_1800F5780()
{
  __int64 result; // rax
  int v1; // eax

  if ( dword_180532FE0 == 1 )
    return (unsigned int)dword_180532FDC;
  sub_1800DD260();
  v1 = (int)qword_180532FF8;
  if ( qword_180532FF8 != nullptr )
    v1 = qword_180532FF8();
  dword_180532FE0 = 1;
  result = v1 >= 0;
  dword_180532FDC = result;
  return result;
}
