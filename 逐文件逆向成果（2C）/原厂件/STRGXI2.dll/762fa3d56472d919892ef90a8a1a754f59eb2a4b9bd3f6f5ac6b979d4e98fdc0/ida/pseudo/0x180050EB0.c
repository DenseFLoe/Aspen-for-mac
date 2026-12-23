char *__fastcall sub_180050EB0(unsigned int *a1, int a2)
{
  void *v3; // rdi
  void *v4; // rbp
  void *v5; // r15
  void *v6; // r13
  void *v7; // r12
  void *v8; // r14
  void *v9; // rsi
  char *v10; // rax
  char *v11; // rbx
  void *v13; // [rsp+B0h] [rbp-88h]
  void *v14; // [rsp+B8h] [rbp-80h]
  void *Block; // [rsp+C0h] [rbp-78h]
  void *v16; // [rsp+C8h] [rbp-70h]
  char v18[16]; // [rsp+D8h] [rbp-60h] BYREF
  char Buffer[16]; // [rsp+E8h] [rbp-50h] BYREF
  char v20[16]; // [rsp+F8h] [rbp-40h] BYREF

  v3 = (void *)sub_18009EF30(*a1);
  v4 = (void *)sub_18009EF30(a1[1]);
  v5 = (void *)sub_18009EE90(*((_QWORD *)a1 + 6));
  v6 = (void *)sub_18009EE90(*((_QWORD *)a1 + 7));
  Block = (void *)sub_18009EE90(*((_QWORD *)a1 + 8));
  v16 = (void *)sub_18009EE90(*((_QWORD *)a1 + 9));
  v13 = (void *)sub_18009EFD0(a1[20]);
  v14 = (void *)sub_18009EFD0(a1[21]);
  v7 = (void *)sub_18009EFD0(a1[22]);
  v8 = (void *)sub_18009EFD0(a1[23]);
  v9 = (void *)sub_18009EF30(a1[24]);
  snprintf(Buffer, 0xBu, "%ld", a1[31]);
  snprintf(v20, 0xBu, "%d", a1[32]);
  snprintf(v18, 0xBu, "%lu", a1[40]);
  if ( (a2 & 0xFFFFFFDF) != 0 )
  {
    if ( (a2 & 0x20) != 0 )
      v10 = sub_180035770(asc_180497EDC, 19, (__int64)v3, (__int64)v4);
    else
      v10 = sub_180035770(asc_180497EE0, 18, (__int64)v3, (__int64)v4);
  }
  else if ( (a2 & 0x20) != 0 )
  {
    v10 = sub_180035770(asc_180497EE4, 18, (__int64)v3, (__int64)v4);
  }
  else
  {
    v10 = sub_180035770(asc_180497EE8, 17, (__int64)v3, (__int64)v4);
  }
  v11 = v10;
  if ( v3 != nullptr )
    free(v3);
  if ( v4 != nullptr )
    free(v4);
  if ( v5 != nullptr )
    free(v5);
  if ( v6 != nullptr )
    free(v6);
  if ( Block != nullptr )
    free(Block);
  if ( v16 != nullptr )
    free(v16);
  if ( v13 != nullptr )
    free(v13);
  if ( v14 != nullptr )
    free(v14);
  if ( v7 != nullptr )
    free(v7);
  if ( v8 != nullptr )
    free(v8);
  if ( v9 != nullptr )
    free(v9);
  return v11;
}
