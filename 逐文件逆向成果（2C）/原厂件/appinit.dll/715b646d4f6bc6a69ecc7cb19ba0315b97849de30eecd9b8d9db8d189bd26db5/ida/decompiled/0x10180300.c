void *__cdecl sub_10180300(_DWORD *a1, int a2)
{
  int v2; // eax
  unsigned int v3; // eax

  v2 = a1[56];
  if ( v2 != 0 )
  {
    *((_BYTE *)a1 + v2 + 208) = 1;
    v3 = v2 + 1;
    if ( v3 < 0x10 )
      memset((char *)a1 + v3 + 208, 0, 16 - v3);
    sub_10180510(a1, a1 + 52, 16, 0);
  }
  sub_10180890(a1, a2, a1 + 48);
  return sub_10141B90(a1, 0xF0u);
}
