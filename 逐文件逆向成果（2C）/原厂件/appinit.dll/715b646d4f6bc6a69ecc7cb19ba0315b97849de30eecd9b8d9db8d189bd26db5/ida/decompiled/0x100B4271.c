int __cdecl sub_100B4271(int a1, size_t a2, size_t a3, void *Src, size_t Size, _DWORD *a6, size_t a7)
{
  int v7; // esi
  void *v8; // edi
  int v9; // ebp
  char *v10; // eax
  void *v11; // ebx
  char *v12; // eax
  char *v13; // ebx
  void *v14; // eax
  char *Block; // [esp+Ch] [ebp-14h]
  _BYTE Buf1[8]; // [esp+10h] [ebp-10h] BYREF
  _BYTE Buf2[8]; // [esp+18h] [ebp-8h] BYREF

  v7 = 0;
  v8 = nullptr;
  v9 = sub_100B5BA0(1);
  if ( v9 >= 0 && v9 >= Size + 8 )
  {
    v10 = (char *)sub_10014645(v9 + 2);
    v11 = v10;
    Block = v10;
    if ( v10 == nullptr )
      return 3509;
    memset(v10, 0, v9);
    if ( Src != nullptr )
      memmove(v11, Src, Size);
    v12 = (char *)malloc(a3);
    v13 = v12;
    if ( v12 == nullptr )
      goto LABEL_8;
    memset(v12, 0, 4u);
    if ( sub_10019157(v13, a2, a3) != 0 )
      goto LABEL_10;
    memset(Buf1, 0, sizeof(Buf1));
    memmove(Buf1, v13, 8u);
    v14 = malloc(a7);
    v8 = v14;
    if ( v14 == nullptr )
    {
LABEL_8:
      v7 = 3509;
      goto LABEL_16;
    }
    memset(v14, 0, a7);
    memmove(v8, v13 + 8, a7);
    memmove(&Block[Size], Buf1, 8u);
    if ( sub_100B5C2C(1, a1 + 12, 16, Block, v9, (int)v8, a7) != 0
      || sub_100B5EA8(1, v8, a7, Buf2, 8) != 0
      || memcmp(Buf1, Buf2, 8u) != 0 )
    {
LABEL_10:
      v7 = 3508;
    }
    else
    {
      *a6 = v8;
    }
LABEL_16:
    free(Block);
    if ( v7 != 0 && v8 != nullptr )
      free(v8);
    if ( v13 != nullptr )
      free(v13);
    return v7;
  }
  return 3501;
}
