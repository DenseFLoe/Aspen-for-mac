__int64 __fastcall sub_18028CCD0(__int64 a1)
{
  DWORD LastError; // eax
  unsigned int v3; // [rsp+20h] [rbp-18h]

  v3 = 0;
  if ( (unsigned int)sub_18028CFB0(a1, 0, 0) == 0 )
  {
    LastError = GetLastError();
    return (unsigned int)HRESULT_FROM_WIN32(LastError);
  }
  return v3;
}
