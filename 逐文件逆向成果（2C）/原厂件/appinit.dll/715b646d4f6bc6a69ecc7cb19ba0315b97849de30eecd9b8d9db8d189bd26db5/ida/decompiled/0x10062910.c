int sub_10062910()
{
  int result; // eax
  SOCKET v1; // eax
  SOCKET v2; // eax

  result = dword_1051E6A0;
  if ( dword_1051E6A0 == 0 )
  {
    v1 = sub_10063210(6, 2, 1000);
    if ( v1 != -1 )
    {
      closesocket(v1);
      dword_1051E6A0 |= 2u;
    }
    v2 = sub_10063210(2, 2, 17);
    if ( v2 == -1 )
    {
      return dword_1051E6A0;
    }
    else
    {
      closesocket(v2);
      result = dword_1051E6A0 | 1;
      dword_1051E6A0 |= 1u;
    }
  }
  return result;
}
