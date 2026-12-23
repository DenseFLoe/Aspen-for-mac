__int64 __fastcall sub_1801ED2F0(int *a1, char **a2)
{
  __int64 v2; // rax
  char **v3; // rbx
  int v5; // edi
  __int64 v6; // rsi
  __int64 v7; // r12
  char *v8; // r15
  __int64 v9; // rax
  __int64 v11; // rdx
  char *v12; // rax
  char v13; // cl
  __int64 v15; // rdi
  __int64 v16; // rbx

  v2 = *a1;
  v3 = a2;
  v5 = 0;
  if ( (unsigned int)v2 > 0x63 )
    return 821;
  if ( qword_18055D830[v2] == 0 )
    return 821;
  v6 = 0;
  if ( *a2 != nullptr )
  {
    v7 = 216LL - (_QWORD)a2;
    while ( 1 )
    {
      v8 = (char *)v3 + v7;
      v9 = -1;
      while ( (*v3)[++v9] != 0 )
        ;
      *(_QWORD *)&v8[qword_18055D830[*a1]] = sub_18019E280((unsigned int)(v9 + 1));
      v11 = *(_QWORD *)&v8[qword_18055D830[*a1]];
      if ( v11 == 0 )
        break;
      v12 = *v3;
      do
      {
        v13 = *v12;
        ++v11;
        ++v12;
        *(_BYTE *)(v11 - 1) = v13;
      }
      while ( v13 != 0 );
      ++v6;
      ++v5;
      ++v3;
      if ( v6 == 3 || *v3 == nullptr )
        goto LABEL_12;
    }
    if ( qword_18055D830[*a1] != 0 )
    {
      v15 = v5 - 1;
      if ( (int)v15 >= 0 )
      {
        v16 = 8LL * (int)v15 + 184;
        do
        {
          free(*(void **)(qword_18055D830[*a1] + v16 + 32));
          --v15;
          v16 -= 8;
          *(_QWORD *)(v16 + qword_18055D830[*a1] + 8) = 0;
        }
        while ( v15 >= 0 );
      }
    }
    return 818;
  }
  else
  {
LABEL_12:
    *(_QWORD *)(qword_18055D830[*a1] + 8LL * v5 + 216) = 0;
    return 0;
  }
}
