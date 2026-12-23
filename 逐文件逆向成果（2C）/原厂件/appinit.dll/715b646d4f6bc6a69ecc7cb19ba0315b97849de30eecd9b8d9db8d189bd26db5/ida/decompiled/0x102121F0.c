size_t *__thiscall sub_102121F0(size_t *this, size_t a2, int a3, char a4)
{
  int v4; // eax
  void *Block; // [esp+24h] [ebp-50h] BYREF
  void *v7; // [esp+28h] [ebp-4Ch]
  unsigned int v8; // [esp+2Ch] [ebp-48h]
  int v9; // [esp+30h] [ebp-44h]
  size_t v10; // [esp+34h] [ebp-40h]
  void *v11; // [esp+38h] [ebp-3Ch]
  unsigned int v12; // [esp+3Ch] [ebp-38h] BYREF
  void *v13; // [esp+40h] [ebp-34h]
  size_t v14; // [esp+44h] [ebp-30h]
  size_t *v15; // [esp+48h] [ebp-2Ch]
  void *v16; // [esp+4Ch] [ebp-28h]
  void *v17; // [esp+50h] [ebp-24h]
  size_t Size; // [esp+54h] [ebp-20h]
  char v19; // [esp+5Ah] [ebp-1Ah]
  char v20; // [esp+5Bh] [ebp-19h]
  char v21; // [esp+5Ch] [ebp-18h]
  char v22; // [esp+63h] [ebp-11h]
  char v23; // [esp+64h] [ebp-10h]
  int v24; // [esp+70h] [ebp-4h]

  v15 = this;
  v17 = this;
  Size = *(this + 4);
  if ( sub_102192A0(this) - Size < a2 )
    unknown_libname_19();
  v10 = a2 + Size;
  v8 = *((_DWORD *)v17 + 5);
  v4 = sub_102192A0(v15);
  v9 = sub_10218380(a2 + Size, v15[5], v4);
  v14 = v9 + 1;
  v19 = 0;
  if ( (unsigned int)(v9 + 1) < 0x1000 )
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
  *((_DWORD *)v17 + 4) = v10;
  *((_DWORD *)v17 + 5) = v9;
  v16 = v11;
  if ( v8 < 0x10 )
  {
    v21 = a4;
    memmove(v16, v17, Size);
    *((_BYTE *)v16 + Size) = a4;
    v20 = 0;
    *((_BYTE *)v16 + Size + 1) = 0;
    *(_DWORD *)v17 = v11;
  }
  else
  {
    v7 = *(void **)v17;
    v23 = a4;
    memmove(v16, v7, Size);
    *((_BYTE *)v16 + Size) = a4;
    v22 = 0;
    *((_BYTE *)v16 + Size + 1) = 0;
    v12 = v8 + 1;
    Block = v7;
    v24 = 0;
    if ( v8 + 1 >= 0x1000 )
      std::_Adjust_manually_vector_aligned(&Block, &v12);
    operator delete(Block);
    v24 = -1;
    *(_DWORD *)v17 = v11;
  }
  return v15;
}
