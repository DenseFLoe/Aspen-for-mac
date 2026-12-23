char *__fastcall sub_10222FE0(_DWORD *a1, int a2, char *a3, int a4, int a5)
{
  char *result; // eax
  void *v6; // [esp+10h] [ebp-34h]
  char **v7; // [esp+1Ch] [ebp-28h]
  _DWORD *v8; // [esp+20h] [ebp-24h]
  void *Block[2]; // [esp+24h] [ebp-20h] BYREF
  unsigned int v10[2]; // [esp+2Ch] [ebp-18h] BYREF
  void **v11; // [esp+34h] [ebp-10h]
  int v12; // [esp+40h] [ebp-4h]

  Block[1] = a1;
  v10[1] = (unsigned int)a1;
  v11 = (void **)a1;
  v8 = a1 + 1;
  v7 = (char **)(a1 + 2);
  if ( *a1 != 0 )
  {
    v6 = *v11;
    v10[0] = 4 * ((*v7 - (_BYTE *)*v11) >> 2);
    Block[0] = v6;
    v12 = 0;
    if ( v10[0] >= 0x1000 )
      std::_Adjust_manually_vector_aligned(Block, v10);
    operator delete(Block[0]);
    v12 = -1;
  }
  *v11 = a3;
  *v8 = &a3[4 * a4];
  result = &a3[4 * a5];
  *v7 = result;
  return result;
}
