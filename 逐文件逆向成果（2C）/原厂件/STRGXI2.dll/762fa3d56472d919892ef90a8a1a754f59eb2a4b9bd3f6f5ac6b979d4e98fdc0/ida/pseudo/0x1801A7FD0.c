__int64 __fastcall sub_1801A7FD0(_DWORD *a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rbx
  __int64 v6; // rdx
  _BYTE *v7; // rax
  int v8; // ecx
  __int64 i; // rbx
  unsigned __int8 *v10; // rcx
  __int64 v11; // rsi
  __int64 result; // rax
  _BYTE v13[1024]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v14[1024]; // [rsp+420h] [rbp+320h] BYREF

  v4 = a1[10] >> 8;
  v13[20] = 0;
  v5 = 19;
  v13[0] = v4;
  v13[1] = *((_BYTE *)a1 + 40);
  v13[2] = BYTE1(a1[11]);
  v13[3] = *((_BYTE *)a1 + 44);
  v13[4] = BYTE1(a1[12]);
  v13[5] = *((_BYTE *)a1 + 48);
  v13[6] = BYTE1(a1[13]);
  v13[7] = *((_BYTE *)a1 + 52);
  v13[8] = BYTE1(a1[14]);
  v13[9] = *((_BYTE *)a1 + 56);
  v13[10] = BYTE1(a1[15]);
  v13[11] = *((_BYTE *)a1 + 60);
  v13[12] = BYTE1(a1[16]);
  v13[13] = *((_BYTE *)a1 + 64);
  v13[14] = BYTE1(a1[17]);
  v13[15] = *((_BYTE *)a1 + 68);
  v13[16] = BYTE1(a1[18]);
  v13[17] = *((_BYTE *)a1 + 72);
  v13[18] = BYTE1(a1[19]);
  v13[19] = *((_BYTE *)a1 + 76);
  do
  {
    if ( isspace((char)v13[v5]) == 0 )
      break;
    v13[v5--] = 0;
  }
  while ( v5 > 0 );
  v6 = 27;
  v7 = v14;
  do
  {
    v8 = a1[v6++];
    v7 += 2;
    *(v7 - 2) = BYTE1(v8);
    *(v7 - 1) = a1[v6 - 1];
  }
  while ( v6 <= 46 );
  v14[40] = 0;
  for ( i = 39; i > 0; --i )
  {
    if ( isspace((char)v14[i]) == 0 )
      break;
    v14[i] = 0;
  }
  v10 = v13;
  v11 = a2 - (_QWORD)v13;
  do
  {
    result = *v10++;
    v10[v11 - 1] = result;
  }
  while ( (_BYTE)result != 0 );
  return result;
}
