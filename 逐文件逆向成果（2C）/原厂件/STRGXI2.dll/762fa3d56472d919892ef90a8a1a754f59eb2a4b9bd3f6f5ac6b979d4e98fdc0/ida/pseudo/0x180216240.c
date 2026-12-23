_BOOL8 __fastcall sub_180216240(__int64 a1, __int64 a2)
{
  int v3; // eax
  char *v4; // rax
  int v5; // ecx
  int v6; // edx
  char *v7; // rax
  int v8; // ecx
  int v9; // edx
  char *v11; // rax
  int v12; // ecx
  int v13; // edx
  char *v14; // rax
  int v15; // ecx
  int v16; // edx
  char Destination[511]; // [rsp+20h] [rbp-228h] BYREF
  char v18; // [rsp+21Fh] [rbp-29h]

  if ( a2 == 0 )
    return false;
  v3 = *(_DWORD *)(a2 + 4756);
  if ( v3 < 0 )
  {
LABEL_14:
    strncpy(Destination, (const char *)(a2 + 148), 0x1FFu);
    v18 = 0;
    sub_1801AC100(Destination);
    v11 = Destination;
    do
    {
      v12 = (unsigned __int8)v11[aVmndist_10 - Destination];
      v13 = (unsigned __int8)*v11 - v12;
      if ( v13 != 0 )
        break;
      ++v11;
    }
    while ( v12 != 0 );
    if ( v13 == 0 )
      return false;
    v14 = Destination;
    do
    {
      v15 = (unsigned __int8)v14[aLscgen_4 - Destination];
      v16 = (unsigned __int8)*v14 - v15;
      if ( v16 != 0 )
        break;
      ++v14;
    }
    while ( v15 != 0 );
    return v16 != 0 && *(_DWORD *)(a2 + 4776) == 0;
  }
  if ( v3 <= 3 )
    return false;
  if ( v3 > 7 )
    goto LABEL_14;
  strncpy(Destination, (const char *)(a2 + 148), 0x1FFu);
  v18 = 0;
  sub_1801AC100(Destination);
  v4 = Destination;
  do
  {
    v5 = (unsigned __int8)v4[aVmndist_9 - Destination];
    v6 = (unsigned __int8)*v4 - v5;
    if ( v6 != 0 )
      break;
    ++v4;
  }
  while ( v5 != 0 );
  if ( v6 == 0 )
    return false;
  v7 = Destination;
  do
  {
    v8 = (unsigned __int8)v7[aLscgen_3 - Destination];
    v9 = (unsigned __int8)*v7 - v8;
    if ( v9 != 0 )
      break;
    ++v7;
  }
  while ( v8 != 0 );
  return v9 != 0;
}
