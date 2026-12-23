int __cdecl sub_100B3604(FILE *Stream, int a2, int a3, void *Src, size_t Size, int a6, unsigned int MaxCharCount)
{
  void *v7; // edi
  int v9; // eax
  void *v10; // eax
  int v11; // esi
  int v12; // eax
  int v13; // eax
  int v14; // eax
  _DWORD Buf[10]; // [esp+8h] [ebp-28h] BYREF

  v7 = nullptr;
  if ( Stream == nullptr )
    return 3501;
  memset(Buf, 0, sizeof(Buf));
  v9 = sub_100A9EB7();
  Buf[7] = -1;
  Buf[2] = v9;
  if ( MaxCharCount == 0 )
  {
LABEL_8:
    v11 = sub_100B3161(a6, (int)Buf, v7, MaxCharCount, Buf, 8);
    if ( v11 != 0 )
      goto LABEL_14;
    v11 = sub_100B32B5(a6, a2, a3, Src, Size, Buf, (int)v7, MaxCharCount);
    if ( v11 != 0 )
      goto LABEL_14;
    v12 = _fileno(Stream);
    if ( _write(v12, Buf, 0x28u) == 40 )
    {
      if ( MaxCharCount == 0 || (v13 = _fileno(Stream), _write(v13, v7, MaxCharCount) == MaxCharCount) )
      {
        v14 = _fileno(Stream);
        _lseek(v14, 0, 1);
LABEL_14:
        if ( v7 != nullptr )
          free(v7);
        return v11;
      }
    }
LABEL_7:
    v11 = 3504;
    goto LABEL_14;
  }
  v10 = sub_10014645(MaxCharCount + 2);
  v7 = v10;
  if ( v10 != nullptr )
  {
    if ( sub_100A9C6E((int)v10, MaxCharCount) == -2 )
      goto LABEL_7;
    goto LABEL_8;
  }
  return 3509;
}
