__int64 sub_18001DB60()
{
  __int64 result; // rax
  SOCKET v1; // rax

  result = (unsigned int)dword_1804F0F7C;
  if ( dword_1804F0F7C == 0 )
  {
    v1 = sub_18002A930(2, 2, 17);
    if ( v1 == -1 )
    {
      return (unsigned int)dword_1804F0F7C;
    }
    else
    {
      closesocket(v1);
      result = dword_1804F0F7C | 1u;
      dword_1804F0F7C |= 1u;
    }
  }
  return result;
}
