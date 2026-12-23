__int64 __fastcall sub_180164850(_QWORD *a1, int a2, __int64 *a3, __int64 a4, __int64 a5, int a6)
{
  _QWORD *v8; // rdi
  signed int v9; // r12d
  char *v10; // rsi
  __int64 v11; // r13
  __int64 v12; // rbp
  __int64 v13; // r14
  _QWORD *v14; // rbx
  __int64 i; // rcx
  char v16; // al
  __int64 v17; // rax
  _BYTE v19[528]; // [rsp+20h] [rbp-258h] BYREF
  __int64 v20; // [rsp+230h] [rbp-48h] BYREF
  __int64 v21; // [rsp+238h] [rbp-40h]

  v8 = a1;
  if ( a1 == nullptr || a5 == 0 || a2 % 16 != 0 || a6 < a2 || (unsigned int)sub_18017D890(v19, a4, 128) == -1 )
    return 4294967294LL;
  v9 = 0;
  v20 = *a3;
  v21 = a3[1];
  if ( a2 > 0 )
  {
    v10 = (char *)&v20 - a5 + 1;
    v11 = a5 - (_QWORD)v8;
    v12 = a5;
    v9 = 16 * (((unsigned int)(a2 - 1) >> 4) + 1);
    v13 = ((unsigned int)(a2 - 1) >> 4) + 1;
    do
    {
      v14 = (_QWORD *)((char *)v8 + v11);
      *v14 = *v8;
      v14[1] = v8[1];
      sub_18017D8D0(v19, v12);
      for ( i = 4; i != 0; --i )
      {
        v16 = *((_BYTE *)v14 + (_QWORD)v10 - 1);
        v14 = (_QWORD *)((char *)v14 + 4);
        *((_BYTE *)v14 - 4) ^= v16;
        *((_BYTE *)v14 - 3) ^= *((_BYTE *)v14 + (_QWORD)v10 - 4);
        *((_BYTE *)v14 - 2) ^= *((_BYTE *)v14 + (_QWORD)v10 - 3);
        *((_BYTE *)v14 - 1) ^= *((_BYTE *)v14 + (_QWORD)v10 - 2);
      }
      v12 += 16;
      v10 -= 16;
      v20 = *v8;
      v17 = v8[1];
      v8 += 2;
      v21 = v17;
      --v13;
    }
    while ( v13 != 0 );
  }
  *(_BYTE *)(v9 + a5) = 0;
  return 0;
}
