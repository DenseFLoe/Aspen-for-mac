int __cdecl sub_10056323(unsigned int *a1, void *Src, __int64 a3)
{
  int v3; // edi
  HANDLE FileA; // ebx
  HANDLE v6; // esi
  FILETIME LastAccessTime; // [esp+Ch] [ebp-830h] BYREF
  FILETIME LastWriteTime; // [esp+14h] [ebp-828h] BYREF
  CHAR FileName[1040]; // [esp+1Ch] [ebp-820h] BYREF
  CHAR Destination[1040]; // [esp+42Ch] [ebp-410h] BYREF

  v3 = sub_10055359(*a1);
  if ( a3 == 0 )
    a3 = j_unknown_libname_169(0);
  sub_100564BB((int)a1, Src, FileName, 0x410u);
  sub_1005697E((int)&a3, &LastAccessTime);
  sub_1005697E((int)&a3, &LastWriteTime);
  if ( GetFileAttributesA(FileName) == -1 )
  {
    sub_1003063B(v3, (int)off_10408C28, 805, 2, Src);
    return 805;
  }
  FileA = CreateFileA(FileName, 0x10000000u, 3u, nullptr, 3u, 0, nullptr);
  if ( FileA == (HANDLE)-1 )
    return 810;
  if ( !SetFileTime(FileA, nullptr, &LastAccessTime, &LastWriteTime) )
    goto LABEL_10;
  CloseHandle(FileA);
  strlen(FileName);
  sub_100566B0((int)a1, FileName, Destination);
  v6 = CreateFileA(Destination, 0x10000000u, 3u, nullptr, 3u, 0, nullptr);
  if ( v6 == (HANDLE)-1 )
    return 810;
  if ( SetFileTime(v6, nullptr, &LastAccessTime, &LastWriteTime) )
  {
    CloseHandle(v6);
    return 0;
  }
  else
  {
LABEL_10:
    sub_1003063B(v3, (int)off_10408C28, 810, 2);
    return 810;
  }
}
