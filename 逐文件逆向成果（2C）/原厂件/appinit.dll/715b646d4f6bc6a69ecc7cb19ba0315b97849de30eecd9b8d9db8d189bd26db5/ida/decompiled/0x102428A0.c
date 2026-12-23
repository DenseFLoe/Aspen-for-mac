char __cdecl sub_102428A0(DWORD cbData)
{
  _DWORD *v1; // esi
  char v3; // bl
  WCHAR *v4; // edi
  int v5; // ecx
  WCHAR *v6; // ecx
  __int16 v7; // ax
  void *v8; // [esp-Ch] [ebp-40h]
  BYTE Data[32]; // [esp+4h] [ebp-30h] BYREF
  DWORD Type; // [esp+24h] [ebp-10h] BYREF
  int v11; // [esp+28h] [ebp-Ch] BYREF
  HKEY hKey; // [esp+2Ch] [ebp-8h] BYREF
  void *Block; // [esp+30h] [ebp-4h] BYREF

  v1 = (_DWORD *)cbData;
  *(_DWORD *)cbData = -2097153;
  v1[1] = -134217745;
  if ( sub_10254230(HKEY_CURRENT_USER, (int)&unk_102DAF98, 0, 0xF003Fu, &hKey) != 0 )
    return 0;
  v3 = 0;
  v4 = sub_1023B580();
  if ( v4 != nullptr )
  {
    cbData = 32;
    if ( RegQueryValueExW(hKey, v4, nullptr, &Type, Data, &cbData) == 0 )
    {
      Block = nullptr;
      v11 = sub_10244580((int)dword_103D734C, Size);
      sub_10244E70(Data, cbData, v11, &Block);
      sub_1023EE40((void **)&v11, Size);
      if ( Block != nullptr )
      {
        v3 = 1;
        v5 = *((_DWORD *)Block + 1);
        v8 = Block;
        *v1 = *(_DWORD *)Block;
        v1[1] = v5;
        free(v8);
      }
    }
    v6 = v4;
    do
      v7 = *v6++;
    while ( v7 != 0 );
    memset(v4, 0, 2 * (v6 - (v4 + 1)));
    free(v4);
  }
  RegCloseKey(hKey);
  return v3;
}
