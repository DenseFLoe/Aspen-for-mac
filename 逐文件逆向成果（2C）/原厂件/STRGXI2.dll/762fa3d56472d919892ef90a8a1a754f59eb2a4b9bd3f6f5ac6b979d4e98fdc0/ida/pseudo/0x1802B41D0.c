HRESULT sub_1802B41D0()
{
  DWORD x; // [rsp+20h] [rbp-18h]

  x = GetLastError();
  return HRESULT_FROM_WIN32(x);
}
