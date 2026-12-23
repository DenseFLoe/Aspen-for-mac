__int64 __fastcall sub_1800964F0(int *a1, char **a2)
{
  __int64 v2; // rax
  char **v3; // rbx
  int v5; // edi
  __int64 v7; // rsi
  __int64 v8; // r12
  char *v9; // r15
  __int64 v10; // rax
  __int64 v12; // rdx
  char *v13; // rax
  char v14; // cl
  __int64 v15; // rdi
  __int64 v16; // rbx

  v2 = *a1;
  v3 = a2;
  v5 = 0;
  if ( (unsigned int)v2 > 0x63 )
    return 821;
  if ( qword_180526520[v2] == 0 )
    return 821;
  if ( a2 == nullptr )
    return 810;
  v7 = 0;
  if ( *a2 != nullptr )
  {
    v8 = 184LL - (_QWORD)a2;
    while ( 1 )
    {
      v9 = (char *)v3 + v8;
      v10 = -1;
      while ( (*v3)[++v10] != 0 )
        ;
      *(_QWORD *)&v9[qword_180526520[*a1]] = sub_180025470((unsigned int)(v10 + 1));
      v12 = *(_QWORD *)&v9[qword_180526520[*a1]];
      if ( v12 == 0 )
        break;
      v13 = *v3;
      do
      {
        v14 = *v13;
        ++v12;
        ++v13;
        *(_BYTE *)(v12 - 1) = v14;
      }
      while ( v14 != 0 );
      ++v7;
      ++v5;
      ++v3;
      if ( v7 == 3 || *v3 == nullptr )
        goto LABEL_14;
    }
    if ( qword_180526520[*a1] != 0 )
    {
      v15 = v5 - 1;
      if ( (int)v15 >= 0 )
      {
        v16 = 8LL * (int)v15 + 184;
        do
        {
          free(*(void **)(qword_180526520[*a1] + v16));
          --v15;
          v16 -= 8;
          *(_QWORD *)(v16 + qword_180526520[*a1] + 8) = 0;
        }
        while ( v15 >= 0 );
      }
    }
    return 818;
  }
  else
  {
LABEL_14:
    *(_QWORD *)(qword_180526520[*a1] + 8LL * v5 + 184) = 0;
    return 0;
  }
}
