int __cdecl sub_100561C0(unsigned int *a1, void *Src, _QWORD *a3)
{
  int v3; // edi
  void *v4; // ebx
  int v5; // esi
  void *v6; // ebp
  int v7; // edi
  HANDLE FileA; // edi
  struct _FILETIME LastWriteTime; // [esp+14h] [ebp-420h] BYREF
  CHAR v11[8]; // [esp+1Ch] [ebp-418h] BYREF
  CHAR FileName[1040]; // [esp+24h] [ebp-410h] BYREF

  v3 = sub_10055359(*a1);
  v4 = sub_10014645(0x12C0u);
  if ( v4 != nullptr )
  {
    v6 = sub_10014645(0x12C0u);
    if ( v6 != nullptr )
    {
      v7 = sub_10055359(*a1);
      if ( sub_100564BB((int)a1, Src, FileName, 0x410u) != 0 )
      {
        v5 = 805;
        sub_1003063B(v7, (int)off_10408C28, 805, 2, 2);
      }
      else if ( GetFileAttributesA(FileName) == -1 )
      {
        v5 = 0;
        *a3 = j_unknown_libname_169(v11);
      }
      else
      {
        v5 = 0;
        FileA = CreateFileA(FileName, 0x80000000, 1u, nullptr, 3u, 0, nullptr);
        if ( FileA == (HANDLE)-1 )
        {
          *a3 = j_unknown_libname_169(v11);
        }
        else
        {
          GetFileTime(FileA, nullptr, nullptr, &LastWriteTime);
          sub_100568CB(&LastWriteTime, (int)a3);
          CloseHandle(FileA);
        }
      }
      free(v4);
      free(v6);
    }
    else
    {
      free(v4);
      v5 = 818;
      sub_1003063B(v3, (int)off_10408C28, 818, 2);
    }
  }
  else
  {
    v5 = 818;
    sub_1003063B(v3, (int)off_10408C28, 818, 2);
  }
  return v5;
}
