void __stdcall sub_10225830(size_t *Src, char *a2, int a3, int a4, int a5, int a6, unsigned int a7)
{
  size_t v7; // [esp+8h] [ebp-4Ch]
  size_t v8; // [esp+10h] [ebp-44h]
  size_t Size; // [esp+24h] [ebp-30h]
  size_t v10; // [esp+2Ch] [ebp-28h]
  char *v11; // [esp+38h] [ebp-1Ch]

  if ( Src[4] != 0 )
  {
    v10 = Src[4];
    if ( sub_1021FE00((int *)Src, ";", 0xFFFFFFFF) != v10 - 1 )
    {
      Size = strlen(";");
      sub_10200730(Src, (void *)";", Size);
    }
  }
  if ( a6 != 0 )
  {
    v11 = (char *)&a2;
    if ( a7 >= 0x10 )
      v11 = a2;
    v8 = strlen(v11);
    sub_10200730(Src, v11, v8);
  }
  else
  {
    v7 = strlen(";");
    sub_10200730(Src, (void *)";", v7);
  }
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(&a2);
}
