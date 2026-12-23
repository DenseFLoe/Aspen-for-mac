int sub_1000EBEE()
{
  int result; // eax
  SOCKET v1; // eax

  result = dword_104F4FE0;
  if ( dword_104F4FE0 == 0 )
  {
    v1 = sub_1001E93A(2, 2, 17);
    if ( v1 == -1 )
    {
      return dword_104F4FE0;
    }
    else
    {
      closesocket(v1);
      result = dword_104F4FE0 | 1;
      dword_104F4FE0 |= 1u;
    }
  }
  return result;
}
