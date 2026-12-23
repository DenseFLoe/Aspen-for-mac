HRESULT __stdcall HRESULT_FROM_WIN32(unsigned int x)
{
  if ( (int)x > 0 )
    return (unsigned __int16)x | 0x80070000;
  else
    return x;
}
