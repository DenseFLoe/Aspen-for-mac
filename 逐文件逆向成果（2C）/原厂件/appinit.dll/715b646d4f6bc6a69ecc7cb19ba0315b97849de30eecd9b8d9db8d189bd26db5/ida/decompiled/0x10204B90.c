unsigned int __cdecl HRESULT_FROM_WIN32(int a1)
{
  unsigned int result; // eax

  result = a1;
  if ( a1 > 0 )
    return (unsigned __int16)a1 | 0x80070000;
  return result;
}
