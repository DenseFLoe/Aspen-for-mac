_BYTE *__cdecl sub_101B6DD0(char *Src, size_t Size, _BYTE *a3)
{
  _BYTE *v3; // esi
  _BYTE *result; // eax
  int v5[24]; // [esp+4h] [ebp-60h] BYREF

  v3 = &unk_1053E494;
  if ( a3 != nullptr )
    v3 = a3;
  result = (_BYTE *)sub_10143AC0(v5);
  if ( result != nullptr )
  {
    sub_10143B00(v5, Src, Size);
    sub_10143980(v3, v5);
    sub_10141B90(v5, 0x60u);
    return v3;
  }
  return result;
}
