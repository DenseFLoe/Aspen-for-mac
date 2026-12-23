int __cdecl sub_100B6E90(char *a1)
{
  void *v2; // eax
  void *v3; // ebx
  size_t v4; // esi
  FILE *Stream; // [esp+4h] [ebp-18h] BYREF
  void *Block; // [esp+8h] [ebp-14h]
  fpos_t Position; // [esp+Ch] [ebp-10h] BYREF
  int v8; // [esp+18h] [ebp-4h]

  Stream = nullptr;
  Position = 0;
  dword_1054E138 = sub_100EE890(0);
  if ( dword_1054E138 == 0 )
    return 0;
  memset(&unk_1054E180, 0, 0x40u);
  memset(&unk_1054E220, 0, 0x40u);
  memset(&unk_1054E1C0, 0, 0x40u);
  dword_1054E200 = 0;
  dword_1053A65C = 0;
  if ( byte_1051E598 != 0 )
  {
    fopen_s(&Stream, &byte_1051E598, "rb");
    byte_1051E598 = 0;
  }
  else
  {
    fopen_s(&Stream, "sntlconfig.xml", "rb");
  }
  if ( Stream == nullptr )
  {
    sub_100EC810(dword_1054E138);
    return 0;
  }
  if ( fseek(Stream, 0, 2) != 0 || (fgetpos(Stream, &Position), fseek(Stream, 0, 0) != 0) )
  {
    fclose(Stream);
    return 0;
  }
  else
  {
    v2 = malloc(Position + 1);
    v3 = v2;
    Block = v2;
    if ( v2 != nullptr )
    {
      memset(v2, 0, Position + 1);
      v4 = fread(v3, 1u, Position, Stream);
      v8 = 0;
      fclose(Stream);
      sub_100EABC0(dword_1054E138, sub_100B6D70, sub_100B6BD0);
      if ( sub_100ECA10(dword_1054E138, v3, v4, v4) != 0 )
      {
        memset(a1, 0, 0x40u);
        memset(a1 + 64, 0, 0x40u);
        memset(a1 + 128, 0, 0x40u);
        memset(a1 + 192, 0, 0x40u);
        qmemcpy(a1, unk_1054E140, 64);
        qmemcpy(a1 + 64, unk_1054E180, 64);
        qmemcpy(a1 + 128, unk_1054E220, 64);
        qmemcpy(a1 + 192, unk_1054E1C0, 64);
        *((_DWORD *)a1 + 64) = dword_1054E200;
        *((_DWORD *)a1 + 65) = dword_1053A65C;
        sub_100EC810(dword_1054E138);
        free(Block);
        return 1;
      }
      else
      {
        free(v3);
        sub_100EC810(dword_1054E138);
        return 0;
      }
    }
    else
    {
      sub_100EC810(dword_1054E138);
      fclose(Stream);
      return 0;
    }
  }
}
