__int64 __fastcall sub_18021FC20(__int64 a1, int a2, __int64 *a3, __int64 a4, _QWORD *a5, int a6)
{
  _QWORD *v6; // rsi
  __int64 v9; // r15
  char *v10; // rdi
  __int64 v11; // rbp
  __int64 v12; // r14
  _QWORD *v13; // rbx
  __int64 v14; // rcx
  char v15; // al
  __int64 v16; // rax
  _BYTE v18[528]; // [rsp+20h] [rbp-248h] BYREF
  __int64 v19; // [rsp+230h] [rbp-38h] BYREF
  __int64 v20; // [rsp+238h] [rbp-30h]

  v6 = a5;
  if ( a1 == 0 )
    return 4294967294LL;
  if ( a5 == nullptr )
    return 4294967294LL;
  if ( a2 % 16 != 0 )
    return 4294967294LL;
  if ( a6 < a2 )
    return 4294967294LL;
  v19 = *a3;
  v20 = a3[1];
  if ( (unsigned int)sub_1802220F0(v18, a4, 128) == -1 )
    return 4294967294LL;
  if ( a2 > 0 )
  {
    v9 = a1 - (_QWORD)a5;
    v10 = (char *)((char *)&v19 + 1 - (char *)a5);
    v11 = (__int64)a5;
    v12 = ((unsigned int)(a2 - 1) >> 4) + 1;
    do
    {
      v13 = v6;
      v14 = 4;
      *v6 = *(_QWORD *)((char *)v6 + v9);
      v6[1] = *(_QWORD *)((char *)v6 + v9 + 8);
      do
      {
        v15 = *((_BYTE *)v13 + (_QWORD)v10 - 1);
        v13 = (_QWORD *)((char *)v13 + 4);
        *((_BYTE *)v13 - 4) ^= v15;
        *((_BYTE *)v13 - 3) ^= *((_BYTE *)v13 + (_QWORD)v10 - 4);
        *((_BYTE *)v13 - 2) ^= *((_BYTE *)v13 + (_QWORD)v10 - 3);
        *((_BYTE *)v13 - 1) ^= *((_BYTE *)v13 + (_QWORD)v10 - 2);
        --v14;
      }
      while ( v14 != 0 );
      sub_180222120(v18, v11);
      v11 += 16;
      v19 = *v6;
      v16 = v6[1];
      v10 -= 16;
      v6 = v13;
      v20 = v16;
      --v12;
    }
    while ( v12 != 0 );
  }
  return 0;
}
