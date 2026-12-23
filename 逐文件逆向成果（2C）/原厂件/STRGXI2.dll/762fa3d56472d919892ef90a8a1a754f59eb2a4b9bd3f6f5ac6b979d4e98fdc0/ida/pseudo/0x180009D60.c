__int64 __fastcall sub_180009D60(char *Source)
{
  char *v2; // rax
  __int64 result; // rax
  DWORD CurrentProcessId; // eax
  __int64 v5; // rax
  _QWORD *v6; // rsi
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  bool v12; // zf
  char *v13; // r9
  char *v14; // rax
  int v15; // ecx
  int v16; // edx
  char *v17; // rax
  int v18; // ecx
  int v19; // edx
  char *v20; // rax
  int v21; // ecx
  int v22; // edx
  char *v23; // rax
  int v24; // ecx
  int v25; // edx

  v2 = Source;
  if ( Source == nullptr )
    v2 = (char *)&unk_1804EE9E0;
  sub_180025630(2, off_180476260[0], 1507, aEnteredServerS, v2);
  sub_180008F80();
  if ( Source == nullptr || *Source == 0 )
    return sub_180009930();
  result = sub_18001B730(Source);
  if ( (_DWORD)result != 11 )
  {
    CurrentProcessId = GetCurrentProcessId();
    v5 = sub_180009830(qword_1804EE9D8, CurrentProcessId);
    v6 = (_QWORD *)v5;
    if ( v5 != 0 )
    {
      v7 = *(void **)(v5 + 48);
      if ( v7 != nullptr )
        free(v7);
      v8 = (void *)v6[7];
      v6[6] = 0;
      if ( v8 != nullptr )
        free(v8);
      v9 = (void *)v6[10];
      v6[7] = 0;
      if ( v9 != nullptr )
      {
        free(v9);
        v6[10] = 0;
      }
      v10 = -1;
      v11 = -1;
      do
        v12 = Source[++v11] == 0;
      while ( !v12 );
      v13 = (char *)sub_180025470((unsigned int)(v11 + 1));
      v6[10] = v13;
      if ( v13 != nullptr )
      {
        v14 = Source;
        do
        {
          v15 = (unsigned __int8)v14[aNoNet - Source];
          v16 = (unsigned __int8)*v14 - v15;
          if ( v16 != 0 )
            break;
          ++v14;
        }
        while ( v15 != 0 );
        if ( v16 == 0 )
          goto LABEL_41;
        v17 = Source;
        do
        {
          v18 = (unsigned __int8)v17[aNoNet_0 - Source];
          v19 = (unsigned __int8)*v17 - v18;
          if ( v19 != 0 )
            break;
          ++v17;
        }
        while ( v18 != 0 );
        if ( v19 == 0 )
          goto LABEL_41;
        v20 = Source;
        do
        {
          v21 = (unsigned __int8)v20[aNoNet_1 - Source];
          v22 = (unsigned __int8)*v20 - v21;
          if ( v22 != 0 )
            break;
          ++v20;
        }
        while ( v21 != 0 );
        if ( v22 == 0 )
          goto LABEL_41;
        v23 = Source;
        do
        {
          v24 = (unsigned __int8)v23[aNoNet_2 - Source];
          v25 = (unsigned __int8)*v23 - v24;
          if ( v25 != 0 )
            break;
          ++v23;
        }
        while ( v24 != 0 );
        if ( v25 != 0 )
        {
          do
            v12 = Source[++v10] == 0;
          while ( !v12 );
          strncpy(v13, Source, v10 + 1);
          return 0;
        }
        else
        {
LABEL_41:
          do
            v12 = Source[++v10] == 0;
          while ( !v12 );
          strncpy(v13, ::Source, v10 + 1);
          return 0;
        }
      }
      else
      {
        sub_180008780(18);
        return 3355447303LL;
      }
    }
    else
    {
      return 3355447303LL;
    }
  }
  return result;
}
