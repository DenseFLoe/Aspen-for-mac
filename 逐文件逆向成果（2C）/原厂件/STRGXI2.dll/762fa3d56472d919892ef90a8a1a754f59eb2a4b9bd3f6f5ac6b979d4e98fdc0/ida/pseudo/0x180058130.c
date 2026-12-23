char *__fastcall sub_180058130(unsigned int *a1)
{
  char *result; // rax
  void *v3; // r13
  void *v4; // r12
  void *v5; // r15
  void *v6; // r14
  void *v7; // rbp
  void *v8; // rsi
  char *v9; // rbx
  void *v10; // [rsp+B0h] [rbp-98h]
  void *v11; // [rsp+C0h] [rbp-88h]
  void *v12; // [rsp+C8h] [rbp-80h]
  void *v13; // [rsp+D0h] [rbp-78h]
  void *v14; // [rsp+D8h] [rbp-70h]
  void *v15; // [rsp+E0h] [rbp-68h]
  void *v16; // [rsp+E8h] [rbp-60h]
  void *Block; // [rsp+F0h] [rbp-58h]
  void *v18; // [rsp+100h] [rbp-48h]

  result = nullptr;
  if ( a1 != nullptr )
  {
    Block = (void *)sub_18009EF30(*a1);
    v13 = (void *)sub_18009EF30(a1[1]);
    v16 = (void *)sub_18009EF30(a1[12]);
    v15 = (void *)sub_18009EE90(*((_QWORD *)a1 + 7));
    v11 = (void *)sub_18009EE90(*((_QWORD *)a1 + 8));
    v12 = (void *)sub_18009EE90(*((_QWORD *)a1 + 9));
    v14 = (void *)sub_18009EE90(*((_QWORD *)a1 + 10));
    v18 = (void *)sub_18009EFD0(a1[22]);
    v3 = (void *)sub_18009EF30(a1[26]);
    v4 = (void *)sub_18009EF30(a1[27]);
    v5 = (void *)sub_18009EF30(a1[28]);
    v6 = (void *)sub_18009EF30(a1[29]);
    v7 = (void *)sub_18009EF30(a1[30]);
    v8 = (void *)sub_18009EF30(a1[31]);
    v10 = (void *)sub_18009EFD0(a1[32]);
    v9 = sub_180035770(asc_180498B74, 22, (__int64)Block, (__int64)v13);
    free(Block);
    free(v13);
    free(v16);
    free(v15);
    free(v11);
    free(v12);
    free(v14);
    free(v18);
    free(v3);
    free(v4);
    free(v5);
    free(v6);
    free(v7);
    free(v8);
    free(v10);
    return v9;
  }
  return result;
}
