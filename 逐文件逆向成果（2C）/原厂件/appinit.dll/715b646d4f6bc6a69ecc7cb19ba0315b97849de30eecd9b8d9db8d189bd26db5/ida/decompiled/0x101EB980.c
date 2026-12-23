int *__cdecl sub_101EB980(int a1, int a2, int a3)
{
  int *v4; // ebp
  int v5; // ebx
  int v6; // eax
  _DWORD *v7; // ebp
  const char *v8; // edi
  unsigned int i; // esi
  unsigned int v10; // esi
  int v11; // eax
  int v12; // edi
  int *Block; // [esp+0h] [ebp-8h]
  char *EndPtr; // [esp+4h] [ebp-4h] BYREF

  Block = sub_10147B00();
  if ( Block == nullptr )
  {
    sub_100F7360(34, 165, 65, (int)"crypto\\x509v3\\v3_tlsf.c", 99);
    return nullptr;
  }
  v4 = (int *)a3;
  v5 = 0;
  if ( sub_10147B80(a3) > 0 )
  {
    while ( 2 )
    {
      v6 = sub_10147D40(v4, v5);
      v7 = (_DWORD *)v6;
      v8 = *(const char **)(v6 + 8);
      if ( v8 == nullptr )
        v8 = *(const char **)(v6 + 4);
      for ( i = 0; i < 2; ++i )
      {
        if ( _stricmp(v8, (&off_1040CB98)[2 * i]) == 0 )
        {
          v10 = dword_1040CB94[2 * i];
          goto LABEL_12;
        }
      }
      v10 = strtol(v8, &EndPtr, 10);
      if ( *EndPtr != 0 || v8 == EndPtr || v10 >= 0x10000 )
      {
        sub_100F7360(34, 165, 143, (int)"crypto\\x509v3\\v3_tlsf.c", 119);
        sub_100F6B60(6, "section:", *v7, ",name:", v7[1], ",value:", v7[2]);
      }
      else
      {
LABEL_12:
        v11 = sub_10157230();
        v12 = v11;
        if ( v11 != 0 && sub_10189BC0(v11, v10) != 0 && sub_10147C10(Block, v12) > 0 )
        {
          v4 = (int *)a3;
          if ( ++v5 < sub_10147B80(a3) )
            continue;
          return Block;
        }
        sub_100F7360(34, 165, 65, (int)"crypto\\x509v3\\v3_tlsf.c", 128);
      }
      break;
    }
    sub_10147BB0(Block, (void (__cdecl *)(_DWORD))sub_10157180);
    return nullptr;
  }
  return Block;
}
