__int64 __fastcall sub_18005DE10(__int64 a1, _BYTE *a2, char *a3, int a4, int a5)
{
  int v5; // edi
  int v6; // r15d
  __int64 v7; // r12
  _QWORD *v11; // r14
  __int64 v12; // r9
  unsigned __int8 *v13; // rax
  int v14; // ecx
  int v15; // edx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  int v21; // [rsp+20h] [rbp-58h]
  char Buffer; // [rsp+28h] [rbp-50h] BYREF
  __int64 v23; // [rsp+29h] [rbp-4Fh]
  __int16 v24; // [rsp+31h] [rbp-47h]
  char v25; // [rsp+33h] [rbp-45h]

  v5 = a5;
  v6 = 0;
  v7 = a4;
  Buffer = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v21 = 0;
  if ( a5 < 0 || a1 == 0 || a2 == nullptr || a3 == nullptr )
    return 1;
  memset(a3, 0, a4);
  if ( (int)v7 > 4 )
    strcpy(a3, "-001");
  if ( a5 < 2000 )
  {
    v11 = &qword_1804FC650[a5];
    while ( 1 )
    {
      v12 = *v11;
      if ( *v11 == 0 )
        goto LABEL_22;
      v13 = (unsigned __int8 *)(v12 + 168);
      do
      {
        v14 = v13[a1 - (v12 + 168)];
        v15 = *v13 - v14;
        if ( v15 != 0 )
          break;
        ++v13;
      }
      while ( v14 != 0 );
      if ( v15 != 0 )
        goto LABEL_22;
      v16 = -1;
      do
        ++v16;
      while ( *(_BYTE *)(v12 + v16 + 11185) != 0 );
      v17 = -1;
      do
        ++v17;
      while ( a3[v17] != 0 );
      v18 = v17 + v16;
      v19 = -1;
      do
        ++v19;
      while ( a2[v19] != 0 );
      if ( (int)v19 + v18 >= (int)v7 )
        break;
      v21 = 1;
      sub_18002F7A0(a3, a2, v7);
      sub_18002F7A0(a3, (_BYTE *)(*v11 + 11185LL), v7);
LABEL_22:
      ++v5;
      ++v11;
      if ( v5 >= 2000 )
        goto LABEL_25;
    }
    v6 = v5;
LABEL_25:
    if ( v21 != 0 )
    {
      if ( v6 != 0 )
      {
        sprintf(&Buffer, "%04d", v6);
        *a3 = Buffer;
        *(_WORD *)(a3 + 1) = v23;
        a3[3] = BYTE2(v23);
      }
      return 0;
    }
  }
  return 2;
}
