int __cdecl sub_1015A490(int *a1, void **a2, size_t Size, int a4, int a5, int a6)
{
  int v6; // eax
  size_t *v7; // ebp
  void *v8; // eax
  int v10; // ebx
  int *v11; // edi
  size_t v12; // eax
  int v13; // ebx
  size_t *v14; // edi
  int v15; // edi
  int *v16; // ebx
  int i; // edi
  void *v18; // [esp+10h] [ebp-Ch] BYREF
  int v19; // [esp+14h] [ebp-8h] BYREF
  void *Block; // [esp+18h] [ebp-4h]

  v18 = nullptr;
  if ( a5 != 0 && sub_10147B80((int)a1) >= 2 )
  {
    v6 = sub_10147B80((int)a1);
    v7 = (size_t *)sub_100F45E0(12 * v6);
    if ( v7 == nullptr )
      return 0;
    v8 = sub_100F45E0(Size);
    Block = v8;
    if ( v8 == nullptr )
    {
      sub_100F4610(v7);
      return 0;
    }
    v18 = v8;
    v10 = 0;
    if ( sub_10147B80((int)a1) > 0 )
    {
      v11 = (int *)(v7 + 2);
      do
      {
        v19 = sub_10147D40(a1, v10);
        *(v11 - 2) = (int)v18;
        *(v11 - 1) = sub_10159E30(&v19, (int)&v18, a4, -1, a6);
        *v11 = v19;
        ++v10;
        v11 += 3;
      }
      while ( v10 < sub_10147B80((int)a1) );
    }
    v12 = sub_10147B80((int)a1);
    qsort(v7, v12, 0xCu, sub_1015A9D0);
    v18 = *a2;
    v13 = 0;
    if ( sub_10147B80((int)a1) > 0 )
    {
      v14 = v7 + 1;
      do
      {
        memmove(v18, (const void *)*(v14 - 1), *v14);
        v18 = (char *)v18 + *v14;
        ++v13;
        v14 += 3;
      }
      while ( v13 < sub_10147B80((int)a1) );
    }
    *a2 = v18;
    if ( a5 == 2 )
    {
      v15 = 0;
      if ( sub_10147B80((int)a1) > 0 )
      {
        v16 = (int *)(v7 + 2);
        do
        {
          sub_10147C60(a1, v15++, *v16);
          v16 += 3;
        }
        while ( v15 < sub_10147B80((int)a1) );
      }
    }
    sub_100F4610(v7);
    sub_100F4610(Block);
    return 1;
  }
  else
  {
    for ( i = 0; i < sub_10147B80((int)a1); ++i )
    {
      v19 = sub_10147D40(a1, i);
      sub_10159E30(&v19, (int)a2, a4, -1, a6);
    }
    return 1;
  }
}
