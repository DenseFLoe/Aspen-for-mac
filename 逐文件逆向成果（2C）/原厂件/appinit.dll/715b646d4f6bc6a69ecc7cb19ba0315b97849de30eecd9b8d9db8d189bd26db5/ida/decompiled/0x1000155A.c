int __cdecl sub_1000155A(char *Str, char *Buffer, unsigned int a3)
{
  size_t v3; // eax
  int v5[5]; // [esp+Ch] [ebp-11Ch] BYREF
  char v6[264]; // [esp+20h] [ebp-108h] BYREF

  if ( Str == nullptr || Buffer == nullptr || a3 < 0x105 )
    return 1;
  memset(v5, 0, 0x11u);
  memset(v6, 0, 0x105u);
  v3 = strlen(Str);
  if ( sub_10003594(Str, v3, (int)v5, 16) != 0 )
    return -1;
  sub_1000149F((int)v5, 16, (int)v6, 260);
  sprintf_s(Buffer, a3 - 1, "%s%s%s", "SFNT", v6, ".lck");
  Buffer[a3 - 1] = 0;
  return 0;
}
