__int64 __fastcall sub_180104F20(__int64 a1, __int64 a2, int *a3, __int64 a4, char *a5, unsigned int a6)
{
  char *v7; // rax
  char v8; // cl
  __int64 v9; // rax
  __int64 v10; // rcx
  bool v11; // zf
  _BYTE v13[2576]; // [rsp+30h] [rbp-A28h] BYREF

  memset(a5, 0, (int)a6);
  (*((void (__fastcall **)(char *, _QWORD, _QWORD, _QWORD))&unk_180569220 + 8 * (__int64)*a3 + 5))(
    a5,
    a6,
    *((_QWORD *)a3 + 1),
    *((_QWORD *)a3 + 135));
  if ( *a5 == 0 )
    return 1;
  if ( (a3[265] & 1) != 0 )
  {
    memset(v13, 0, 0xA06u);
    (*((void (__fastcall **)(char *, _BYTE *, _QWORD, _QWORD, _QWORD))&unk_180569220 + 8 * (__int64)*a3 + 4))(
      a5,
      v13,
      a6,
      *((unsigned int *)&unk_180569220 + 16 * (__int64)*a3 + 4),
      *((_QWORD *)a3 + 135));
    if ( v13[0] == 0 )
      return 11;
    v7 = v13;
    do
    {
      v8 = *v7++;
      v7[a5 - v13 - 1] = v8;
    }
    while ( v8 != 0 );
  }
  v9 = -1;
  v10 = -1;
  do
    v11 = a5[++v10] == 0;
  while ( !v11 );
  if ( a5[v10 - 1] == 10 )
  {
    do
      v11 = a5[++v9] == 0;
    while ( !v11 );
    a5[v9 - 1] = 0;
  }
  sub_180028290(a5);
  return 0;
}
