LPWSTR __cdecl sub_10213840(int a1)
{
  const CHAR *v2; // [esp+Ch] [ebp-18h]
  LPWSTR lpWideCharStr; // [esp+14h] [ebp-10h]
  UINT ui; // [esp+18h] [ebp-Ch]

  ui = *(_DWORD *)(a1 + 16);
  lpWideCharStr = SysAllocStringLen(nullptr, ui);
  *lpWideCharStr = 0;
  if ( ui != 0 )
  {
    v2 = (const CHAR *)a1;
    if ( *(_DWORD *)(a1 + 20) >= 0x10u )
      v2 = *(const CHAR **)a1;
    MultiByteToWideChar(0, 0, v2, -1, lpWideCharStr, ui + 1);
  }
  return lpWideCharStr;
}
