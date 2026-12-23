int __cdecl sub_10198C60(int *a1)
{
  int *v1; // esi
  void *v2; // eax
  int v3; // edi
  int v4; // ebx
  int *v5; // eax
  unsigned int v6; // esi
  void *Block; // [esp+10h] [ebp-Ch] BYREF
  int v9; // [esp+14h] [ebp-8h]
  int v10; // [esp+18h] [ebp-4h] BYREF

  v1 = nullptr;
  v9 = -1;
  v2 = sub_10147B00();
  Block = v2;
  if ( v2 == nullptr )
    goto LABEL_13;
  v3 = 0;
  if ( sub_10147B80(*a1) <= 0 )
  {
LABEL_9:
    v6 = sub_10159E30(&Block, 0, (int)&unk_10395DEC, -1, -1);
    if ( sub_1018A850(a1[2], v6) == 0 )
      goto LABEL_12;
    v10 = *(_DWORD *)(a1[2] + 4);
    sub_10159E30(&Block, (int)&v10, (int)&unk_10395DEC, -1, -1);
    sub_10147BB0(Block, (void (__cdecl *)(_DWORD))sub_10198A10);
    a1[1] = 0;
    return v6;
  }
  while ( 1 )
  {
    v4 = sub_10147D40((int *)*a1, v3);
    if ( *(_DWORD *)(v4 + 8) != v9 )
      break;
LABEL_7:
    if ( sub_10147C10(v1, v4) == 0 )
      goto LABEL_12;
    if ( ++v3 >= sub_10147B80(*a1) )
      goto LABEL_9;
  }
  v5 = sub_10147B00();
  v1 = v5;
  if ( v5 != nullptr )
  {
    if ( sub_10147C10((int *)Block, (int)v5) != 0 )
    {
      v9 = *(_DWORD *)(v4 + 8);
      goto LABEL_7;
    }
    sub_10147A00((void **)v1);
  }
LABEL_12:
  v2 = Block;
LABEL_13:
  sub_10147BB0(v2, (void (__cdecl *)(_DWORD))sub_10198A10);
  sub_100F7360(13, 203, 65, (int)"crypto\\x509\\x_name.c", 276);
  return -1;
}
