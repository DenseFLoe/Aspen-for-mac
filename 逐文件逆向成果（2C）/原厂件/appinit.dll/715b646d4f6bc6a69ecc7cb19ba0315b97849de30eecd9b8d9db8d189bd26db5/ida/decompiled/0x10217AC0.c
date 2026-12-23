_DWORD *__cdecl sub_10217AC0(_DWORD *a1, int Src, int a3, int a4, int a5, size_t a6)
{
  size_t v7; // [esp+1Ch] [ebp-54h]
  char v8; // [esp+27h] [ebp-49h] BYREF
  size_t i; // [esp+28h] [ebp-48h]
  char v10; // [esp+2Fh] [ebp-41h]
  _DWORD v11[6]; // [esp+30h] [ebp-40h] BYREF
  _DWORD v12[6]; // [esp+48h] [ebp-28h] BYREF
  int v13; // [esp+6Ch] [ebp-4h]

  v13 = 0;
  v7 = a6;
  sub_101F8270(v11, &Src);
  LOBYTE(v13) = 1;
  for ( i = 0; (int)i <= (int)(v7 - 1); ++i )
  {
    v10 = *(_BYTE *)sub_10218D90(i) - 2;
    sub_102191E0(i, 1u, v10);
  }
  sub_10213270(v12, (int)v11, 0, v7, (int)&v8);
  sub_10213010(a1);
  sub_10218A30(v12);
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v12);
  LOBYTE(v13) = 0;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v11);
  v13 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(&Src);
  return a1;
}
