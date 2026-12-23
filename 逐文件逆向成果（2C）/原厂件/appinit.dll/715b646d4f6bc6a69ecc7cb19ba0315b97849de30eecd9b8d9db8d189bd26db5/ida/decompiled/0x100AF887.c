int __cdecl sub_100AF887(char *Source, int a2, char *Str)
{
  char Destination[128]; // [esp+4h] [ebp-3Ch] BYREF
  int v5; // [esp+84h] [ebp+44h]
  int v6; // [esp+88h] [ebp+48h]
  int v7; // [esp+8Ch] [ebp+4Ch]
  int v8; // [esp+90h] [ebp+50h]
  int v9; // [esp+94h] [ebp+54h]
  int v10; // [esp+98h] [ebp+58h]
  int v11; // [esp+9Ch] [ebp+5Ch]
  char v12[4]; // [esp+A0h] [ebp+60h] BYREF
  int v13; // [esp+A4h] [ebp+64h]
  int v14; // [esp+A8h] [ebp+68h]

  v6 = 0;
  v8 = 0;
  v9 = 0;
  v7 = 0;
  v10 = 0;
  v5 = 0;
  v11 = 0;
  v13 = 0;
  v14 = 0;
  *(_DWORD *)v12 = 0;
  if ( Str == nullptr || Source == nullptr )
    return 34;
  strcpy(Destination, Source);
  if ( a2 != 0 )
    sub_1021FEA0(Destination, (int)"%X-%X-%X-%X,%X-%X-%X-%X-%X-%X", (char)v12);
  else
    sub_1021FEA0(Destination, (int)"%d.%d.%d.%d", (char)v12);
  sub_10064771(Str, *(int *)v12, 16);
  sub_10064771(Str, v14, 16);
  sub_10064771(Str, v13, 16);
  sub_10064771(Str, v11, 16);
  if ( a2 == 1 )
  {
    sub_10064771(Str, v5, 16);
    sub_10064771(Str, v10, 16);
    sub_10064771(Str, v7, 16);
    sub_10064771(Str, v9, 16);
    sub_10064771(Str, v8, 16);
    sub_10064771(Str, v6, 16);
  }
  return 0;
}
