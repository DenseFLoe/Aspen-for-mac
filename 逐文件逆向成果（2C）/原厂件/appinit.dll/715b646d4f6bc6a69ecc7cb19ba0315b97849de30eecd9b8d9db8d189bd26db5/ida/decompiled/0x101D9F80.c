BOOL __cdecl sub_101D9F80(size_t Size, void **a2)
{
  size_t v2; // edi
  int *v3; // esi
  int v4; // eax
  int v5; // eax
  int v7; // [esp-4h] [ebp-4Ch]
  _BYTE Src[64]; // [esp+8h] [ebp-40h] BYREF

  v2 = Size;
  v3 = *(int **)(Size + 12);
  v4 = sub_10199B50(v3, 0x34u, -1);
  v5 = sub_10199B20(v3, v4);
  if ( sub_10199860(v5, 0) == 0 && sub_101E8680(v2, 0) == 0 )
  {
    v7 = 619;
LABEL_4:
    sub_100F7360(33, 136, 65, (int)"crypto\\pkcs7\\pk7_doit.c", v7);
    return false;
  }
  if ( sub_100F49F0(a2, (int)Src, &Size) == 0 )
  {
    sub_100F7360(33, 136, 6, (int)"crypto\\pkcs7\\pk7_doit.c", 626);
    return false;
  }
  if ( sub_101E86D0(v2, Src, Size) == 0 )
  {
    v7 = 630;
    goto LABEL_4;
  }
  return sub_101D92E0(v2) != 0;
}
