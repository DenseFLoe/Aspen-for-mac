void __cdecl sub_102136B0(void **Src)
{
  size_t v1; // [esp+8h] [ebp-54h]
  char v2; // [esp+Fh] [ebp-4Dh] BYREF
  size_t i; // [esp+10h] [ebp-4Ch]
  int v4; // [esp+14h] [ebp-48h]
  char v5; // [esp+1Bh] [ebp-41h]
  void *v6[6]; // [esp+1Ch] [ebp-40h] BYREF
  _DWORD v7[6]; // [esp+34h] [ebp-28h] BYREF
  int v8; // [esp+58h] [ebp-4h]

  v1 = (size_t)Src[4];
  sub_101F8270(v7, Src);
  v8 = 0;
  for ( i = 0; (int)i <= (int)(v1 - 1); ++i )
  {
    v4 = *(char *)sub_10218D90(i) + 2;
    if ( v4 > 254 )
      v4 = 254;
    v5 = v4;
    sub_102191E0(i, 1u, v4);
  }
  sub_10213270(v6, (int)v7, 0, v1, (int)&v2);
  LOBYTE(v8) = 1;
  sub_10213610(Src, v6);
  LOBYTE(v8) = 0;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v6);
  v8 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v7);
}
