int **__cdecl sub_101DA1E0(int a1, int a2, int a3)
{
  _DWORD *v3; // ebx
  int **v4; // esi
  int *v5; // edi
  int i; // ebp
  int v7; // edi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int *v11; // eax
  int **v13; // [esp+10h] [ebp-10h]
  _BYTE v14[4]; // [esp+14h] [ebp-Ch] BYREF
  int v15; // [esp+18h] [ebp-8h]
  int v16; // [esp+1Ch] [ebp-4h]

  LOBYTE(v3) = 0;
  v4 = (int **)sub_10157D30((int)&unk_103B8B78);
  v13 = v4;
  if ( v4 != nullptr )
  {
    v5 = (int *)a3;
    for ( i = 0; i < sub_10147B80(a3); v4 = v13 )
    {
      v7 = sub_10147D40(v5, i);
      if ( strncmp(*(const char **)(v7 + 4), "permitted", 9u) == 0 && *(_BYTE *)((v8 = *(_DWORD *)(v7 + 4)) + 9) != 0 )
      {
        v9 = v8 + 10;
      }
      else
      {
        if ( strncmp(*(const char **)(v7 + 4), "excluded", 8u) != 0 || *(_BYTE *)((v10 = *(_DWORD *)(v7 + 4)) + 8) == 0 )
        {
          sub_100F7360(34, 147, 143, (int)"crypto\\x509v3\\v3_ncons.c", 127);
          goto LABEL_18;
        }
        ++v4;
        v9 = v10 + 9;
      }
      v15 = v9;
      v16 = *(_DWORD *)(v7 + 8);
      v3 = (_DWORD *)sub_10157D30((int)&unk_103B8B34);
      if ( v3 == nullptr )
        goto LABEL_17;
      if ( sub_101E3740(*v3, a1, a2, v14, 1) == 0 )
        goto LABEL_18;
      if ( *v4 == nullptr )
      {
        v11 = sub_10147B00();
        *v4 = v11;
        if ( v11 == nullptr )
          goto LABEL_17;
      }
      if ( sub_10147C10(*v4, (int)v3) == 0 )
        goto LABEL_17;
      v5 = (int *)a3;
      LOBYTE(v3) = 0;
      ++i;
    }
    return v4;
  }
  else
  {
LABEL_17:
    sub_100F7360(34, 147, 65, (int)"crypto\\x509v3\\v3_ncons.c", 146);
LABEL_18:
    sub_101582E0((char)v13, (int)&unk_103B8B78);
    sub_101582E0((char)v3, (int)&unk_103B8B34);
    return nullptr;
  }
}
