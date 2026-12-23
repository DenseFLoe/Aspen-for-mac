__int64 __fastcall sub_18012E640(char *a1, int a2, __int64 a3)
{
  char *v5; // rdx
  char v6; // al
  int v8; // [rsp+60h] [rbp-A0h] BYREF
  int v9; // [rsp+64h] [rbp-9Ch] BYREF
  int v10; // [rsp+68h] [rbp-98h] BYREF
  int v11; // [rsp+6Ch] [rbp-94h] BYREF
  int v12; // [rsp+70h] [rbp-90h] BYREF
  int v13; // [rsp+74h] [rbp-8Ch] BYREF
  int v14; // [rsp+78h] [rbp-88h] BYREF
  int v15; // [rsp+7Ch] [rbp-84h] BYREF
  int v16; // [rsp+80h] [rbp-80h] BYREF
  int v17; // [rsp+84h] [rbp-7Ch] BYREF
  char Buffer[128]; // [rsp+90h] [rbp-70h] BYREF

  v16 = 0;
  v14 = 0;
  v13 = 0;
  v15 = 0;
  v12 = 0;
  v17 = 0;
  v11 = 0;
  v9 = 0;
  v8 = 0;
  v10 = 0;
  if ( a3 == 0 || a1 == nullptr )
    return 34;
  v5 = (char *)(Buffer - a1);
  do
  {
    v6 = *a1++;
    a1[(_QWORD)v5 - 1] = v6;
  }
  while ( v6 != 0 );
  if ( a2 != 0 )
    sscanf(Buffer, "%X-%X-%X-%X,%X-%X-%X-%X-%X-%X", &v10, &v8, &v9, &v11, &v17, &v12, &v15, &v13, &v14, &v16);
  else
    sscanf(Buffer, "%d.%d.%d.%d", &v10, &v8, &v9, &v11);
  sub_1800B88D0(a3, v10, 16);
  sub_1800B88D0(a3, v8, 16);
  sub_1800B88D0(a3, v9, 16);
  sub_1800B88D0(a3, v11, 16);
  if ( a2 == 1 )
  {
    sub_1800B88D0(a3, v17, 16);
    sub_1800B88D0(a3, v12, 16);
    sub_1800B88D0(a3, v15, 16);
    sub_1800B88D0(a3, v13, 16);
    sub_1800B88D0(a3, v14, 16);
    sub_1800B88D0(a3, v16, 16);
  }
  return 0;
}
