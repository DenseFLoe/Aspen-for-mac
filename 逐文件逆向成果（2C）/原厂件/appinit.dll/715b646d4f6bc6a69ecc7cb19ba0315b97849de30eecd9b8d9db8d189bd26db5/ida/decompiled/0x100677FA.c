unsigned int __cdecl sub_100677FA(char *Str, void *a2, int a3)
{
  int v3; // esi
  size_t v4; // eax
  int v5; // esi
  _BYTE Src[32]; // [esp+0h] [ebp-20h] BYREF

  if ( Str == nullptr || a2 == nullptr || a3 < 16 )
    return -2;
  v3 = sub_10067A29(a2, a3);
  v4 = strlen(Str);
  v5 = sub_1001901B(Str, v4, Src, 32) + v3;
  memmove(a2, Src, 8u);
  return v5 != 0 ? 0xFFFFFFFE : 0;
}
