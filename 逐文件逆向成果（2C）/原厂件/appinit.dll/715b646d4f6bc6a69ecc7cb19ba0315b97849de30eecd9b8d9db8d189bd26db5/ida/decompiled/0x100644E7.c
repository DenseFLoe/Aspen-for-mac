char *__cdecl sub_100644E7(char *Destination, int a2)
{
  char *v2; // esi
  signed int v4; // edi
  signed int i; // esi
  int v6; // eax
  int v7; // esi
  unsigned int v8; // edx
  size_t v9; // eax
  char *v10; // esi
  size_t v11; // eax
  char Source[2]; // [esp+4h] [ebp-5208h] BYREF
  char v14[8998]; // [esp+6h] [ebp-5206h] BYREF
  char Str[7500]; // [esp+232Ch] [ebp-2EE0h] BYREF
  char v16[4500]; // [esp+4078h] [ebp-1194h] BYREF

  v2 = Destination;
  if ( Destination == nullptr
    || sub_10015312(Destination) != 0
    || sub_1008B31F(v2, Str, 7500) != 0
    || sub_10015312(Str) != 0 )
  {
    return nullptr;
  }
  if ( a2 < 840 )
    strncpy(a87656283_0, "87656283", 8u);
  else
    strncpy(a87656283_0, "38265678", 8u);
  v4 = strlen(Str);
  for ( i = 0; i < v4; Source[i - 1] = byte_10408919 + v6 % dword_1040891C )
  {
    v6 = Str[i] - a87656283_0[i % dword_10408920];
    if ( v6 < 0 )
      v6 += dword_1040891C;
    ++i;
  }
  Source[v4] = 0;
  strncpy((char *)&Destination, Source, 2u);
  BYTE2(Destination) = 0;
  v7 = unknown_libname_126(&Destination);
  strncpy(v16, v14, 0x1193u);
  v16[4499] = 0;
  v8 = sub_10063D83(v16, 48) % 0x64u;
  if ( v8 < 0xA )
    v8 += 10;
  if ( v7 != v8 )
    return nullptr;
  v9 = strlen(v16);
  v10 = (char *)sub_10014645(v9 + 1);
  if ( v10 != nullptr )
  {
    v11 = strlen(v16);
    strncpy(v10, v16, v11 + 1);
  }
  return v10;
}
