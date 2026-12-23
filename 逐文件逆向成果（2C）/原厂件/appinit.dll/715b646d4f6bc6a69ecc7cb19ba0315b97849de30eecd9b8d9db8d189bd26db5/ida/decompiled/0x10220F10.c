char __cdecl sub_10220F10(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6,
        LPVOID lpBuffer,
        DWORD nNumberOfBytesToRead)
{
  DWORD NumberOfBytesRead; // [esp+0h] [ebp-24h] BYREF
  LPCSTR lpFileName; // [esp+4h] [ebp-20h]
  LPCSTR v11; // [esp+8h] [ebp-1Ch]
  const CHAR *v12; // [esp+Ch] [ebp-18h]
  LPCSTR v13; // [esp+10h] [ebp-14h]
  BOOL v14; // [esp+14h] [ebp-10h]
  HANDLE hFile; // [esp+18h] [ebp-Ch]
  const CHAR **v16; // [esp+1Ch] [ebp-8h]
  char v17; // [esp+21h] [ebp-3h]
  bool v18; // [esp+22h] [ebp-2h]
  char v19; // [esp+23h] [ebp-1h]

  v19 = 0;
  if ( lpBuffer != nullptr && nNumberOfBytesToRead != 0 )
  {
    v16 = (const CHAR **)&a1;
    v13 = (LPCSTR)&a1;
    v14 = a6 >= 0x10;
    v18 = a6 >= 0x10;
    if ( a6 >= 0x10 )
    {
      v12 = *v16;
      v13 = v12;
    }
    v11 = v13;
    lpFileName = v13;
    hFile = CreateFileA(v13, 0, 1u, nullptr, 3u, 0, nullptr);
    if ( hFile != (HANDLE)-1 )
    {
      NumberOfBytesRead = 0;
      if ( ReadFile(hFile, lpBuffer, nNumberOfBytesToRead, &NumberOfBytesRead, nullptr) )
        v19 = 1;
    }
    CloseHandle(hFile);
  }
  v17 = v19;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(&a1);
  return v17;
}
