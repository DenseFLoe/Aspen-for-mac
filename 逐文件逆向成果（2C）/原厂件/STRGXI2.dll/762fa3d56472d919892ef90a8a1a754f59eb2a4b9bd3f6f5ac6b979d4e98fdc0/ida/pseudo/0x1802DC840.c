LPWSTR __fastcall sub_1802DC840(__int64 a1)
{
  UINT ui[2]; // [rsp+30h] [rbp-28h]
  LPWSTR lpWideCharStr; // [rsp+40h] [rbp-18h]

  *(_QWORD *)ui = *(_QWORD *)(a1 + 16);
  lpWideCharStr = SysAllocStringLen(nullptr, ui[0]);
  *lpWideCharStr = 0;
  if ( *(_QWORD *)ui != 0 )
  {
    if ( *(_QWORD *)(a1 + 24) < 0x10u )
      MultiByteToWideChar(0, 0, (LPCCH)a1, -1, lpWideCharStr, ui[0] + 1);
    else
      MultiByteToWideChar(0, 0, *(LPCCH *)a1, -1, lpWideCharStr, ui[0] + 1);
  }
  return lpWideCharStr;
}
