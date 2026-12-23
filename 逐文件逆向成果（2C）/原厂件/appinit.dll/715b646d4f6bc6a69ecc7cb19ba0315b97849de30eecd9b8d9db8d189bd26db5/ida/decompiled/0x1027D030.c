int __stdcall sub_1027D030(HANDLE hFile, _DWORD *a2)
{
  DWORD NumberOfBytesRead; // [esp+Ch] [ebp-808h] BYREF
  _DWORD Buffer[512]; // [esp+10h] [ebp-804h] BYREF

  NumberOfBytesRead = 0;
  *a2 = 0;
  if ( hFile == nullptr )
    return 1;
  memset(Buffer, 0, sizeof(Buffer));
  SetFilePointer(hFile, 0, nullptr, 0);
  if ( !ReadFile(hFile, Buffer, 0x800u, &NumberOfBytesRead, nullptr) )
    return 1;
  if ( LOWORD(Buffer[0]) != 23117 )
  {
    *a2 = 1;
    return 0;
  }
  if ( *(_DWORD *)((char *)Buffer + Buffer[15]) != 17744 )
  {
    *a2 = 2;
    return 0;
  }
  if ( *(_WORD *)((char *)&Buffer[6] + Buffer[15]) == 267 )
  {
    if ( *(_DWORD *)((char *)&Buffer[39] + Buffer[15]) == 0 )
    {
      *a2 = 3;
      return 0;
    }
  }
  else if ( *(_DWORD *)((char *)&Buffer[43] + Buffer[15]) == 0 )
  {
    *a2 = 4;
    return 0;
  }
  return 1;
}
