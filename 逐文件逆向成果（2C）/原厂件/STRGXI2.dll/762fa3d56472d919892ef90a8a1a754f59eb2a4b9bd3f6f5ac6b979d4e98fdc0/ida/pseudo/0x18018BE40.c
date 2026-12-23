__int64 sub_18018BE40()
{
  __int64 result; // rax
  SOCKET v1; // rax

  result = (unsigned int)dword_180551E4C;
  if ( dword_180551E4C == 0 )
  {
    v1 = sub_1801AEDF0(2, 2, 17);
    if ( v1 == -1 )
    {
      return (unsigned int)dword_180551E4C;
    }
    else
    {
      closesocket(v1);
      result = dword_180551E4C | 1u;
      dword_180551E4C |= 1u;
    }
  }
  return result;
}
