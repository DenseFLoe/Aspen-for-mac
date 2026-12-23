void *__cdecl sub_1019B090(void *a1, int a2, size_t Size)
{
  size_t v3; // esi
  void *result; // eax
  _DWORD v5[14]; // [esp+8h] [ebp-70h] BYREF
  _DWORD v6[14]; // [esp+40h] [ebp-38h] BYREF

  if ( Size != 0 )
  {
    v3 = 56 * (Size / 0x38);
    if ( v3 == Size )
      v3 -= 56;
    sub_1019B5A0(v5, v3 + a2, Size - v3);
    if ( Size == 56 )
    {
      sub_1019B330(a1, v5, &unk_10396218);
      sub_1019B330(a1, a1, &unk_103962C4);
      return sub_10141B90(v5, 0x38u);
    }
    else
    {
      while ( v3 != 0 )
      {
        v3 -= 56;
        sub_1019B330(v5, v5, &unk_103962C4);
        sub_1019AFC0(v6, v3 + a2);
        sub_1019AE60(v5, (int)v5, (int)v6);
      }
      qmemcpy(a1, v5, 56);
      sub_10141B90(v5, 0x38u);
      return sub_10141B90(v6, 0x38u);
    }
  }
  else
  {
    qmemcpy(a1, unk_10396250, 56);
  }
  return result;
}
