void **__thiscall sub_10212050(void **this, size_t Size, int a3, char a4)
{
  int v4; // eax
  void *v6; // [esp+18h] [ebp-40h]
  void *Block; // [esp+24h] [ebp-34h] BYREF
  unsigned int v8; // [esp+28h] [ebp-30h]
  void *v9; // [esp+2Ch] [ebp-2Ch]
  void *v10; // [esp+30h] [ebp-28h]
  void *v11; // [esp+34h] [ebp-24h]
  unsigned int v12; // [esp+38h] [ebp-20h] BYREF
  void *v13; // [esp+3Ch] [ebp-1Ch]
  size_t v14; // [esp+40h] [ebp-18h]
  void **v15; // [esp+44h] [ebp-14h]
  char v16; // [esp+4Ah] [ebp-Eh]
  char v17; // [esp+4Bh] [ebp-Dh]
  int v18; // [esp+54h] [ebp-4h]

  v15 = this;
  if ( Size > sub_102192A0(this) )
    unknown_libname_19();
  v8 = (unsigned int)v15[5];
  v4 = sub_102192A0(v15);
  v10 = (void *)sub_10218380(Size, v15[5], v4);
  v14 = (size_t)v10 + 1;
  v16 = 0;
  if ( (unsigned int)v10 + 1 < 0x1000 )
  {
    if ( v14 != 0 )
      v13 = operator new(v14);
    else
      v13 = nullptr;
  }
  else
  {
    v13 = (void *)sub_101F5BF0(v14);
  }
  v11 = v13;
  v15[4] = (void *)Size;
  v15[5] = v10;
  v9 = v11;
  memset(v11, a4, Size);
  v17 = 0;
  *((_BYTE *)v11 + Size) = 0;
  if ( v8 < 0x10 )
  {
    *v15 = v11;
  }
  else
  {
    v6 = *v15;
    v12 = v8 + 1;
    Block = v6;
    v18 = 0;
    if ( v8 + 1 >= 0x1000 )
      std::_Adjust_manually_vector_aligned(&Block, &v12);
    operator delete(Block);
    v18 = -1;
    *v15 = v11;
  }
  return v15;
}
