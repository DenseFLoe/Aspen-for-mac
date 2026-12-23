__int64 __fastcall sub_1800A2E00(int *a1, __int64 a2, unsigned int *a3)
{
  __int64 v6; // rbx
  int v7; // r14d
  int v8; // r15d
  unsigned int v9; // esi
  unsigned __int8 *v10; // rax
  int v11; // ecx
  int v12; // edx
  char v13; // cl
  __int64 result; // rax
  char v15; // al
  int v16; // eax
  char *v17; // rax
  char *v18; // rbx
  __int64 v19; // rax
  int v20[4]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v21[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v22[68]; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE v23[1432]; // [rsp+88h] [rbp-78h]
  char Buffer[8]; // [rsp+620h] [rbp+520h] BYREF
  int v25; // [rsp+628h] [rbp+528h]
  char v26[16]; // [rsp+630h] [rbp+530h] BYREF
  char Destination[112]; // [rsp+640h] [rbp+540h] BYREF
  _BYTE v28[1616]; // [rsp+6B0h] [rbp+5B0h] BYREF

  v6 = 0;
  v20[0] = 0;
  memset(v28, 0, 0x64Du);
  *(_QWORD *)Buffer = 0;
  v25 = 0;
  sub_18000BA70((__int64)v21);
  v7 = 0x3FFF;
  if ( (unsigned int)(*a1 - 1) <= 0x3FFE )
    v7 = *a1;
  v8 = sub_18000A760();
  v9 = sub_18000F130(v7, v21, v20, 0);
  *(_QWORD *)Buffer = 0;
  v25 = 0;
  if ( v9 != 0 )
    return v9;
  if ( v8 == 1 && (v7 & 2) != 0 )
  {
    v10 = v22;
    do
    {
      v11 = v10[a127001_5 - v22];
      v12 = *v10 - v11;
      if ( v12 != 0 )
        break;
      ++v10;
    }
    while ( v11 != 0 );
    v13 = v22[0];
    if ( v12 == 0 )
      v13 = byte_180526B48;
    v22[0] = v13;
  }
  memset(Destination, 0, 0x64u);
  *a1 = v20[0];
  result = sub_18000DB10((__int64)v21, (__int64)v28, 1613);
  if ( (_DWORD)result == 0 )
  {
    sprintf(Buffer, "%lu", v20[0]);
    if ( v23[0] != 0 )
    {
      do
      {
        v15 = v23[v6++];
        v26[v6 + 15] = v15;
      }
      while ( v15 != 0 );
    }
    else if ( (unsigned int)sub_18000B470(Destination) == -1 )
    {
      return 85;
    }
    v16 = sub_18001E0F0();
    snprintf(v26, 9u, "%d", v16);
    v17 = sub_180035770(asc_1804A2034, 4, (__int64)v28, (__int64)Buffer);
    v18 = v17;
    if ( v17 == nullptr )
      return 85;
    v9 = sub_1800A2AC0(v17, a2, *a3);
    if ( v9 == 0 )
    {
      v19 = -1;
      do
        ++v19;
      while ( *(_BYTE *)(a2 + v19) != 0 );
      *a3 = v19 + 1;
    }
    free(v18);
    return v9;
  }
  return result;
}
