_BOOL8 sub_180020200()
{
  BOOL v0; // ebx
  void *v1; // rax
  void *v2; // rsi
  HANDLE FileMappingA; // rax
  void *v4; // rbp
  const void *v5; // rdi
  _BYTE v7[68]; // [rsp+40h] [rbp-518h] BYREF
  unsigned __int16 v8; // [rsp+84h] [rbp-4D4h]
  CHAR MultiByteStr[1040]; // [rsp+130h] [rbp-428h] BYREF

  v0 = true;
  sub_1800322A0(nullptr);
  v1 = (void *)sub_180032790(MultiByteStr, 0x80000000, 1u, nullptr, 4u, 0x80u, nullptr);
  v2 = v1;
  if ( v1 != (void *)-1LL )
  {
    FileMappingA = CreateFileMappingA(v1, nullptr, 2u, 0, 0, nullptr);
    v4 = FileMappingA;
    if ( FileMappingA != nullptr )
    {
      v5 = MapViewOfFile(FileMappingA, 4u, 0, 0, 0);
      if ( v5 != nullptr )
      {
        GetFileSize(v2, nullptr);
        if ( (unsigned int)sub_1800204A0(v5) == 17744
          && (unsigned int)sub_180020380(v5, v7) == 0
          && ((v8 - 3) & 0xFFFFFFF9) == 0 )
        {
          v0 = v8 == 9;
        }
      }
      UnmapViewOfFile(v5);
      CloseHandle(v4);
    }
    CloseHandle(v2);
  }
  return v0;
}
