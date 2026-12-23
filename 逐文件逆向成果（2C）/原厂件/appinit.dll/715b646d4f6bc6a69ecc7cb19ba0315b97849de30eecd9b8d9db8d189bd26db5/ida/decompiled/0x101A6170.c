int __cdecl sub_101A6170(int a1, int a2, char a3, int a4, int **a5, _DWORD *a6, int a7, int a8)
{
  int v8; // ebp
  int *v9; // esi
  int v11; // ebx
  const char *v12; // eax
  const CHAR *v13; // edi
  void *v14; // ebp
  void *v15; // edi
  int v16; // eax
  void *v17; // eax
  int v18; // eax
  int v19; // eax
  void *Block; // [esp+8h] [ebp-414h] BYREF
  void *v21; // [esp+Ch] [ebp-410h] BYREF
  int v22; // [esp+10h] [ebp-40Ch] BYREF
  int v23; // [esp+14h] [ebp-408h]
  void *v24; // [esp+18h] [ebp-404h]
  _BYTE v25[1024]; // [esp+1Ch] [ebp-400h] BYREF

  v8 = 0;
  v9 = *a5;
  if ( *a5 != nullptr )
  {
LABEL_28:
    *a6 = 1;
    return sub_10147CC0(v9);
  }
  v23 = 0;
  if ( a1 != 0 )
    return 0;
  v11 = sub_101D6820(0, &a3, a4);
  if ( v11 != 0 )
  {
    v21 = nullptr;
    v22 = 0;
    Block = nullptr;
    *a6 = 1;
    if ( sub_101D63D0(v11, Default, 0) != 0 || sub_101D63D0(v11, 0, 0) != 0 )
    {
      v13 = Default;
    }
    else
    {
      v12 = (const char *)sub_101A6480(a7, v25, 1024, "PKCS12 import password", a8);
      v13 = v12;
      if ( v12 == nullptr )
      {
        sub_100F7360(44, 122, 114, (int)"crypto\\store\\loader_file.c", 232);
        goto LABEL_26;
      }
      if ( sub_101D63D0(v11, v12, strlen(v12)) == 0 )
      {
        sub_100F7360(44, 122, 113, (int)"crypto\\store\\loader_file.c", 237);
        goto LABEL_26;
      }
    }
    if ( sub_101D6840(v11, v13, &v21, &v22, &Block) != 0 )
    {
      v14 = nullptr;
      v24 = nullptr;
      v15 = nullptr;
      v9 = sub_10147B00();
      if ( v9 != nullptr )
      {
        v16 = sub_101D6F30(v21);
        v14 = (void *)v16;
        if ( v16 != 0 && sub_10147C10(v9, v16) != 0 )
        {
          v17 = (void *)sub_101D6DF0(v22);
          v24 = v17;
          if ( v17 != nullptr && sub_10147C10(v9, (int)v17) != 0 )
          {
            v23 = 1;
            v14 = nullptr;
            v24 = nullptr;
            if ( sub_10147B80((int)Block) <= 0 )
            {
LABEL_25:
              v8 = 0;
              *a5 = v9;
              goto LABEL_26;
            }
            while ( 1 )
            {
              v18 = sub_10147D40((int *)Block, 0);
              v19 = sub_101D6DF0(v18);
              v15 = (void *)v19;
              if ( v19 == 0 || sub_10147C10(v9, v19) == 0 )
                break;
              sub_10147CC0((int *)Block);
              if ( sub_10147B80((int)Block) <= 0 )
                goto LABEL_25;
            }
            v23 = 0;
          }
        }
      }
      sub_101D6D30(v15);
      sub_101D6D30(v24);
      sub_101D6D30(v14);
      sub_10147BB0(v9, (void (__cdecl *)(_DWORD))sub_101D6D30);
      sub_100F59D0(v21);
      sub_101A98B0(v22);
      sub_10147BB0(Block, (void (__cdecl *)(_DWORD))sub_101A98B0);
      v9 = nullptr;
      goto LABEL_25;
    }
  }
LABEL_26:
  sub_101D6800(v11);
  if ( v23 == 0 )
    return 0;
  if ( v9 != nullptr )
    goto LABEL_28;
  return v8;
}
