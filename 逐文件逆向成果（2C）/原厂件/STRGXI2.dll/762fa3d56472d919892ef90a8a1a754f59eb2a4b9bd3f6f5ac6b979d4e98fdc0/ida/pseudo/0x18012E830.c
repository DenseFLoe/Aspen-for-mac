__int64 __fastcall sub_18012E830(__int64 a1, __int64 a2)
{
  int v2; // ebx
  char *v5; // rax
  char *v6; // rdx
  char v7; // cl
  int v9; // [rsp+60h] [rbp+7h] BYREF
  int v10; // [rsp+64h] [rbp+Bh] BYREF
  int v11; // [rsp+68h] [rbp+Fh] BYREF
  int v12; // [rsp+6Ch] [rbp+13h] BYREF
  int v13; // [rsp+70h] [rbp+17h] BYREF
  int v14; // [rsp+74h] [rbp+1Bh] BYREF
  int v15; // [rsp+78h] [rbp+1Fh] BYREF
  int v16; // [rsp+7Ch] [rbp+23h] BYREF
  int v17; // [rsp+80h] [rbp+27h] BYREF
  int v18; // [rsp+84h] [rbp+2Bh] BYREF
  char Buffer[32]; // [rsp+88h] [rbp+2Fh] BYREF

  v2 = 0;
  v17 = 0;
  v15 = 0;
  v14 = 0;
  v16 = 0;
  v13 = 0;
  v18 = 0;
  v12 = 0;
  v10 = 0;
  v9 = 0;
  v11 = 0;
  if ( a1 == 0 || a2 == 0 )
    return 34;
  if ( *(int *)(a1 + 2272) > 0 )
  {
    do
    {
      v5 = (char *)(a1 + ((__int64)v2 << 7) + 2276);
      v6 = (char *)(Buffer - v5);
      do
      {
        v7 = *v5++;
        v5[(_QWORD)v6 - 1] = v7;
      }
      while ( v7 != 0 );
      if ( *(_DWORD *)(a1 + 3696) != 0 )
        sscanf(Buffer, "%X-%X-%X-%X,%X-%X-%X-%X-%X-%X", &v11, &v9, &v10, &v12, &v18, &v13, &v16, &v14, &v15, &v17);
      else
        sscanf(Buffer, "%d.%d.%d.%d", &v11, &v9, &v10, &v12);
      sub_1800B88D0(a2, v11, 16);
      sub_1800B88D0(a2, v9, 16);
      sub_1800B88D0(a2, v10, 16);
      sub_1800B88D0(a2, v12, 16);
      if ( *(_DWORD *)(a1 + 3696) == 1 )
      {
        sub_1800B88D0(a2, v18, 16);
        sub_1800B88D0(a2, v13, 16);
        sub_1800B88D0(a2, v16, 16);
        sub_1800B88D0(a2, v14, 16);
        sub_1800B88D0(a2, v15, 16);
        sub_1800B88D0(a2, v17, 16);
      }
      ++v2;
    }
    while ( v2 < *(_DWORD *)(a1 + 2272) );
  }
  return 0;
}
