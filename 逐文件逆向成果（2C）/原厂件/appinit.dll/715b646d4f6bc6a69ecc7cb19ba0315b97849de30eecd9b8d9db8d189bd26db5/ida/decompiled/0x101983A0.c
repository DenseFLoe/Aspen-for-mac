int __cdecl sub_101983A0(int ***a1, const void **a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  const void *v8; // edi
  int v9; // eax
  int result; // eax
  int ***v11; // ebx
  int v12; // eax
  int **v13; // esi
  int v14; // ebp
  int *v15; // ebx
  int v16; // edi
  int v17; // eax
  int v18; // edi
  const void *v19; // eax
  void *Block; // [esp+4h] [ebp-Ch] BYREF
  _BYTE *v21; // [esp+8h] [ebp-8h] BYREF
  void *v22; // [esp+Ch] [ebp-4h] BYREF

  v8 = *a2;
  v9 = a3;
  if ( a3 > 0x100000 )
    v9 = 0x100000;
  v21 = *a2;
  Block = nullptr;
  v22 = nullptr;
  result = sub_101586F0((int)&Block, (int)&v21, v9, (int)&unk_10395DEC, a5, a6, a7, a8);
  if ( result > 0 )
  {
    v11 = a1;
    if ( *a1 != nullptr )
      sub_10198630(a1);
    v12 = sub_101985B0(&v22);
    v13 = (int **)v22;
    if ( v12 != 0 && sub_1018A850(*((_DWORD *)v22 + 2), v21 - (_BYTE *)v8) != 0 )
    {
      memmove((void *)v13[2][1], v8, v21 - (_BYTE *)v8);
      v14 = 0;
      if ( sub_10147B80((int)Block) <= 0 )
      {
LABEL_14:
        v18 = sub_10198A40(v13);
        if ( v18 != 0 )
        {
          sub_10147BB0(Block, (void (__cdecl *)(_DWORD))sub_10198A10);
          v13[1] = nullptr;
          v19 = v21;
          *v11 = v13;
          *a2 = v19;
          return v18;
        }
      }
      else
      {
        while ( 1 )
        {
          v15 = (int *)sub_10147D40((int *)Block, v14);
          v16 = 0;
          if ( sub_10147B80((int)v15) > 0 )
            break;
LABEL_12:
          if ( ++v14 >= sub_10147B80((int)Block) )
          {
            v11 = a1;
            goto LABEL_14;
          }
        }
        while ( 1 )
        {
          v17 = sub_10147D40(v15, v16);
          *(_DWORD *)(v17 + 8) = v14;
          if ( sub_10147C10(*v13, v17) == 0 )
            break;
          sub_10147C60(v15, v16++, 0);
          if ( v16 >= sub_10147B80((int)v15) )
            goto LABEL_12;
        }
      }
    }
    if ( v13 != nullptr )
      sub_101582E0((char)v13, (int)&unk_10395E24);
    sub_10147BB0(Block, (void (__cdecl *)(_DWORD))sub_10198A20);
    sub_100F7360(13, 158, 58, (int)"crypto\\x509\\x_name.c", 206);
    return 0;
  }
  return result;
}
