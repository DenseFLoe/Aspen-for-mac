int __stdcall sub_10291F60(HANDLE hFile, _BYTE *lpBuffer, DWORD nNumberOfBytesToRead)
{
  _BYTE *v3; // esi
  HANDLE v4; // edi
  DWORD FileSize; // ebx
  DWORD v6; // eax
  DWORD v7; // edi
  char *v8; // ebx
  int v9; // esi
  char v10; // al
  bool v11; // zf
  DWORD v13; // [esp+14h] [ebp-74h]
  DWORD NumberOfBytesRead; // [esp+18h] [ebp-70h] BYREF
  int v15[8]; // [esp+1Ch] [ebp-6Ch] BYREF
  __int64 v16; // [esp+3Ch] [ebp-4Ch]
  _BYTE v17[64]; // [esp+44h] [ebp-44h]

  v3 = lpBuffer;
  v4 = hFile;
  NumberOfBytesRead = 0;
  if ( hFile != (HANDLE)-1 && lpBuffer != nullptr && nNumberOfBytesToRead >= 0x40 )
  {
    sub_10290E50(v15);
    FileSize = GetFileSize(hFile, nullptr);
    v13 = FileSize;
    if ( FileSize != -1 && SetFilePointer(hFile, 0, nullptr, 0) != -1 )
    {
      if ( FileSize == 0 )
      {
LABEL_16:
        sub_10290BD0(v15, v3);
        SetFilePointer(v4, 0, nullptr, 0);
        return 64;
      }
      while ( 1 )
      {
        v6 = FileSize;
        if ( FileSize > nNumberOfBytesToRead )
          v6 = nNumberOfBytesToRead;
        if ( !ReadFile(v4, v3, v6, &NumberOfBytesRead, nullptr) )
          break;
        v7 = NumberOfBytesRead;
        v8 = v3;
        v9 = v16 & 0x3F;
        if ( NumberOfBytesRead != 0 )
        {
          do
          {
            v10 = *v8++;
            v17[v9++] = v10;
            ++v16;
            --v7;
            if ( v9 == 64 )
            {
              v9 = 0;
              sub_10291A40(v15);
            }
          }
          while ( v7 != 0 );
          v7 = NumberOfBytesRead;
        }
        v3 = lpBuffer;
        FileSize = v13 - v7;
        v11 = v13 == v7;
        v4 = hFile;
        v13 = FileSize;
        if ( v11 )
          goto LABEL_16;
      }
    }
  }
  return 0;
}
