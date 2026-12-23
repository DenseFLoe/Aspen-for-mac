HANDLE __stdcall sub_1028DC60(LPCWSTR lpLibFileName, DWORD *a2, _DWORD *a3, int a4)
{
  HANDLE FileW; // eax
  HANDLE v5; // edi
  WCHAR FileName[4096]; // [esp+10h] [ebp-2014h] BYREF
  int v8; // [esp+2010h] [ebp-14h] BYREF
  int v9; // [esp+2014h] [ebp-10h]
  int v10; // [esp+2018h] [ebp-Ch]
  __int16 v11; // [esp+201Ch] [ebp-8h]

  memset(FileName, 0, sizeof(FileName));
  if ( lpLibFileName != nullptr && a2 != nullptr )
  {
    if ( sub_1028DDE0(lpLibFileName, (int)FileName, 0x1000u, a4) == 1 )
    {
      FileW = CreateFileW(FileName, 0x80000000, 1u, nullptr, 3u, 0x80u, nullptr);
      v5 = FileW;
      if ( FileW != nullptr && FileW != (HANDLE)-1 )
      {
        sub_1027ACC0(&word_1054C120, 0x1000u, FileName);
        *a2 = 0;
        return v5;
      }
      v8 = -463674377;
      v9 = 2001137646;
      v10 = -12127372;
      v11 = 2129;
      *a3 = sub_1027C230((int)&v8, nullptr, nullptr, 0);
      *a2 = GetLastError();
    }
    else
    {
      v8 = -463674377;
      v9 = 2001137646;
      v10 = -1253641356;
      v11 = 2129;
      *a3 = sub_1027C230((int)&v8, nullptr, nullptr, 0);
      *a2 = 2;
    }
  }
  else
  {
    v8 = -463674377;
    v9 = 2001137646;
    v10 = 1917252468;
    v11 = 2129;
    if ( a2 != nullptr )
      *a2 = 13;
    *a3 = sub_1027C230((int)&v8, nullptr, nullptr, 0);
  }
  return nullptr;
}
