int __cdecl sub_10002ABF(int a1, int a2, int a3)
{
  int v3; // edi
  HANDLE StdHandle; // eax
  void *v5; // ebx
  signed int v6; // ebp
  _BYTE *v7; // esi
  signed int v8; // eax
  DWORD NumberOfBytesWritten; // [esp+8h] [ebp-404h] BYREF
  _BYTE Buffer[1024]; // [esp+Ch] [ebp-400h] BYREF

  NumberOfBytesWritten = 0;
  v3 = -1;
  if ( a1 == 1 )
  {
    StdHandle = GetStdHandle(0xFFFFFFF5);
  }
  else
  {
    if ( a1 != 2 )
      return v3;
    StdHandle = GetStdHandle(0xFFFFFFF4);
  }
  v5 = StdHandle;
  if ( StdHandle != nullptr && GetFileType(StdHandle) != 0 )
  {
    v6 = sub_102CCB56(a2, a3) + 1;
    if ( v6 > 1024 )
    {
      v7 = sub_1000217E(v6);
      if ( v7 == nullptr )
        return v3;
    }
    else
    {
      v7 = Buffer;
      v6 = 1024;
    }
    v8 = sub_102CCAF2(v7, v6, a2, a3);
    if ( v8 > 0 )
    {
      WriteFile(v5, v7, v8, &NumberOfBytesWritten, nullptr);
      v3 = 1;
    }
    if ( v7 != nullptr && v7 != Buffer )
      free(v7);
  }
  return v3;
}
