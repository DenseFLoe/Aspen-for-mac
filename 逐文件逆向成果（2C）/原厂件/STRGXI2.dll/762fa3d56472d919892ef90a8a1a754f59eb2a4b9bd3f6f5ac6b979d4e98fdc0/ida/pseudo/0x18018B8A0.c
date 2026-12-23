__int64 __fastcall sub_18018B8A0(char *Destination, int a2)
{
  char *v3; // rax
  char *v4; // rdi
  __int64 v6; // r9
  __int64 v7; // rax
  _WORD *v8; // rsi
  __int64 v9; // rax
  unsigned __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // [rsp+20h] [rbp-E0h] BYREF
  int v13; // [rsp+28h] [rbp-D8h] BYREF
  _WORD v14[2]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v15[6]; // [rsp+34h] [rbp-CCh] BYREF
  char Destinationa[128]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v17[2048]; // [rsp+C0h] [rbp-40h] BYREF

  v13 = a2;
  if ( Destination == nullptr || a2 < 1 )
    return 1;
  memset(Destination, 0, a2);
  memset(Destinationa, 0, sizeof(Destinationa));
  strncpy(Destinationa, aLsdefaultdir_1, 0xCu);
  v3 = (char *)sub_1801AD980(Destinationa);
  v4 = v3;
  if ( v3 != nullptr )
  {
    if ( *v3 != 0 )
    {
      strncpy(Destination, v3, v13 - 1);
      free(v4);
      sub_18019E4B0(Destination, asc_1804D90FC, v13);
      return 0;
    }
    free(v3);
  }
  if ( (int)sub_1801499D0(qword_180551E40, (__int64)Destination) <= 0 )
    return sub_180194FE0(Destination, &v13, 8);
  LOWORD(v12) = 12124;
  v6 = -1;
  do
    ++v6;
  while ( Destination[v6] != 0 );
  sub_1801ACDE0(v17, 1024, Destination, v6 + 1, v12, v13);
  ((void (__fastcall *)(_WORD *, __int64, char *, __int64, __int64))sub_1801ACDE0)(v15, 1, (char *)&v12 + 1, 1, v12);
  ((void (__fastcall *)(_WORD *, __int64, __int64 *, __int64))sub_1801ACDE0)(v14, 1, &v12, 1);
  v7 = sub_1801AD080(v17);
  v8 = (_WORD *)sub_1801ACFB0(v17, v7, v15[0], 1);
  v9 = sub_1801AD080(v17);
  v10 = sub_1801ACFB0(v17, v9, v14[0], 1);
  if ( v10 > (unsigned __int64)v8 )
    v8 = (_WORD *)v10;
  if ( v8 == nullptr )
    return 1;
  *v8 = 0;
  v11 = sub_1801AD080(v17);
  sub_1801ACE00(Destination, v13, v17, v11 + 1);
  sub_18019E4B0(Destination, asc_1804D9120, v13);
  return 0;
}
