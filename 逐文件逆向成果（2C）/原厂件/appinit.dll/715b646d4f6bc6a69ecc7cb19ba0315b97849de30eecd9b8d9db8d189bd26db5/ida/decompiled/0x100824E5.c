int __cdecl sub_100824E5(char *Str, char *a2, int a3)
{
  int v3; // ebx
  int v4; // esi
  size_t v5; // eax
  int v6; // esi
  int v8; // [esp-10h] [ebp-2360h]
  int v9; // [esp+10h] [ebp-2340h]
  int v10; // [esp+14h] [ebp-233Ch] BYREF
  char Destination[7]; // [esp+18h] [ebp-2338h] BYREF
  char v12; // [esp+1Fh] [ebp-2331h]
  int v13; // [esp+24h] [ebp-232Ch] BYREF
  char v14[4500]; // [esp+28h] [ebp-2328h] BYREF
  char Source[4500]; // [esp+11BCh] [ebp-1194h] BYREF

  v3 = 0;
  v10 = 0;
  v13 = 0;
  if ( Str == nullptr )
    return -2;
  if ( a2 == nullptr )
    return -2;
  if ( a3 < 1 )
    return -2;
  if ( strlen(Str) < 0xE )
    return -2;
  strncpy(Destination, Str, 7u);
  v12 = 0;
  v9 = sub_10022C00(Destination);
  strncpy(Destination, Str + 7, 7u);
  v12 = 0;
  v4 = sub_10022C00(Destination);
  v5 = strlen(Str);
  v8 = v4;
  v6 = v4 ^ v9;
  if ( sub_10067CD7(v6, v8, v5, (int)v14, 4500) != 0 )
    return -2;
  if ( sub_10067BE2(Str + 14, v14, 1, (int)Source, 0x1194u) != 0 )
  {
    sub_1006785E(v14, 4500);
    return -2;
  }
  if ( sub_1006785E(v14, 4500) != 0 || sub_100678D5(Source, &v10, &v13) == -2 )
    return -2;
  if ( v6 != v10 )
    return -2;
  strncpy(a2, Source, a3 - 1);
  a2[a3 - 1] = 0;
  return v3;
}
