int __cdecl sub_1005BE5C(const char *a1, const char *Buf1, char *Str, int *a4)
{
  int v4; // ebx
  __int64 v5; // rdi
  int v6; // edi
  size_t v7; // eax
  void *Block; // [esp+10h] [ebp-5778h] BYREF
  size_t Size; // [esp+14h] [ebp-5774h] BYREF
  int v11; // [esp+18h] [ebp-5770h] BYREF
  FILE *Stream; // [esp+1Ch] [ebp-576Ch]
  int v13; // [esp+20h] [ebp-5768h]
  _BYTE Buf2[20]; // [esp+24h] [ebp-5764h] BYREF
  char Buffer[24]; // [esp+38h] [ebp-5750h] BYREF
  char FileName[1044]; // [esp+50h] [ebp-5738h] BYREF
  CHAR MultiByteStr[1044]; // [esp+464h] [ebp-5324h] BYREF
  char Src[6400]; // [esp+878h] [ebp-4F10h] BYREF
  CHAR v19[1040]; // [esp+2178h] [ebp-3610h] BYREF
  char v20[6400]; // [esp+2588h] [ebp-3200h] BYREF
  char v21[6400]; // [esp+3E88h] [ebp-1900h] BYREF

  v11 = -1;
  v4 = 0;
  Size = 17;
  Block = nullptr;
  sub_100149D8(2, off_10405E20, 601, "Entered.");
  memset(v21, 0, sizeof(v21));
  if ( ::Stream == nullptr )
  {
    sub_100149D8(4, off_10405E20, 609, (const char *)0x6D);
    return 909;
  }
  if ( a1 == nullptr || Buf1 == nullptr || strlen(Buf1) == 0 )
  {
    sub_100149D8(4, off_10405E20, 620, (const char *)0x65);
    return 901;
  }
  if ( Str != nullptr )
  {
    if ( a4 == nullptr )
    {
      sub_100149D8(4, off_10405E20, 632, (const char *)0x65);
      return 901;
    }
    if ( *a4 < 6400 )
    {
      sub_100149D8(4, off_10405E20, 639, (const char *)0x66);
      return 902;
    }
  }
  Size = 17;
  v5 = j_unknown_libname_169(0);
  memset(Buffer, 0, 0x15u);
  sprintf_s(Buffer, 0x14u, "%I64d", v5);
  sub_100029F6(v19, a1, 1040);
  memset(FileName, 0, 0x410u);
  memset(MultiByteStr, 0, 0x412u);
  sub_1000FB93(MultiByteStr, 1040);
  sprintf_s(FileName, 0x410u, "%s%s%s", MultiByteStr, "SFNT", Buffer);
  fseek(::Stream, 0, 0);
  ++dword_1051D820;
  Stream = (FILE *)sub_10019E86(FileName, "w+t");
  if ( Stream != nullptr )
  {
    memset(Src, 0, sizeof(Src));
    sub_1002772B(&v11);
    v6 = 0;
    while ( fgets(Src, 6400, ::Stream) != nullptr )
    {
      ++dword_1051D820;
      memmove(v20, Src, 0x1900u);
      if ( sub_1005BA91(v11, Src, v21, 6400, &Block, 0, nullptr, 0) != 0
        || Block == nullptr
        || (free(Block), Block = nullptr, memset(Buf2, 0, 0x11u), Size = 17, sub_1005B950(Src, Buf2, (int *)&Size) != 0)
        || memcmp(Buf1, Buf2, Size) != 0 )
      {
        v7 = strlen(v20);
        if ( v7 == 0 || v19[v7 + 1039] == 10 )
          sub_102B4D34(Stream, "%s", v20);
        else
          sub_102B4D34(Stream, "%s\n", v20);
      }
      else if ( v6 == 0 )
      {
        if ( Str != nullptr && a4 != nullptr )
        {
          sub_100153A5(Src, 35);
          sub_100029F6(Str, Src, *a4);
          *a4 = strlen(Str);
        }
        v13 = 1;
        v6 = 1;
      }
      memset(Src, 0, sizeof(Src));
    }
    sub_10027726(&v11);
    fclose(Stream);
    if ( v6 == 0 )
    {
      sub_100149D8(4, off_10405E20, 754, (const char *)0x7C);
      v4 = 924;
      remove(FileName);
      return v4;
    }
    sub_1005BB98();
    if ( sub_1005C4B6(FileName, v19) == 0 )
    {
      sub_100149D8(2, off_10405E20, 800, "Leaving, no errors.");
      return v4;
    }
    sub_100149D8(4, off_10405E20, 793, (const char *)0x124);
  }
  else
  {
    sub_100149D8(4, off_10405E20, 671, (const char *)0x6B);
  }
  return 907;
}
