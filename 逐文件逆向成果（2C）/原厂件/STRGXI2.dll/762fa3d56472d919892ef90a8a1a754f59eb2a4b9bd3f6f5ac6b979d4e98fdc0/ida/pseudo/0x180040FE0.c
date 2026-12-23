__int64 __fastcall sub_180040FE0(__int64 a1, char *a2, char *a3)
{
  __int64 v6; // rcx
  char v7; // al
  int v8; // eax
  char v9; // bl
  char *v10; // rax
  __int64 v11; // rdi
  char v12; // cl
  char v14[8]; // [rsp+40h] [rbp-98h] BYREF
  char Buffer[16]; // [rsp+48h] [rbp-90h] BYREF
  char String[16]; // [rsp+58h] [rbp-80h] BYREF
  char v17[24]; // [rsp+68h] [rbp-70h] BYREF
  _BYTE v18[64]; // [rsp+80h] [rbp-58h] BYREF

  if ( (unsigned int)sub_180034910((__int64)&unk_1804937F4, 5, a3, v18, Buffer, String, v17, v14) != 0 )
  {
    sub_18002F740(v18, a3, 63);
    if ( (unsigned int)sub_18001E980(a3) != 0 )
      sprintf(Buffer, aD_296, 1);
    else
      sprintf(Buffer, "%d", 2);
    strcpy(String, "0");
    strcpy(v17, "0");
    strcpy(v14, "SLM7.0");
  }
  if ( a1 == 0 )
    return 3355447311LL;
  v6 = a1 - (_QWORD)a2;
  do
  {
    v7 = *a2++;
    a2[v6 + 7] = v7;
  }
  while ( v7 != 0 );
  *(_DWORD *)(a1 + 4) = atoi(String);
  v8 = atoi(Buffer);
  v9 = v8;
  *(_WORD *)a1 = v8 % 4;
  *(_WORD *)(a1 + 2) = (v8 & 8) != 0;
  *(_DWORD *)(a1 + 72) = atoi(v17);
  v10 = v14;
  *(_DWORD *)(a1 + 76) = (v9 & 4) != 0;
  v11 = a1 - (_QWORD)v14;
  do
  {
    v12 = *v10++;
    v10[v11 + 79] = v12;
  }
  while ( v12 != 0 );
  return 0;
}
