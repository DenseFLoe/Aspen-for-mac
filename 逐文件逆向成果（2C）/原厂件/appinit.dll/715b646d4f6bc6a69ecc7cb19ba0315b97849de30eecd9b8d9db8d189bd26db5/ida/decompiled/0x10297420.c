int __stdcall sub_10297420(HANDLE hFile, _DWORD *a2, void **a3)
{
  char *v3; // esi
  int v4; // eax
  void *v5; // eax
  DWORD NumberOfBytesRead; // [esp+10h] [ebp-808h] BYREF
  _DWORD Buffer[512]; // [esp+14h] [ebp-804h] BYREF

  NumberOfBytesRead = 0;
  if ( a2 == nullptr )
    return 0;
  if ( a3 == nullptr )
    return 0;
  if ( hFile == nullptr )
    return 0;
  memset(Buffer, 0, sizeof(Buffer));
  if ( !ReadFile(hFile, Buffer, 0x800u, &NumberOfBytesRead, nullptr) )
    return 0;
  if ( NumberOfBytesRead == 0 )
    return 0;
  if ( LOWORD(Buffer[0]) != 23117 )
    return 0;
  v3 = (char *)Buffer + Buffer[15];
  if ( *(_DWORD *)((char *)Buffer + Buffer[15]) != 17744 )
    return 0;
  v4 = *((unsigned __int16 *)v3 + 3);
  *a2 = v4;
  v5 = malloc(40 * v4);
  *a3 = v5;
  if ( v5 == nullptr )
    return 0;
  memset(v5, 0, 40 * *a2);
  memmove(*a3, &v3[*((unsigned __int16 *)v3 + 10) + 24], 40 * *a2);
  SetFilePointer(hFile, 0, nullptr, 0);
  return 1;
}
