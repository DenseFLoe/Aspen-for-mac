int __cdecl sub_10064DAF(char *Source, char *Str, int a3)
{
  char *v4; // esi
  char *i; // ebx
  char v6; // al
  int v7; // eax
  int v8; // ecx
  int v9; // edi
  int v10; // edx
  char v11; // dl
  int v12; // edx
  _BYTE *v13; // edi
  char v14; // al
  _BYTE v16[200]; // [esp+10h] [ebp-1324h] BYREF
  _BYTE v17[200]; // [esp+D8h] [ebp-125Ch]
  char Destination[4500]; // [esp+1A0h] [ebp-1194h] BYREF

  v4 = Str;
  strncpy(Destination, Source, 0x1193u);
  Destination[4499] = 0;
  sub_100649EF(Destination);
  for ( i = Destination; *i != 0; *v4++ = v17[0] )
  {
    v6 = *i;
    if ( *i < 65 || v6 > 90 )
    {
      if ( v6 < 97 || v6 > 122 )
      {
        if ( v6 < 50 || v6 > 57 )
        {
          sub_100149D8(4, off_10408924[0], 961, (const char *)0x31);
          v7 = -1;
        }
        else
        {
          v7 = v6 - 24;
        }
      }
      else
      {
        v7 = v6 - 97;
      }
    }
    else
    {
      v7 = v6 - 65;
    }
    v8 = 0;
    v9 = (a3 + 2 * v7) % 34;
    do
    {
      v10 = v9 % 34;
      v9 /= 34;
      if ( v10 >= 26 )
        v11 = v10 + 24;
      else
        v11 = v10 + 65;
      v16[v8++] = v11;
    }
    while ( v9 > 0 );
    a3 = (a3 + 2 * v7) / 34;
    v12 = 0;
    v16[v8] = 0;
    if ( v8 > 0 )
    {
      v13 = &v16[v8 + 199];
      do
      {
        v14 = v16[v12++];
        *v13-- = v14;
      }
      while ( v12 < v8 );
    }
    v17[v8] = 0;
    ++i;
  }
  if ( a3 != 0 )
    *v4++ = sub_1006540B(a3, 34);
  *v4 = 0;
  sub_100649EF(Str);
  return 0;
}
