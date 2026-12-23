__int64 __fastcall sub_180072770(unsigned int a1)
{
  unsigned int v1; // ebx
  void **v2; // rsi
  int v4; // ebx
  __int64 v5; // r13
  __int64 v6; // rbp
  __int64 v7; // rcx
  int v8; // r12d
  __int64 v9; // r14
  __int64 v10; // rcx
  void *v11; // rcx
  __int64 v12; // rdi
  __int64 i; // rbx
  void *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  __int64 v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  int v20; // edi
  __int64 v21; // rbx
  void *v22; // rcx
  int v24; // [rsp+70h] [rbp+18h]

  v1 = a1;
  if ( a1 > 0x7CF )
    return 0xFFFFFFFFLL;
  v2 = (void **)&qword_18056F5A0[a1];
  if ( *v2 == nullptr )
    return 0;
  sub_180075240(a1);
  if ( (unsigned int)sub_1800627E0(v1) != 0 && (unsigned int)sub_18005DDD0(v1) != 0 )
  {
    v4 = 0;
    v5 = 0;
    v24 = 0;
    if ( *((int *)*v2 + 2) > 0 )
    {
      v6 = 0;
      while ( 1 )
      {
        v7 = *(_QWORD *)*v2;
        if ( v5 > 0 )
          break;
        v17 = *(_QWORD *)(v7 + v6 + 104);
        if ( v17 != 0 )
        {
          v18 = *(void **)(v17 + 80);
          if ( v18 != nullptr )
            free(v18);
          v16 = *(void **)(*(_QWORD *)*v2 + v6 + 104);
LABEL_30:
          free(v16);
LABEL_31:
          *(_QWORD *)(*(_QWORD *)*v2 + v6 + 104) = 0;
        }
        ++v4;
        ++v5;
        v6 += 112;
        v24 = v4;
        if ( v4 >= *((_DWORD *)*v2 + 2) )
          goto LABEL_33;
      }
      v8 = 0;
      if ( *(int *)(v7 + v6 + 32) > 0 )
      {
        v9 = 0;
        do
        {
          v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)*v2 + v6 + 104) + v9 + 80);
          if ( v10 != 0 )
          {
            v11 = *(void **)(v10 + 104);
            if ( v11 != nullptr )
              free(v11);
            v12 = 112;
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)*v2 + v6 + 104) + v9 + 80) + 104LL) = 0;
            do
            {
              for ( i = 1000; i != 0; --i )
              {
                v14 = *(void **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)*v2 + v6 + 104) + v9 + 80) + v12 + 104);
                if ( v14 != nullptr )
                {
                  free(v14);
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)*v2 + v6 + 104) + v9 + 80) + v12 + 104) = 0;
                }
              }
              v12 += 112;
            }
            while ( v12 < 28672 );
          }
          v15 = *(void **)(*(_QWORD *)(*(_QWORD *)*v2 + v6 + 104) + v9 + 80);
          if ( v15 != nullptr )
            free(v15);
          ++v8;
          v9 += 88;
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)*v2 + v6 + 104) + v9 - 8) = 0;
        }
        while ( v8 < *(_DWORD *)(*(_QWORD *)*v2 + v6 + 32) );
        v4 = v24;
      }
      v16 = *(void **)(*(_QWORD *)*v2 + v6 + 104);
      if ( v16 != nullptr )
        goto LABEL_30;
      goto LABEL_31;
    }
  }
  else
  {
    v20 = 0;
    if ( *((int *)*v2 + 2) <= 0 )
      goto LABEL_34;
    v21 = 0;
    do
    {
      v22 = *(void **)(*(_QWORD *)*v2 + v21 + 104);
      if ( v22 != nullptr )
        free(v22);
      ++v20;
      v21 += 112;
      *(_QWORD *)(*(_QWORD *)*v2 + v21 - 8) = 0;
    }
    while ( v20 < *((_DWORD *)*v2 + 2) );
  }
LABEL_33:
  v1 = a1;
LABEL_34:
  v19 = *(void **)*v2;
  if ( v19 != nullptr )
  {
    free(v19);
    *(_QWORD *)*v2 = 0;
  }
  sub_1800747A0(v1);
  if ( *v2 != nullptr )
    free(*v2);
  *v2 = nullptr;
  return 0;
}
