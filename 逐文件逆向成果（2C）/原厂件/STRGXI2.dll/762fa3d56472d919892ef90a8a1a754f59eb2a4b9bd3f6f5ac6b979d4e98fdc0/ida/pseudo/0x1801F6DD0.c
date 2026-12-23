__int64 __fastcall sub_1801F6DD0(__int64 a1, char *a2, char *a3, char **a4)
{
  char *v8; // rax
  char *v9; // rsi
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // rcx
  char v14; // al
  void *v15; // rcx

  v8 = (char *)sub_18019E280(0x80u);
  v9 = v8;
  if ( v8 == nullptr )
  {
    sub_1801EBB00(a1, (__int64)&off_1804E4690, 14, 2);
    return 14;
  }
  v11 = v8 - a2;
  do
  {
    v12 = *a2++;
    a2[v11 - 1] = v12;
  }
  while ( v12 != 0 );
  v13 = v9 - a3;
  do
  {
    v14 = *a3++;
    a3[v13 + 76] = v14;
  }
  while ( v14 != 0 );
  if ( (unsigned int)sub_1801B08A0(a1, 0, (_QWORD *)v9 + 13) != 0 )
    goto LABEL_11;
  if ( (unsigned int)sub_1801B0990(a1, 0, *((_QWORD *)v9 + 13), (__int64)sub_1801F8E70) != 0 )
  {
    v15 = *((void **)v9 + 13);
    if ( v15 != nullptr )
    {
      free(v15);
      *((_QWORD *)v9 + 13) = 0;
    }
LABEL_11:
    free(v9);
    sub_1801EBB00(a1, (__int64)&off_1804E4690, 11, 2);
    return 11;
  }
  *((_QWORD *)v9 + 14) = 0;
  *((_QWORD *)v9 + 15) = 0;
  *a4 = v9;
  return 0;
}
