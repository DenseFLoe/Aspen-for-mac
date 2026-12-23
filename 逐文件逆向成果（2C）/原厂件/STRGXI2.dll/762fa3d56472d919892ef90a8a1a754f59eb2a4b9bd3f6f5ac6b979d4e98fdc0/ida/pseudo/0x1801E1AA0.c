__int64 __fastcall sub_1801E1AA0(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rsi
  char *v4; // r9
  char *v5; // r11
  char *v6; // r10
  char *v7; // rdi
  char *v8; // r14
  char *v9; // rbp
  char *v10; // r15
  char *v11; // r12
  char *v12; // r13
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // r8
  char v16; // cl
  char *v19; // [rsp+30h] [rbp-58h]
  __int64 v20; // [rsp+48h] [rbp-40h] BYREF
  __int64 v21; // [rsp+50h] [rbp-38h] BYREF

  if ( a1 == 0 || a2 == 0 || a3 < 39 )
    return 805;
  v20 = 0;
  v21 = 0;
  v3 = a1 - (_QWORD)&unk_1804DC360;
  v4 = (char *)&v21 + 6;
  v5 = (char *)&unk_1804DC362 - a1;
  v6 = (char *)&unk_1804DC352 - a1;
  v7 = (char *)&unk_1804DC340 - a1;
  v8 = (char *)&unk_1804DC360 - a1;
  v9 = (char *)&unk_1804DC350 - a1;
  v10 = (char *)&unk_1804DC361 - a1;
  v11 = (char *)&unk_1804DC351 - a1;
  v12 = (char *)&unk_1804DC341 - a1;
  v19 = (char *)&unk_1804DC342 - a1;
  v13 = a1 + 1;
  v14 = -1 - a1;
  do
  {
    v15 = v14 + v13;
    v13 += 4;
    v4 -= 4;
    v16 = v9[v13 - 4] ^ (*(_BYTE *)(v13 - 4) + v8[v13 - 4]);
    v4[5] = (*((_BYTE *)&unk_1804DC350 + v15)
           ^ (*((_BYTE *)&unk_1804DC360 + v15) + *((_BYTE *)&unk_1804DC360 + v15 + v3)))
          - v7[v13 - 5];
    v4[4] = v16 - v7[v13 - 4];
    v4[3] = (v11[v13 - 4] ^ (*(_BYTE *)(v13 - 3) + v10[v13 - 4])) - v12[v13 - 4];
    v4[2] = (v6[v13 - 4] ^ (*(_BYTE *)(v13 - 2) + v5[v13 - 4])) - v19[v13 - 4];
  }
  while ( v14 + v13 < 16 );
  return sub_1801DF940(&v20, a2, a3, 1);
}
