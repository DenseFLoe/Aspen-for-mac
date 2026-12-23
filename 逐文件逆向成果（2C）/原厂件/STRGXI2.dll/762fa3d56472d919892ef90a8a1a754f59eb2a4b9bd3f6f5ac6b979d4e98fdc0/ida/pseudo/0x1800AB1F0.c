__int64 __fastcall sub_1800AB1F0(__int64 a1, __int64 a2)
{
  int v2; // edi
  int v5; // r13d
  int v7; // ebp
  int v8; // r14d
  int v9; // r15d
  int v10; // r12d
  char *v11; // rax
  __int64 v12; // rbx
  char v13; // cl
  int v14; // [rsp+60h] [rbp-78h]
  int v15; // [rsp+64h] [rbp-74h]
  int v16; // [rsp+68h] [rbp-70h]
  int v17; // [rsp+6Ch] [rbp-6Ch]
  char Buffer[32]; // [rsp+70h] [rbp-68h] BYREF

  v2 = 0;
  v5 = 0;
  v15 = 0;
  v17 = 0;
  v14 = 0;
  v16 = 0;
  if ( a2 == 0 )
    return 34;
  v7 = sub_1800B89D0(a1, 16);
  v8 = sub_1800B89D0(a1, 16);
  v9 = sub_1800B89D0(a1, 16);
  v10 = sub_1800B89D0(a1, 16);
  if ( *(_DWORD *)(a2 + 3696) != 0 )
  {
    v16 = sub_1800B89D0(a1, 16);
    v14 = sub_1800B89D0(a1, 16);
    v17 = sub_1800B89D0(a1, 16);
    v15 = sub_1800B89D0(a1, 16);
    v5 = sub_1800B89D0(a1, 16);
    v2 = sub_1800B89D0(a1, 16);
  }
  if ( *(_DWORD *)(a2 + 3696) != 0 )
    sprintf(Buffer, "%02X-%02X-%02X-%02X,%02X-%02X-%02X-%02X-%02X-%02X", v7, v8, v9, v10, v16, v14, v17, v15, v5, v2);
  else
    sprintf(Buffer, "%d.%d.%d.%d", v7, v8, v9, v10);
  v11 = Buffer;
  v12 = a2 - (_QWORD)Buffer;
  do
  {
    v13 = *v11++;
    v11[v12 + 2141] = v13;
  }
  while ( v13 != 0 );
  return 0;
}
