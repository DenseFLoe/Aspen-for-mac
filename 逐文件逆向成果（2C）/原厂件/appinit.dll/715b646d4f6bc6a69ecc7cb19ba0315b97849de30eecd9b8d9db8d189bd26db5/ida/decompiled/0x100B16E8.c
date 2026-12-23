int __cdecl sub_100B16E8(char *a1, LPCSTR lpFileName)
{
  HANDLE FileA; // edi
  wchar_t *v4; // eax
  FILE *v5; // edi
  HANDLE v6; // edi
  struct _FILETIME LastWriteTime; // [esp+Ch] [ebp-20h] BYREF
  struct _FILETIME LastAccessTime; // [esp+14h] [ebp-18h] BYREF
  _DWORD Buffer[4]; // [esp+1Ch] [ebp-10h] BYREF

  FileA = CreateFileA(lpFileName, 0x80000000, 1u, nullptr, 3u, 0, nullptr);
  if ( FileA == (HANDLE)-1 )
    return 0;
  GetFileTime(FileA, nullptr, &LastAccessTime, &LastWriteTime);
  CloseHandle(FileA);
  SetFileAttributesA(lpFileName, 0x80u);
  v4 = sub_10019E86(lpFileName, "rb+");
  v5 = (FILE *)v4;
  if ( v4 == nullptr )
    return 0;
  fflush((FILE *)v4);
  memset(Buffer, 0, sizeof(Buffer));
  Buffer[0] = 1000000000;
  sub_1021FEA0(a1, (int)"%lu", (char)&Buffer[1]);
  Buffer[2] = 1000000000;
  Buffer[3] = 1000000000;
  fseek(v5, 0, 0);
  if ( fwrite(Buffer, 4u, 4u, v5) != 4 )
  {
    fclose(v5);
    return 0;
  }
  fclose(v5);
  v6 = CreateFileA(lpFileName, 0x40000000u, 2u, nullptr, 3u, 0, nullptr);
  if ( v6 == (HANDLE)-1 )
    return 0;
  SetFileTime(v6, nullptr, &LastAccessTime, &LastWriteTime);
  CloseHandle(v6);
  SetFileAttributesA(lpFileName, 2u);
  return 1;
}
