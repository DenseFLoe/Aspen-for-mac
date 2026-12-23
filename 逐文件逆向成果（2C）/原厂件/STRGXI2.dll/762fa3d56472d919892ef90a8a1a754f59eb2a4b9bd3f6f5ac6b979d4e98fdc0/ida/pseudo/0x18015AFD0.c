__int64 sub_18015AFD0()
{
  __int64 result; // rax
  SOCKET v1; // rax

  result = (unsigned int)dword_1805437AC;
  if ( dword_1805437AC == 0 )
  {
    v1 = sub_1801794F0(2, 2, 17);
    if ( v1 == -1 )
    {
      return (unsigned int)dword_1805437AC;
    }
    else
    {
      closesocket(v1);
      result = dword_1805437AC | 1u;
      dword_1805437AC |= 1u;
    }
  }
  return result;
}
