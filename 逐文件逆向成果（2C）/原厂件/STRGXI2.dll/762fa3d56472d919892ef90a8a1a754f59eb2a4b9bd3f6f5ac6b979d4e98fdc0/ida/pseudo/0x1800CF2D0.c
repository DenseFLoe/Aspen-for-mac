__int64 __fastcall sub_1800CF2D0(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  int v7; // [rsp+60h] [rbp-9h] BYREF
  int v8; // [rsp+64h] [rbp-5h] BYREF
  int v9; // [rsp+68h] [rbp-1h] BYREF
  int v10; // [rsp+6Ch] [rbp+3h] BYREF
  int v11; // [rsp+70h] [rbp+7h] BYREF
  int v12; // [rsp+74h] [rbp+Bh] BYREF
  int v13; // [rsp+78h] [rbp+Fh] BYREF
  int v14; // [rsp+7Ch] [rbp+13h] BYREF
  int v15; // [rsp+80h] [rbp+17h] BYREF
  int v16; // [rsp+84h] [rbp+1Bh] BYREF
  char Destination[32]; // [rsp+88h] [rbp+1Fh] BYREF

  v3 = 0;
  v15 = 0;
  v13 = 0;
  v12 = 0;
  v14 = 0;
  v11 = 0;
  v16 = 0;
  v10 = 0;
  v8 = 0;
  v7 = 0;
  v9 = 0;
  if ( a2 == 0 || a3 == 0 )
    return 34;
  if ( *(int *)(a2 + 2776) > 0 )
  {
    do
    {
      strncpy(Destination, (const char *)(((__int64)v3 << 7) + a2 + 2780), 0x20u);
      if ( *(_DWORD *)(a2 + 4324) != 0 )
        sscanf(Destination, "%X-%X-%X-%X,%X-%X-%X-%X-%X-%X", &v9, &v7, &v8, &v10, &v16, &v11, &v14, &v12, &v13, &v15);
      else
        sscanf(Destination, "%d.%d.%d.%d", &v9, &v7, &v8, &v10);
      sub_1800B88D0(a3, v9, 16);
      sub_1800B88D0(a3, v7, 16);
      sub_1800B88D0(a3, v8, 16);
      sub_1800B88D0(a3, v10, 16);
      if ( *(_DWORD *)(a2 + 4324) == 1 )
      {
        sub_1800B88D0(a3, v16, 16);
        sub_1800B88D0(a3, v11, 16);
        sub_1800B88D0(a3, v14, 16);
        sub_1800B88D0(a3, v12, 16);
        sub_1800B88D0(a3, v13, 16);
        sub_1800B88D0(a3, v15, 16);
      }
      ++v3;
    }
    while ( v3 < *(_DWORD *)(a2 + 2776) );
  }
  return 0;
}
