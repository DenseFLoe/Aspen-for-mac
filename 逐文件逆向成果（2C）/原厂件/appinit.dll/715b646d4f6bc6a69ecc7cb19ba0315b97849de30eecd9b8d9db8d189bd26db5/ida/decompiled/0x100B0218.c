int __cdecl sub_100B0218(int a1, unsigned int a2, int a3, void *a4, size_t Size, void *a6, void *a7)
{
  int v7; // esi
  _DWORD Src[14]; // [esp+0h] [ebp-54h] BYREF
  _DWORD v10[7]; // [esp+38h] [ebp-1Ch] BYREF

  if ( a4 == nullptr || Size > 0x10 || a6 == nullptr )
    return 3501;
  memset(v10, 0, sizeof(v10));
  v10[0] = 0;
  v7 = sub_1004DA5F(a1, a2, 6, a3, a4, Size, (char *)Src);
  if ( v7 == 0 )
  {
    Src[13] = -1;
    v7 = sub_10022351((int)Src, v10);
    if ( v7 == 0 )
    {
      v7 = sub_100AFB86(Src, v10, a6);
      if ( v7 == 0 && a7 != nullptr )
        memmove(a7, Src, 0x38u);
    }
  }
  sub_10022285((int)Src, v10);
  return v7;
}
