int __cdecl sub_100B4414(int a1, void *a2, size_t a3, void *Src, size_t Size, void **a6, size_t *a7)
{
  int v7; // ebx
  char *v8; // esi
  void *v9; // edi
  int v10; // ebp
  char *v11; // eax
  int v12; // eax
  void *v13; // eax
  char *Block; // [esp+10h] [ebp-10h]
  int v16; // [esp+14h] [ebp-Ch]
  _BYTE v17[8]; // [esp+18h] [ebp-8h] BYREF

  v7 = 0;
  v8 = nullptr;
  v9 = nullptr;
  v10 = sub_100B5BA0(1);
  if ( v10 < 0 || v10 < Size + 8 )
    return 3501;
  v11 = (char *)sub_10014645(v10 + 2);
  Block = v11;
  if ( v11 == nullptr )
    return 3509;
  memset(v11, 0, v10);
  if ( Src != nullptr )
    memmove(Block, Src, Size);
  if ( sub_100B5EA8(1, a2, a3, v17, 8) != 0
    || (memmove(&Block[Size], v17, 8u), sub_100B5C2C(1, a1 + 12, 16, Block, v10, (int)a2, a3) != 0) )
  {
    v7 = 3508;
  }
  else
  {
    v8 = (char *)malloc(a3 + 9);
    if ( v8 == nullptr )
      goto LABEL_11;
    memset(v8, 0, a3 + 9);
    memmove(v8, v17, 8u);
    memmove(v8 + 8, a2, a3);
    v16 = (int)(8 * (a3 + 8)) / 5;
    v9 = malloc(v16 + 4);
    if ( v9 == nullptr )
      goto LABEL_11;
    memset(v9, 0, v16 + 2);
    v12 = sub_100190B2((int)v9, v8, a3 + 8);
    if ( v12 > 0 )
      *a7 = v12 + 1;
    v13 = malloc(*a7);
    *a6 = v13;
    if ( v13 != nullptr )
    {
      memset(v13, 0, *a7);
      memmove(*a6, v9, *a7 - 1);
      *((char *)*a6 + *a7 - 1) = 0;
    }
    else
    {
LABEL_11:
      v7 = 3509;
    }
  }
  free(Block);
  if ( v8 != nullptr )
    free(v8);
  if ( v9 != nullptr )
    free(v9);
  return v7;
}
