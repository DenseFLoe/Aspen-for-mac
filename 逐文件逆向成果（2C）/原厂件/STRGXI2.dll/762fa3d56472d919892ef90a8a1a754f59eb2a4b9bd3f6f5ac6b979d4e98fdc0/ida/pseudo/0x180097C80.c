__int64 __fastcall sub_180097C80(unsigned int *a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rbx
  void *v7; // r14
  void *v9; // rbp
  __int64 v10; // r15
  unsigned int v11; // ebx
  HANDLE FileA; // rax
  void *v13; // rdi
  struct _FILETIME LastWriteTime; // [rsp+40h] [rbp-468h] BYREF
  __time64_t Time; // [rsp+48h] [rbp-460h] BYREF
  CHAR FileName[1040]; // [rsp+50h] [rbp-458h] BYREF

  v6 = sub_1800959D0(*a1);
  v7 = sub_180025470(0x12C0u);
  if ( v7 != nullptr )
  {
    v9 = sub_180025470(0x12C0u);
    if ( v9 != nullptr )
    {
      v10 = sub_1800959D0(*a1);
      if ( (unsigned int)sub_180098260(a1, a2, FileName, 1040) != 0 )
      {
        v11 = 805;
        sub_180081F10(v10, (__int64)&off_1804AAC00, 805, 2, 2);
      }
      else if ( GetFileAttributesA(FileName) == -1 )
      {
        v11 = 0;
        *a3 = j__time64(&Time);
      }
      else
      {
        v11 = 0;
        FileA = CreateFileA(FileName, 0x80000000, 1u, nullptr, 3u, 0, nullptr);
        v13 = FileA;
        if ( FileA == (HANDLE)-1LL )
        {
          *a3 = j__time64(&Time);
        }
        else
        {
          GetFileTime(FileA, nullptr, nullptr, &LastWriteTime);
          sub_1800979B0(&LastWriteTime, a3);
          CloseHandle(v13);
        }
      }
      free(v7);
      free(v9);
      return v11;
    }
    else
    {
      free(v7);
      sub_180081F10(v6, (__int64)&off_1804AAC00, 818, 2);
      return 818;
    }
  }
  else
  {
    sub_180081F10(v6, (__int64)&off_1804AAC00, 818, 2);
    return 818;
  }
}
