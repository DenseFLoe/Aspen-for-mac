WCHAR *__fastcall sub_1802DCB80(__int64 a1)
{
  int v1; // eax
  int cchWideChar; // [rsp+30h] [rbp-58h]
  WCHAR *lpWideCharStr; // [rsp+38h] [rbp-50h]
  int cbMultiByte[2]; // [rsp+50h] [rbp-38h]

  cchWideChar = *(_QWORD *)(a1 + 16) + 1;
  lpWideCharStr = (WCHAR *)operator new(saturated_mul(cchWideChar, 2u));
  *(_QWORD *)cbMultiByte = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 24) < 0x10u )
    v1 = MultiByteToWideChar(0, 0, (LPCCH)a1, cbMultiByte[0], lpWideCharStr, cchWideChar);
  else
    v1 = MultiByteToWideChar(0, 0, *(LPCCH *)a1, cbMultiByte[0], lpWideCharStr, cchWideChar);
  if ( v1 > cchWideChar )
  {
    j_free(lpWideCharStr);
    return nullptr;
  }
  else
  {
    lpWideCharStr[v1] = 0;
    return lpWideCharStr;
  }
}
