char __cdecl sub_10243450(char Src)
{
  HKEY v1; // ebx
  WCHAR *v3; // edi
  DWORD v4; // esi
  BYTE *v5; // eax
  int v6; // [esp+4h] [ebp-Ch] BYREF
  BYTE *lpData; // [esp+8h] [ebp-8h] BYREF
  char v8; // [esp+Fh] [ebp-1h]

  v1 = (HKEY)sub_10254570(&unk_102DAF98);
  if ( v1 == nullptr )
    return 0;
  v8 = 0;
  v3 = sub_1023B580();
  if ( v3 != nullptr )
  {
    lpData = nullptr;
    v6 = sub_10244580((int)dword_103D734C, Size);
    v4 = sub_10245140(&Src, 8u, v6, (int)&lpData);
    sub_1023EE40((void **)&v6, Size);
    if ( lpData != nullptr )
    {
      if ( RegSetValueExW(v1, v3, 0, 3u, lpData, v4) == 0 )
        v8 = 1;
      v5 = lpData;
      if ( lpData != nullptr )
      {
        if ( v4 != 0 )
        {
          memset(lpData, 0, v4);
          v5 = lpData;
        }
        free(v5);
        lpData = nullptr;
      }
    }
    if ( v4 != 0 )
      memset(v3, 0, v4);
    free(v3);
  }
  RegCloseKey(v1);
  return v8;
}
