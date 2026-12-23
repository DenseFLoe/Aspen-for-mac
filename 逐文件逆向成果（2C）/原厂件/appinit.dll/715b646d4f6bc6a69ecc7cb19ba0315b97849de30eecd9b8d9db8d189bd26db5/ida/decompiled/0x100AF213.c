int __cdecl sub_100AF213(int a1, char *a2, int a3)
{
  int v3; // ebx
  int v4; // ebp
  int v5; // eax
  int v6; // eax
  int v7; // eax
  BOOL v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  unsigned int v15; // eax
  signed int v16; // eax
  size_t v18; // eax
  char *v19; // esi
  signed int v20; // eax
  char *v21; // eax
  char *v22; // edi
  int v24; // ebp
  size_t v25; // ecx
  size_t v26; // eax
  unsigned int v27; // [esp-4h] [ebp-63BCh]
  size_t v29; // [esp+10h] [ebp-63A8h]
  char v30[4]; // [esp+14h] [ebp-63A4h] BYREF
  int v31; // [esp+18h] [ebp-63A0h] BYREF
  char Destination[9000]; // [esp+1Ch] [ebp-639Ch] BYREF
  char v33[4500]; // [esp+2344h] [ebp-4074h] BYREF
  char Str[7500]; // [esp+34D8h] [ebp-2EE0h] BYREF
  char Source[4500]; // [esp+5224h] [ebp-1194h] BYREF

  v31 = 4500;
  v3 = 0;
  v4 = 0;
  strcpy(Destination, "1");
  strcpy(v33, Default);
  if ( *(int *)(a1 + 4) > 15 || *(int *)(a1 + 8) > 0x7FFF )
  {
    v4 = 1;
    sub_10064771(Destination, *(_DWORD *)(a1 + 4), 8);
    sub_10064771(Destination, *(_DWORD *)a1, 8);
    sub_10064771(Destination, *(_DWORD *)(a1 + 8), 32);
  }
  else
  {
    v5 = sub_1005F860(*(_DWORD *)(a1 + 4));
    sub_10064771(Destination, *(_DWORD *)(a1 + 4), v5);
    v6 = sub_1005FD89(*(_DWORD *)(a1 + 4));
    sub_10064771(Destination, *(_DWORD *)a1, v6);
    v7 = sub_1006065F(*(_DWORD *)(a1 + 4));
    sub_10064771(Destination, *(_DWORD *)(a1 + 8), v7);
  }
  sub_10064771(Destination, *(_DWORD *)(a1 + 12), 2);
  v8 = sub_1005F17A(*(_DWORD *)(a1 + 4));
  sub_10064771(Destination, *(_DWORD *)(a1 + 3696), v8);
  sub_100AF1B9((char *)(a1 + 16), *(_DWORD *)(a1 + 4), Destination);
  sub_100AF82D((char *)(a1 + 80), *(_DWORD *)(a1 + 4), Destination);
  sub_10064771(Destination, *(_DWORD *)(a1 + 3680), 8);
  sub_10064771(Destination, *(_DWORD *)(a1 + 3684), 11);
  sub_10064771(Destination, *(_DWORD *)(a1 + 92), 5);
  sub_10064771(Destination, *(_DWORD *)(a1 + 96), 4);
  sub_10064771(Destination, *(_DWORD *)(a1 + 100), 14);
  sub_10064771(Destination, *(_DWORD *)(a1 + 104), 5);
  sub_10064771(Destination, *(_DWORD *)(a1 + 108), 4);
  v27 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)(a1 + 112) == 2500 )
  {
    v9 = sub_100601A1(v27);
    *(_DWORD *)(a1 + 112) = sub_10064946(v9);
  }
  else
  {
    *(_DWORD *)(a1 + 112) -= sub_1005FB1C(v27);
  }
  v10 = sub_100601A1(*(_DWORD *)(a1 + 4));
  sub_10064771(Destination, *(_DWORD *)(a1 + 112), v10);
  if ( *(_DWORD *)(a1 + 116) > 0x1FFFFEu )
  {
    v11 = sub_1005FC99(19);
    sub_10064771(Destination, 2097150, v11);
  }
  v12 = sub_1005FC99(19);
  sub_10064771(Destination, *(_DWORD *)(a1 + 116), v12);
  v13 = sub_100601CA(*(_DWORD *)(a1 + 4));
  sub_10064771(Destination, *(_DWORD *)(a1 + 120), v13);
  sub_1021FEA0((char *)(a1 + 124), (int)"%lx", (char)v30);
  sub_10064771(Destination, *(int *)v30, 32);
  sub_10064771(Destination, *(_DWORD *)(a1 + 2272), 4);
  if ( *(int *)(a1 + 2272) > 0 )
    sub_100AF7CD(a1, Destination, 0);
  sub_100AF887((char *)(a1 + 2142), *(_DWORD *)(a1 + 3696), Destination);
  v14 = sub_100606A7(*(_DWORD *)(a1 + 4));
  sub_10064771(Destination, *(_DWORD *)(a1 + 3556), v14);
  if ( *(int *)(a1 + 3556) > 0 )
    sub_100AF9B9(a1, Destination);
  sub_100AF722(a1, Destination);
  sub_10064771(Destination, *(_DWORD *)(a1 + 3688), 14);
  sub_10064771(Destination, *(_DWORD *)(a1 + 3692), 14);
  if ( *(int *)(a1 + 4) > 15 )
  {
    if ( *(_DWORD *)(a1 + 3700) == -1 )
      *(_DWORD *)(a1 + 3700) = 25;
    if ( *(_DWORD *)(a1 + 3704) == -1 )
      *(_DWORD *)(a1 + 3704) = 61;
    if ( *(_DWORD *)(a1 + 3708) == -1 )
      *(_DWORD *)(a1 + 3708) = 25;
    if ( *(_DWORD *)(a1 + 3712) == -1 )
      *(_DWORD *)(a1 + 3712) = 61;
    sub_10064771(Destination, *(_DWORD *)(a1 + 3700), 6);
    sub_10064771(Destination, *(_DWORD *)(a1 + 3704), 6);
    sub_10064771(Destination, *(_DWORD *)(a1 + 3708), 6);
    sub_10064771(Destination, *(_DWORD *)(a1 + 3712), 6);
  }
  if ( *(int *)(a1 + 4) >= 18 )
    sub_10064771(Destination, *(_DWORD *)(a1 + 3716), 8);
  v15 = sub_1005FC99(20);
  sub_10064896(Destination, *(_DWORD *)(a1 + 116), 0, v15);
  sub_100652EE(Destination, v33, 10);
  if ( sub_10063650(v33, (int)Source, (int)&v31, a3) != 0 )
    return 13;
  v16 = strlen(Source);
  if ( !(*(_DWORD *)a1 == 2 ? v16 < 7500 : v16 < 1420) )
    return 13;
  strcpy(Str, Source);
  v18 = strlen(Str);
  v19 = (char *)sub_10014645(v18 + 1);
  if ( v19 == nullptr )
    return 2;
  sub_1020DAB0(v19, "%s", Str);
  v20 = strlen(v19);
  v21 = (char *)sub_10014645(v20 + v20 / 4 + 12);
  v22 = v21;
  if ( v21 == nullptr )
  {
    free(v19);
    return 2;
  }
  if ( v4 == 1 )
  {
    sub_1020DAB0(v21, "%04o %04o ", 86, 50);
    v3 = 10;
  }
  v24 = 0;
  if ( strlen(v19) != 0 )
  {
    v25 = 0;
    do
    {
      if ( v24 == 4 )
      {
        v22[v3++] = 32;
        v24 = 0;
      }
      v22[v3++] = v19[v25];
      ++v24;
      v29 = v25 + 1;
      v26 = strlen(v19);
      v25 = v29;
    }
    while ( v29 < v26 );
  }
  v22[v3] = 0;
  free(v19);
  strcpy(a2, v22);
  free(v22);
  return 0;
}
