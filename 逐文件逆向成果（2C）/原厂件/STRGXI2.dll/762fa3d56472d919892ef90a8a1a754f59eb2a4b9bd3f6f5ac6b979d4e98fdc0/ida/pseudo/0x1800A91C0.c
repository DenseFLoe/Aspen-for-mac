__int64 __fastcall sub_1800A91C0(LPCSTR lpSubKey, BYTE *lpData, _DWORD *a3)
{
  __int64 v6; // rax
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  if ( RegOpenKeyExA(HKEY_CLASSES_ROOT, lpSubKey, 0, 0xF003Fu, &hKey) != 0 )
    return 128;
  if ( *a3 == 2 )
    goto LABEL_8;
  v6 = -1;
  do
    ++v6;
  while ( lpData[v6] != 0 );
  if ( RegSetValueExA(hKey, nullptr, 0, 1u, lpData, v6 + 1) == 0 )
  {
LABEL_8:
    RegCloseKey(hKey);
    return 0;
  }
  else
  {
    RegCloseKey(hKey);
    return 256;
  }
}
