_DWORD *__thiscall sub_102123F0(_DWORD *this, unsigned int a2, int a3, size_t Size, size_t a5, char a6)
{
  int v6; // eax
  void *Block; // [esp+2Ch] [ebp-48h] BYREF
  char *v9; // [esp+30h] [ebp-44h]
  unsigned int v10; // [esp+34h] [ebp-40h]
  void *Src; // [esp+38h] [ebp-3Ch]
  char *v12; // [esp+3Ch] [ebp-38h]
  char *v13; // [esp+40h] [ebp-34h]
  void *v14; // [esp+44h] [ebp-30h]
  unsigned int v15; // [esp+48h] [ebp-2Ch] BYREF
  void *v16; // [esp+4Ch] [ebp-28h]
  int v17; // [esp+50h] [ebp-24h]
  size_t v18; // [esp+54h] [ebp-20h]
  _DWORD *v19; // [esp+58h] [ebp-1Ch]
  void *v20; // [esp+5Ch] [ebp-18h]
  char **v21; // [esp+60h] [ebp-14h]
  char v22; // [esp+67h] [ebp-Dh]
  int v23; // [esp+70h] [ebp-4h]

  v19 = this;
  v21 = (char **)this;
  v17 = *(this + 4);
  if ( sub_102192A0(this) - v17 < a2 )
    unknown_libname_19();
  v13 = (char *)(a2 + v17);
  v10 = (unsigned int)v21[5];
  v6 = sub_102192A0(v19);
  v12 = (char *)sub_10218380(a2 + v17, v19[5], v6);
  v18 = (size_t)(v12 + 1);
  v22 = 0;
  if ( (unsigned int)(v12 + 1) < 0x1000 )
  {
    if ( v18 != 0 )
      v16 = operator new(v18);
    else
      v16 = nullptr;
  }
  else
  {
    v16 = (void *)sub_101F5BF0(v18);
  }
  v14 = v16;
  v21[4] = v13;
  v21[5] = v12;
  v20 = v14;
  if ( v10 < 0x10 )
  {
    memmove(v20, v21, Size);
    memset((char *)v20 + Size, a6, a5);
    memmove((char *)v20 + Size + a5, (char *)v21 + Size, v17 - Size + 1);
    *v21 = (char *)v14;
  }
  else
  {
    v9 = *v21;
    Src = v9;
    memmove(v20, v9, Size);
    memset((char *)v20 + Size, a6, a5);
    memmove((char *)v20 + Size + a5, &v9[Size], v17 - Size + 1);
    v15 = v10 + 1;
    Block = v9;
    v23 = 0;
    if ( v10 + 1 >= 0x1000 )
      std::_Adjust_manually_vector_aligned(&Block, &v15);
    operator delete(Block);
    v23 = -1;
    *v21 = (char *)v14;
  }
  return v19;
}
