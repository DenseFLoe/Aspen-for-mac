int __cdecl sub_10065084(char *a1, _BYTE *a2)
{
  char *v2; // ebp
  char v3; // al
  int i; // esi
  int v6; // eax
  int v7; // esi
  int v8; // ecx
  int v9; // eax
  char v10; // dl
  int v11; // et2
  char v12; // dl
  int v13; // edx
  _BYTE *v14; // ebx
  char v15; // al
  _BYTE v17[200]; // [esp+Ch] [ebp-190h] BYREF
  _BYTE v18[200]; // [esp+D4h] [ebp-C8h]

  v2 = a1;
  v3 = *a1;
  for ( i = 0; *v2 != 0; v3 = *v2 )
  {
    if ( v3 < 65 || v3 > 90 )
    {
      if ( v3 < 97 || v3 > 122 )
      {
        if ( v3 < 50 || v3 > 57 )
        {
          sub_100149D8(4, off_1040892C[0], 1153, (const char *)0x31);
          v6 = -1;
        }
        else
        {
          v6 = v3 - 24;
        }
      }
      else
      {
        v6 = v3 - 97;
      }
    }
    else
    {
      v6 = v3 - 65;
    }
    v7 = v6 + 34 * i;
    v8 = 0;
    v9 = v7 / 2;
    do
    {
      v11 = v9 % 34;
      v9 /= 34;
      v10 = v11;
      if ( v11 >= 26 )
        v12 = v10 + 24;
      else
        v12 = v10 + 65;
      v17[v8++] = v12;
    }
    while ( v9 > 0 );
    v13 = 0;
    v17[v8] = 0;
    if ( v8 > 0 )
    {
      v14 = &v17[v8 + 199];
      do
      {
        v15 = v17[v13++];
        *v14-- = v15;
      }
      while ( v13 < v8 );
    }
    v18[v8] = 0;
    *a2 = v18[0];
    i = v7 % 2;
    ++v2;
    ++a2;
  }
  *a2 = 0;
  return i;
}
