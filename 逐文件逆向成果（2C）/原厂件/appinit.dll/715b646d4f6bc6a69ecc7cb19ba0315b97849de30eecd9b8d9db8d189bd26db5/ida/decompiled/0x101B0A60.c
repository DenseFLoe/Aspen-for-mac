void **__cdecl sub_101B0A60(int a1, int a2, int *a3)
{
  int *v3; // edi
  int v4; // ebp
  int v5; // esi
  void **result; // eax
  int v7; // ebx
  int v8; // esi
  int v9; // eax
  int v10; // eax
  int *v11; // eax
  int v12; // eax
  int *v13; // esi
  int v14; // eax
  _DWORD *v15; // eax
  int v16; // [esp-Ch] [ebp-28h]
  int *Block; // [esp+10h] [ebp-Ch]
  int v18; // [esp+14h] [ebp-8h]
  int v19; // [esp+18h] [ebp-4h]

  LOBYTE(v3) = 0;
  LOBYTE(v4) = 0;
  v5 = sub_10147B80((int)a3);
  v19 = v5;
  result = sub_10147B30(nullptr, v5);
  Block = (int *)result;
  if ( result != nullptr )
  {
    v7 = 0;
    if ( v5 > 0 )
    {
      v8 = a2;
      do
      {
        v9 = sub_10147D40(a3, v7);
        if ( *(_DWORD *)(v9 + 8) != 0 )
        {
          v4 = sub_101E3680(a1, v8, v9);
          if ( v4 == 0 )
            goto LABEL_17;
          v11 = (int *)sub_101AB110();
          v3 = v11;
          if ( v11 == nullptr )
            goto LABEL_16;
          if ( sub_10147C10(v11, v4) == 0 )
            goto LABEL_16;
          LOBYTE(v4) = 0;
          v12 = sub_10157D30((int)&unk_103B0A98);
          v13 = (int *)v12;
          if ( v12 == 0 )
            goto LABEL_16;
          sub_10147C10(Block, v12);
          v14 = sub_10157D30((int)&unk_103B0A40);
          *v13 = v14;
          if ( v14 == 0 )
            goto LABEL_16;
          *(_DWORD *)(v14 + 4) = v3;
          v15 = (_DWORD *)*v13;
          v8 = a2;
          *v15 = 0;
          LOBYTE(v3) = 0;
        }
        else
        {
          v10 = sub_101E38A0(v8);
          if ( v10 == 0 )
            goto LABEL_17;
          v16 = v10;
          v8 = a2;
          v18 = sub_101B1120(a2, v10);
          sub_101E38E0(a2, v16);
          if ( v18 == 0 )
            goto LABEL_17;
          sub_10147C10(Block, v18);
        }
        ++v7;
      }
      while ( v7 < v19 );
      return (void **)Block;
    }
  }
  else
  {
LABEL_16:
    sub_100F7360(34, 134, 65, (int)"crypto\\x509v3\\v3_crld.c", 285);
LABEL_17:
    sub_101AB120(v4);
    sub_101AB0E0((char)v3);
    sub_10147BB0(Block, (void (__cdecl *)(_DWORD))sub_101B1030);
    return nullptr;
  }
  return result;
}
