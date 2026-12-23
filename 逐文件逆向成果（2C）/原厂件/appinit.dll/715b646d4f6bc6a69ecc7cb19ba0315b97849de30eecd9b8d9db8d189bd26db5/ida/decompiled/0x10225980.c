void __thiscall sub_10225980(int *this, char *a2, int a3, int a4, int a5, int a6, unsigned int a7)
{
  size_t v7; // [esp+4h] [ebp-54h]
  int v8; // [esp+Ch] [ebp-4Ch]
  size_t v9; // [esp+10h] [ebp-48h]
  size_t Size; // [esp+20h] [ebp-38h]
  int v11; // [esp+28h] [ebp-30h]
  char *v12; // [esp+38h] [ebp-20h]

  v11 = sub_1021FE00(this, ";", 0xFFFFFFFF);
  if ( *(this + 4) != 0 && v11 != *(this + 4) - 1 )
  {
    Size = strlen(";");
    sub_10200730((size_t *)this, (void *)";", Size);
  }
  v12 = (char *)&a2;
  if ( a7 >= 0x10 )
    v12 = a2;
  v9 = strlen(v12);
  sub_10200730((size_t *)this, v12, v9);
  v8 = *(this + 4);
  if ( sub_1021FE00(this, ";", 0xFFFFFFFF) != v8 - 1 )
  {
    v7 = strlen(";");
    sub_10200730((size_t *)this, (void *)";", v7);
  }
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(&a2);
}
