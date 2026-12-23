__int64 __fastcall sub_180182A30(int a1, char *a2)
{
  __int64 v2; // rsi
  char *v5; // rax
  __int64 v6; // rdi
  DWORD CurrentProcessId; // eax
  __int64 v8; // rax
  void *v9; // rcx
  __int64 v10; // rsi
  unsigned int v11; // edi
  __int64 v12; // rax
  char *v14; // rcx
  unsigned int v15; // ecx
  char v16; // al

  v2 = a1;
  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  v5 = a2;
  if ( a2 == nullptr )
    v5 = aNull_69;
  sub_180025630(2u, off_1804D8548, 170, aDS_10, v2, v5);
  if ( (unsigned int)(v2 - 1) > 3 )
  {
    v15 = 16;
    goto LABEL_19;
  }
  v6 = sub_180008830();
  if ( v6 == 0 )
  {
    sub_180008F80();
    v6 = sub_180008830();
  }
  CurrentProcessId = j_GetCurrentProcessId();
  v8 = sub_180009830(v6, CurrentProcessId);
  if ( v8 == 0 )
  {
    v15 = 11;
    goto LABEL_19;
  }
  v9 = *(void **)(v8 + 8 * v2 + 112);
  v10 = v8 + 8 * v2;
  v11 = 0;
  if ( v9 != nullptr )
  {
    free(v9);
    *(_QWORD *)(v10 + 112) = 0;
  }
  v12 = -1;
  while ( a2[++v12] != 0 )
    ;
  v14 = (char *)sub_180025470((unsigned int)(v12 + 1));
  *(_QWORD *)(v10 + 112) = v14;
  if ( v14 == nullptr )
  {
    v15 = 0xC8001007;
LABEL_19:
    v11 = sub_180026340(v15, 0);
    goto LABEL_20;
  }
  do
  {
    v16 = *a2;
    ++v14;
    ++a2;
    *(v14 - 1) = v16;
  }
  while ( v16 != 0 );
LABEL_20:
  if ( dword_1804F2CF0 != 0 )
    v11 = 0xC8001007;
  sub_180025580(1);
  return v11;
}
