// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_1802E4CD0(_QWORD *a1, LPCSTR *a2)
{
  DWORD dwLen; // [rsp+34h] [rbp-1B4h]
  LPVOID lpData; // [rsp+40h] [rbp-1A8h]
  _QWORD v5[2]; // [rsp+50h] [rbp-198h] BYREF
  LPCSTR lpString2; // [rsp+60h] [rbp-188h]
  __int64 v7; // [rsp+68h] [rbp-180h]
  __int64 v8; // [rsp+70h] [rbp-178h]
  unsigned int puLen; // [rsp+78h] [rbp-170h] BYREF
  __int64 v10; // [rsp+88h] [rbp-160h]
  DWORD dwHandle; // [rsp+98h] [rbp-150h] BYREF
  __int64 v12; // [rsp+A0h] [rbp-148h]
  LPVOID lpBuffer[3]; // [rsp+A8h] [rbp-140h] BYREF
  CHAR String1[272]; // [rsp+C0h] [rbp-128h] BYREF

  lpBuffer[1] = (LPVOID)-2LL;
  try
  {
    lpBuffer[2] = sub_1802DB480(v5, &Default);
    lpString2 = *a2;
    lstrcpyA(String1, lpString2);
    dwLen = GetFileVersionInfoSizeA(String1, &dwHandle);
    if ( dwLen != 0 )
    {
      lpData = malloc(dwLen);
      if ( lpData != nullptr )
      {
        GetFileVersionInfoA(String1, 0, dwLen, lpData);
        if ( VerQueryValueA(lpData, "\\", lpBuffer, &puLen) )
        {
          v5[1] = lpBuffer[0];
          sub_1802DF0B0(
            (__int64)v5,
            (__int64)"%d.%d.%d",
            HIWORD(*((_DWORD *)lpBuffer[0] + 4)),
            (unsigned __int16)*((_DWORD *)lpBuffer[0] + 4),
            HIWORD(*((_DWORD *)lpBuffer[0] + 3)));
        }
        free(lpData);
      }
    }
    v10 = v5[0] - 24LL;
    v12 = sub_1802DD5E0((volatile signed __int32 *)(v5[0] - 24LL));
    v7 = v12;
    *a1 = v12 + 24;
    v8 = v5[0] - 24LL;
    sub_1802E80F0(v5[0] - 24LL);
  }
  catch ( ... )
  {
    sub_1802DB480(a1, &Default);
  }
  sub_1802E80F0(*a2 - 24);
  return a1;
}
