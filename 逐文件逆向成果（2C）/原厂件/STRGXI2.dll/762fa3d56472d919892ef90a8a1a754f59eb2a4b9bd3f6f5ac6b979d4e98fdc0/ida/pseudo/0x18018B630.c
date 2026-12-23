__int64 __fastcall sub_18018B630(char *Destination, int a2, unsigned int a3, int a4)
{
  char *v7; // rax
  char *v8; // rdi
  __int64 v10; // r9
  __int64 v11; // rax
  _WORD *v12; // rdi
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // [rsp+20h] [rbp-E0h] BYREF
  int v17; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int16 v18; // [rsp+2Ch] [rbp-D4h] BYREF
  _WORD v19[8]; // [rsp+30h] [rbp-D0h] BYREF
  char Destinationa[128]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v21[2048]; // [rsp+C0h] [rbp-40h] BYREF

  HIDWORD(v16) = a2;
  if ( Destination != nullptr && a2 >= 1 && a3 <= 1 )
  {
    memset(Destination, 0, a2);
    memset(Destinationa, 0, sizeof(Destinationa));
    strncpy(Destinationa, aLsdefaultdir_1, 0xCu);
    if ( a4 != 0 )
    {
      v7 = (char *)sub_1801AD980(Destinationa);
      v8 = v7;
      if ( v7 != nullptr )
      {
        if ( *v7 != 0 )
        {
          strncpy(Destination, v7, HIDWORD(v16) - 1);
          free(v8);
          sub_18019E4B0(Destination, asc_1804D90FC, SHIDWORD(v16));
          return 0;
        }
        free(v7);
      }
    }
    if ( a3 != 0 )
      return sub_180194FE0(Destination, (char *)&v16 + 4, 4);
    if ( (int)sub_1801499D0(qword_180551E40, (__int64)Destination) <= 0 )
      return sub_180194FE0(Destination, (char *)&v16 + 4, 8);
    LOBYTE(v17) = 47;
    LOBYTE(v16) = 92;
    v10 = -1;
    do
      ++v10;
    while ( Destination[v10] != 0 );
    sub_1801ACDE0(v21, 1024, Destination, v10 + 1, v16, v17);
    ((void (__fastcall *)(_WORD *, __int64, int *, __int64, __int64))sub_1801ACDE0)(v19, 1, &v17, 1, v16);
    ((void (__fastcall *)(unsigned __int16 *, __int64, __int64 *, __int64))sub_1801ACDE0)(&v18, 1, &v16, 1);
    v11 = sub_1801AD080(v21);
    v12 = (_WORD *)sub_1801ACFB0(v21, v11, v19[0], 1);
    v13 = sub_1801AD080(v21);
    v14 = sub_1801ACFB0(v21, v13, v18, 1);
    if ( v14 > (unsigned __int64)v12 )
      v12 = (_WORD *)v14;
    if ( v12 != nullptr )
    {
      *v12 = 0;
      v15 = sub_1801AD080(v21);
      sub_1801ACE00(Destination, SHIDWORD(v16), v21, v15 + 1);
      sub_18019E4B0(Destination, asc_1804D9120, SHIDWORD(v16));
      return 0;
    }
  }
  return 1;
}
