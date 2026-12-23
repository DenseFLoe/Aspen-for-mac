void *__fastcall sub_18009EC60(int a1)
{
  int v2; // ebx
  int v3; // edi
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  void *v8; // rax
  void *v9; // rbx
  char Buffer[5200]; // [rsp+20h] [rbp-1468h] BYREF

  if ( a1 == dword_180526B40 )
  {
    if ( fgets(Buffer, 5200, Stream) == nullptr )
      return nullptr;
    ++dword_180526B40;
  }
  else if ( a1 <= dword_180526B40 )
  {
    fseek(Stream, 0, 0);
    v4 = 0;
    dword_180526B40 = 0;
    if ( a1 >= 0 )
    {
      while ( fgets(Buffer, 5200, Stream) != nullptr )
      {
        ++dword_180526B40;
        if ( ++v4 > a1 )
          goto LABEL_12;
      }
      return nullptr;
    }
  }
  else
  {
    v2 = 0;
    v3 = a1 - dword_180526B40;
    if ( a1 - dword_180526B40 >= 0 )
    {
      while ( fgets(Buffer, 5200, Stream) != nullptr )
      {
        ++dword_180526B40;
        if ( ++v2 > v3 )
          goto LABEL_12;
      }
      return nullptr;
    }
  }
LABEL_12:
  sub_1800285B0(Buffer);
  if ( Buffer[0] != 0 )
  {
    v6 = -1;
    do
      ++v6;
    while ( Buffer[v6] != 0 );
    if ( Buffer[v6 - 1] == 10 )
    {
      v7 = v6 - 1;
      if ( v7 >= 0x1450 )
        _report_rangecheckfailure(Buffer, v5);
      Buffer[v7] = 0;
    }
  }
  v8 = sub_180025470(0x1450u);
  v9 = v8;
  if ( v8 == nullptr )
  {
    sub_180025630(4u, off_1804A1C28[0], 180, (const char *)0x12);
    return nullptr;
  }
  sub_18002F740(v8, Buffer, 5200);
  return v9;
}
