__int64 __fastcall sub_180104AF0(__int64 a1, char *a2, char *a3, char **a4)
{
  char *v8; // rax
  char *v9; // rsi
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // rcx
  char v14; // al
  void *v15; // rcx

  v8 = (char *)sub_180025470(0x78u);
  v9 = v8;
  if ( v8 == nullptr )
  {
    sub_180081F10(a1, (__int64)&off_1804ABC30, 14, 2);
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
    a3[v13 + 71] = v14;
  }
  while ( v14 != 0 );
  if ( (unsigned int)sub_1800D0A70(a1, 0, (_QWORD *)v9 + 12) != 0 )
    goto LABEL_11;
  if ( (unsigned int)sub_1800D0B60(a1, 0, *((_QWORD *)v9 + 12), (__int64)sub_180106B90) != 0 )
  {
    v15 = *((void **)v9 + 12);
    if ( v15 != nullptr )
    {
      free(v15);
      *((_QWORD *)v9 + 12) = 0;
    }
LABEL_11:
    free(v9);
    sub_180081F10(a1, (__int64)&off_1804ABC30, 11, 2);
    return 11;
  }
  *((_QWORD *)v9 + 13) = 0;
  *((_QWORD *)v9 + 14) = 0;
  *a4 = v9;
  return 0;
}
