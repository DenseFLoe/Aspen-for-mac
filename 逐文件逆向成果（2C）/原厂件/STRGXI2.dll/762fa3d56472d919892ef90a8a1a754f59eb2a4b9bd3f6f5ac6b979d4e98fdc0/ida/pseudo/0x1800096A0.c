__int64 __fastcall sub_1800096A0(char *Source, char *a2)
{
  DWORD CurrentProcessId; // eax
  __int64 v5; // rbx
  DWORD v6; // ebp
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rbp
  void *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rax
  bool v14; // zf
  char *v15; // rax
  __int64 v17; // r8
  __int64 v18; // rax
  char *v19; // rax

  sub_180008F80();
  CurrentProcessId = GetCurrentProcessId();
  v5 = qword_1804EE9D8;
  v6 = CurrentProcessId;
  if ( (unsigned int)sub_180024DA0(qword_1804EE9D8) != 0 )
    return sub_180026340(3355447303LL, 0);
  if ( sub_180024DB0(v5) != 0 && *(_DWORD *)sub_180024DB0(v5) == v6 )
  {
    v7 = sub_180024DB0(v5);
  }
  else
  {
    v8 = sub_180024DF0(v5);
    v7 = sub_180009830(v8, v6);
  }
  v9 = v7;
  if ( v7 == 0 )
    return sub_180026340(3355447303LL, 0);
  v10 = *(void **)(v7 + 48);
  if ( v10 != nullptr )
    free(v10);
  v11 = *(void **)(v9 + 56);
  if ( v11 != nullptr )
    free(v11);
  v12 = -1;
  if ( Source != nullptr && *Source != 0 )
  {
    v13 = -1;
    do
      v14 = Source[++v13] == 0;
    while ( !v14 );
    v15 = (char *)sub_180025470((unsigned int)(v13 + 1));
    *(_QWORD *)(v9 + 48) = v15;
    if ( v15 == nullptr )
      goto LABEL_16;
    v17 = -1;
    do
      ++v17;
    while ( Source[v17] != 0 );
    strncpy(v15, Source, v17 + 1);
  }
  else
  {
    *(_QWORD *)(v9 + 48) = 0;
  }
  if ( a2 != nullptr && *a2 != 0 )
  {
    v18 = -1;
    do
      v14 = a2[++v18] == 0;
    while ( !v14 );
    v19 = (char *)sub_180025470((unsigned int)(v18 + 1));
    *(_QWORD *)(v9 + 56) = v19;
    if ( v19 == nullptr )
    {
LABEL_16:
      sub_180008780(18);
      return sub_180026340(3355447303LL, 0);
    }
    do
      v14 = a2[++v12] == 0;
    while ( !v14 );
    strncpy(v19, a2, v12 + 1);
    return 0;
  }
  else
  {
    *(_QWORD *)(v9 + 56) = 0;
    return 0;
  }
}
