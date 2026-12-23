__int64 __fastcall sub_180007A10(char *Source, unsigned int a2)
{
  DWORD CurrentProcessId; // eax
  __int64 v6; // rsi
  int v7; // eax
  void *v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rax
  bool v11; // zf
  char *v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // ebx

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  sub_180025630(2, off_180476250[0], 1398, "( %s, %d )", Source, a2);
  sub_180008F80();
  CurrentProcessId = GetCurrentProcessId();
  v6 = sub_180009830(qword_1804EE9D8, CurrentProcessId);
  if ( v6 == 0 )
  {
LABEL_14:
    v13 = 3355447303LL;
LABEL_19:
    v14 = sub_180026340(v13, 0);
    goto LABEL_20;
  }
  if ( a2 > 8 || (v7 = 279, !_bittest(&v7, (unsigned __int8)a2)) )
  {
    v13 = 11;
    goto LABEL_19;
  }
  v8 = *(void **)(v6 + 88);
  *(_DWORD *)(v6 + 96) = a2;
  if ( v8 != nullptr )
    free(v8);
  if ( Source != nullptr && *Source != 0 )
  {
    v9 = -1;
    v10 = -1;
    do
      v11 = Source[++v10] == 0;
    while ( !v11 );
    v12 = (char *)sub_180025470((unsigned int)(v10 + 1));
    *(_QWORD *)(v6 + 88) = v12;
    if ( v12 != nullptr )
    {
      do
        v11 = Source[++v9] == 0;
      while ( !v11 );
      strncpy(v12, Source, v9 + 1);
      v14 = 0;
      goto LABEL_20;
    }
    sub_180008780(18);
    goto LABEL_14;
  }
  v14 = 0;
  *(_QWORD *)(v6 + 88) = 0;
LABEL_20:
  if ( dword_1804F2CF0 != 0 )
    v14 = 0xC8001007;
  sub_180025580(1);
  return v14;
}
