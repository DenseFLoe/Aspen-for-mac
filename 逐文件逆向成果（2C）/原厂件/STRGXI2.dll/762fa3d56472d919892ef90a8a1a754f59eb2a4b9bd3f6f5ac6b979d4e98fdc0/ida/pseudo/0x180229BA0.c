__int64 __fastcall sub_180229BA0(unsigned __int8 *a1, int a2, __int64 *a3, int *a4, unsigned __int8 *a5, int a6)
{
  unsigned __int8 *v6; // rbp
  unsigned __int8 *v9; // rdi
  char *v10; // rsi
  signed __int64 v11; // r15
  __int64 v12; // r14
  unsigned __int8 *v13; // rbx
  __int64 i; // rcx
  unsigned __int8 v15; // al
  __int64 v16; // rax
  int v18[132]; // [rsp+20h] [rbp-248h] BYREF
  __int64 v19; // [rsp+230h] [rbp-38h] BYREF
  __int64 v20; // [rsp+238h] [rbp-30h]

  v6 = a5;
  v9 = a1;
  if ( a1 == nullptr || a5 == nullptr || a2 % 16 != 0 || a6 < a2 || (unsigned int)sub_1802220F0(v18, a4, 128) == -1 )
    return 4294967294LL;
  v19 = *a3;
  v20 = a3[1];
  if ( a2 > 0 )
  {
    v10 = (char *)((char *)&v19 + 1 - (char *)a5);
    v11 = a5 - v9;
    v12 = ((unsigned int)(a2 - 1) >> 4) + 1;
    do
    {
      v13 = &v9[v11];
      *(_QWORD *)v13 = *(_QWORD *)v9;
      *((_QWORD *)v13 + 1) = *((_QWORD *)v9 + 1);
      sub_180222130(v18, v6);
      for ( i = 4; i != 0; --i )
      {
        v15 = v13[(_QWORD)v10 - 1];
        v13 += 4;
        *(v13 - 4) ^= v15;
        *(v13 - 3) ^= v13[(_QWORD)v10 - 4];
        *(v13 - 2) ^= v13[(_QWORD)v10 - 3];
        *(v13 - 1) ^= v13[(_QWORD)v10 - 2];
      }
      v6 += 16;
      v10 -= 16;
      v19 = *(_QWORD *)v9;
      v16 = *((_QWORD *)v9 + 1);
      v9 += 16;
      v20 = v16;
      --v12;
    }
    while ( v12 != 0 );
  }
  return 0;
}
