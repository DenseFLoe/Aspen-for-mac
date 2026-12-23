int __cdecl sub_1018A180(_BYTE *a1, int *a2, char *a3, unsigned int a4)
{
  int v6; // ebx
  char v7; // al
  BOOL v8; // ecx
  int v9; // edi
  unsigned int i; // ecx
  int v11; // eax
  unsigned int v12; // esi
  int v13; // [esp+14h] [ebp+10h]

  if ( a4 == 0 )
  {
    sub_100F7360(13, 226, 222, (int)"crypto\\asn1\\a_int.c", 154);
    return 0;
  }
  v6 = *a3 & 0x80;
  if ( a2 != nullptr )
    *a2 = v6;
  if ( a4 == 1 )
  {
    if ( a1 != nullptr )
    {
      v7 = *a3;
      if ( v6 != 0 )
        v7 = -v7;
      *a1 = v7;
    }
    return 1;
  }
  v8 = false;
  v13 = 0;
  if ( *a3 == 0 )
  {
    v8 = true;
    v13 = 1;
  }
  else
  {
    if ( *a3 != -1 )
      goto LABEL_19;
    v9 = 0;
    for ( i = 1; i < a4; v9 |= v11 )
      v11 = (unsigned __int8)a3[i++];
    v8 = v9 != 0;
    v13 = v8;
    if ( v9 == 0 )
    {
LABEL_19:
      v12 = a4 - v8;
      if ( a1 != nullptr )
        sub_1018A450(a1, &a3[v13], v12, -(v6 != 0));
      return v12;
    }
  }
  if ( v6 == (a3[1] & 0x80) )
  {
    sub_100F7360(13, 226, 221, (int)"crypto\\asn1\\a_int.c", 187);
    return 0;
  }
  goto LABEL_19;
}
