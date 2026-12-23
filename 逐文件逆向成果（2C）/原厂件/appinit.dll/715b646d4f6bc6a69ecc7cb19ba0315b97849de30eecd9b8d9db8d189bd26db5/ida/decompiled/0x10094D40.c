errno_t __cdecl sub_10094D40(char *Destination, int a2)
{
  char Source[76]; // [esp+8h] [ebp-50h] BYREF

  strcat_s(Destination, 0x8Cu, "$$$");
  memset(Source, 0, 0x4Au);
  sub_100A56D0(Source, "%s%s", "7.1.0", "###");
  strcat_s(Destination, 0x8Cu, Source);
  memset(Source, 0, 0x4Au);
  sub_100A56D0(Source, "%d%s", dword_1054E280[8 * a2], "###");
  strcat_s(Destination, 0x8Cu, Source);
  memset(Source, 0, 0x4Au);
  sub_100A56D0(Source, "%d%s", dword_1054E284[8 * a2], "###");
  strcat_s(Destination, 0x8Cu, Source);
  memset(Source, 0, 0x4Au);
  sub_100A56D0(Source, "%d%s", (unsigned __int8)byte_1054E288[32 * a2], "###");
  strcat_s(Destination, 0x8Cu, Source);
  memset(Source, 0, 0x4Au);
  sub_100A56D0(Source, "%s%s", byte_10525130, "###");
  return strcat_s(Destination, 0x8Cu, Source);
}
