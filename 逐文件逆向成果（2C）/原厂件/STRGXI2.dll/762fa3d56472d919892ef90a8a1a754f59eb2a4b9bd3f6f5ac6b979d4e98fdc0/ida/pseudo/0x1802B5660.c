__int64 __fastcall sub_1802B5660(
        __int64 a1,
        HKEY a2,
        const CHAR *a3,
        CHAR *a4,
        DWORD dwOptions,
        REGSAM samDesired,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD *a8)
{
  unsigned int v9; // [rsp+50h] [rbp-28h]
  LSTATUS v10; // [rsp+54h] [rbp-24h]
  DWORD dwDisposition; // [rsp+58h] [rbp-20h] BYREF
  HKEY phkResult[3]; // [rsp+60h] [rbp-18h] BYREF

  phkResult[0] = nullptr;
  if ( *(_QWORD *)(a1 + 16) != 0 )
    v10 = sub_1802B73D0(
            *(_QWORD *)(a1 + 16),
            (int)a2,
            (int)a3,
            0,
            a4,
            dwOptions,
            samDesired,
            lpSecurityAttributes,
            phkResult,
            &dwDisposition);
  else
    v10 = RegCreateKeyExA(a2, a3, 0, a4, dwOptions, samDesired, lpSecurityAttributes, phkResult, &dwDisposition);
  v9 = v10;
  if ( v10 == 0 )
  {
    if ( a8 != nullptr )
      *a8 = dwDisposition;
    v9 = sub_1802B5610(a1);
    *(HKEY *)a1 = phkResult[0];
    *(_DWORD *)(a1 + 8) = samDesired & 0x300;
  }
  return v9;
}
