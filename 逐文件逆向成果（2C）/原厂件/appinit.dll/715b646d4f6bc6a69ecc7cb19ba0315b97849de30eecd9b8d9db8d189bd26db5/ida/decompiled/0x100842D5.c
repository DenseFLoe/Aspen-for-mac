int __cdecl sub_100842D5(int a1, unsigned int a2, int a3, void *a4, size_t Size, int a6, void *a7, void *a8)
{
  int v8; // esi
  char Src[52]; // [esp+4h] [ebp-54h] BYREF
  int v11; // [esp+38h] [ebp-20h]
  _DWORD v12[7]; // [esp+3Ch] [ebp-1Ch] BYREF

  if ( a4 == nullptr || Size > 0x10 || a7 == nullptr || a6 < 0 )
    return 3501;
  memset(v12, 0, sizeof(v12));
  v12[0] = 0;
  v8 = sub_1004DA5F(a1, a2, 2, a3, a4, Size, Src);
  if ( v8 == 0 )
  {
    v11 = a6;
    v8 = sub_10022351((int)Src, v12);
    if ( v8 == 0 )
    {
      v8 = sub_10084491((int)Src, v12, a7);
      if ( v8 == 0 && a8 != nullptr )
        memmove(a8, Src, 0x38u);
    }
  }
  sub_10022285((int)Src, v12);
  return v8;
}
