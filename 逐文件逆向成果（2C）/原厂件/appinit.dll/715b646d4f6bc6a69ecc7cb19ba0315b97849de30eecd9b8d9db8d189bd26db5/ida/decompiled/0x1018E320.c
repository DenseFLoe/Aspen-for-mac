char *__cdecl sub_1018E320(_DWORD *Block)
{
  int v2; // ebx
  char *result; // eax
  int *v4; // edi
  int v5; // esi
  size_t v6; // eax
  size_t v7; // [esp-14h] [ebp-20h]
  int v8; // [esp+8h] [ebp-4h]
  char *Blocka; // [esp+10h] [ebp+4h]

  v8 = 0;
  v2 = *(_DWORD *)(Block[1] + 12);
  result = (char *)sub_101A8BF0((void *)v2);
  Blocka = result;
  if ( result != nullptr && *(_DWORD *)(v2 + 12) != 0 )
  {
    v4 = *(int **)(Block[1] + 8);
    v5 = 0;
    if ( sub_10147B80((int)v4) <= 0 )
    {
LABEL_6:
      sub_1018E810(Block[1]);
      v8 = 1;
    }
    else
    {
      while ( 1 )
      {
        v6 = sub_10147D40(v4, v5);
        if ( sub_1018E230((int)Block, v6) <= 0 )
          break;
        if ( ++v5 >= sub_10147B80((int)v4) )
          goto LABEL_6;
      }
      sub_100F7360(46, 125, 116, (int)"crypto\\cms\\cms_env.c", 869);
    }
    v7 = *(_DWORD *)(v2 + 20);
    *(_DWORD *)(v2 + 12) = 0;
    sub_100F46D0(*(void **)(v2 + 16), v7);
    *(_DWORD *)(v2 + 16) = 0;
    *(_DWORD *)(v2 + 20) = 0;
    if ( v8 != 0 )
    {
      return Blocka;
    }
    else
    {
      sub_10148310(Blocka);
      return nullptr;
    }
  }
  return result;
}
