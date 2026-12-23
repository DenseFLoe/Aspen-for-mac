int __cdecl sub_10063650(_BYTE *a1, int a2, int a3, int a4)
{
  unsigned int v4; // edx
  signed int v5; // edi
  signed int v6; // eax
  int v7; // ebp
  char *v8; // ecx
  _BYTE *v9; // esi
  int v10; // edx
  signed int v12; // [esp+0h] [ebp-119Ch]
  char Buffer[4500]; // [esp+8h] [ebp-1194h] BYREF

  v4 = sub_10063D83(a1, 48) % 0x64u;
  if ( v4 < 0xA )
    v4 += 10;
  sprintf_s(Buffer, 0x1194u, "%2d", v4);
  sub_10002A3F(Buffer, a1, 4500);
  if ( a4 < 840 )
    strncpy(a87656283_1, "87656283", 8u);
  else
    strncpy(a87656283_1, "38265678", 8u);
  v5 = strlen(Buffer);
  v6 = 0;
  v12 = 0;
  if ( v5 > 0 )
  {
    v7 = 2 * byte_10408751;
    v8 = &Buffer[-a2];
    do
    {
      v9 = (_BYTE *)(v6 + a2);
      v10 = (v8[v6 + a2] + a87656283_1[v6 % dword_10408758] - v7) % dword_10408754;
      v8 = &Buffer[-a2];
      v6 = v12 + 1;
      *v9 = byte_10408751 + v10;
      v12 = v6;
    }
    while ( v6 < v5 );
  }
  *(_BYTE *)(v5 + a2) = 0;
  return 0;
}
