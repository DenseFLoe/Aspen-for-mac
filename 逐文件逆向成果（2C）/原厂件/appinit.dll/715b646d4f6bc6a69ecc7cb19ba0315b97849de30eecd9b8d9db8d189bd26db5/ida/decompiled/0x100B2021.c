int __cdecl sub_100B2021(char *FileName, void *Src, int a3, FILE *a4, FILE *a5, unsigned int a6, FILE **a7)
{
  int result; // eax
  size_t v8; // eax
  FILE *v9; // [esp-10h] [ebp-48h]
  _BYTE DstBuf[24]; // [esp+10h] [ebp-28h] BYREF
  FILE *v11; // [esp+28h] [ebp-10h]
  FILE *v12; // [esp+30h] [ebp-8h]
  FILE *v13; // [esp+34h] [ebp-4h]

  if ( FileName == nullptr || *FileName == 0 || Src == nullptr || a7 == nullptr )
    return 3501;
  if ( sub_100B5BA0(a4) > a3 || (int)sub_100B5BA0(a4) > 16 )
    return 3508;
  memset(a7, 0, 0x38u);
  result = sub_100B33B6(FileName, (int)a5, (int)a7);
  if ( result == 0 )
  {
    if ( a6 <= 1 && (result = sub_100B3494(*a7, (int)a4, (int)Src, a3, 1, DstBuf)) != 0 && a6 == 0 || a6 == 2 )
      result = sub_100B3494(*a7, (int)a4, (int)Src, a3, 0, DstBuf);
    if ( result == 0 )
    {
      a7[10] = v11;
      a7[12] = v12;
      a7[13] = v13;
      a7[11] = a4;
      a7[1] = a5;
      v8 = sub_100B5BA0(a4);
      if ( v8 - 1 <= 0xF )
        memmove(a7 + 4, Src, v8);
      memmove(a7 + 8, DstBuf, 8u);
      v9 = *a7;
      a7[3] = (FILE *)40;
      a7[2] = (FILE *)((sub_100B346E(v9) - 2 * (int)a7[3]) / (unsigned int)&a7[13][1]._base);
      return 0;
    }
  }
  return result;
}
