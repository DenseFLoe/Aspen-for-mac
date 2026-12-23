char *__cdecl sub_100177C9(int a1)
{
  int v1; // esi
  char *v2; // eax
  char *v3; // edi

  v1 = a1;
  if ( a1 >= 256 )
    v1 = (unsigned __int8)a1;
  v2 = (char *)sub_10014645(0x10u);
  v3 = v2;
  if ( v2 != nullptr )
  {
    memset(v2, 0, 0x10u);
    strncpy(v3, (const char *)&unk_104F7DB0 + 16 * v1, 0xFu);
    return v3;
  }
  else
  {
    sub_100149D8(4, off_103ED658, 1148, (const char *)0x12);
    return nullptr;
  }
}
