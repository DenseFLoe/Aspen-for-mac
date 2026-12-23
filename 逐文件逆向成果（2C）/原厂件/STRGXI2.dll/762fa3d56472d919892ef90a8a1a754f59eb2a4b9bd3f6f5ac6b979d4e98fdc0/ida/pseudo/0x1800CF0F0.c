__int64 __fastcall sub_1800CF0F0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // [rsp+60h] [rbp+7h] BYREF
  int v7; // [rsp+64h] [rbp+Bh] BYREF
  int v8; // [rsp+68h] [rbp+Fh] BYREF
  int v9; // [rsp+6Ch] [rbp+13h] BYREF
  int v10; // [rsp+70h] [rbp+17h] BYREF
  int v11; // [rsp+74h] [rbp+1Bh] BYREF
  int v12; // [rsp+78h] [rbp+1Fh] BYREF
  int v13; // [rsp+7Ch] [rbp+23h] BYREF
  int v14; // [rsp+80h] [rbp+27h] BYREF
  int v15; // [rsp+84h] [rbp+2Bh] BYREF
  char Destination[32]; // [rsp+88h] [rbp+2Fh] BYREF

  v14 = 0;
  v12 = 0;
  v11 = 0;
  v13 = 0;
  v10 = 0;
  v15 = 0;
  v9 = 0;
  v7 = 0;
  v6 = 0;
  v8 = 0;
  if ( a2 == 0 || a3 == 0 )
    return 34;
  strncpy(Destination, (const char *)(a2 + 4064), 0x20u);
  if ( *(_DWORD *)(a2 + 4324) != 0 )
    sscanf(Destination, "%X-%X-%X-%X,%X-%X-%X-%X-%X-%X", &v8, &v6, &v7, &v9, &v15, &v10, &v13, &v11, &v12, &v14);
  else
    sscanf(Destination, "%d.%d.%d.%d", &v8, &v6, &v7, &v9);
  sub_1800B88D0(a3, v8, 16);
  sub_1800B88D0(a3, v6, 16);
  sub_1800B88D0(a3, v7, 16);
  sub_1800B88D0(a3, v9, 16);
  if ( *(_DWORD *)(a2 + 4324) == 1 )
  {
    sub_1800B88D0(a3, v15, 16);
    sub_1800B88D0(a3, v10, 16);
    sub_1800B88D0(a3, v13, 16);
    sub_1800B88D0(a3, v11, 16);
    sub_1800B88D0(a3, v12, 16);
    sub_1800B88D0(a3, v14, 16);
  }
  return 0;
}
