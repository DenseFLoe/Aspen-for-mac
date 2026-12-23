char __cdecl sub_10243AD0(char a1)
{
  HKEY v1; // edi
  char v3; // bl
  WCHAR *v4; // esi
  WCHAR *v5; // ecx
  __int16 v6; // ax
  BYTE Data[4]; // [esp+4h] [ebp-4h] BYREF

  v1 = (HKEY)sub_10254570(&unk_102DAF48);
  if ( v1 == nullptr )
    return 0;
  v3 = 0;
  v4 = sub_1023B580();
  if ( v4 != nullptr )
  {
    *(_DWORD *)Data = a1 != 0;
    RegSetValueExW(v1, v4, 0, 4u, Data, 4u);
    v5 = v4;
    do
      v6 = *v5++;
    while ( v6 != 0 );
    memset(v4, 0, 2 * (v5 - (v4 + 1)));
    free(v4);
    v3 = 1;
  }
  RegCloseKey(v1);
  return v3;
}
