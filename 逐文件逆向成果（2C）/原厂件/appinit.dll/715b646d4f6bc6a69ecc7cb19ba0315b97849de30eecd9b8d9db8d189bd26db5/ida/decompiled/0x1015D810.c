int __cdecl sub_1015D810(_BYTE **a1, _DWORD *a2, int *a3, int *a4, char *a5)
{
  _BYTE *v5; // ecx
  char *v6; // ebp
  int v7; // eax
  int v8; // edi
  int v9; // ebx
  char *v10; // ecx
  char *v11; // esi
  char v12; // al
  int i; // edx
  bool v14; // zf
  int v15; // ecx
  int v16; // esi
  char *v17; // edi
  int v19; // [esp+10h] [ebp-4h] BYREF

  v5 = *a1;
  v6 = a5;
  if ( a5 == nullptr )
    goto LABEL_17;
  v7 = *v5 & 0xC0;
  v8 = *v5 & 0x1F;
  v9 = *v5 & 0x20;
  v10 = v5 + 1;
  v19 = v7;
  v11 = a5 - 1;
  if ( v8 == 31 )
  {
    if ( a5 == (char *)1 )
    {
LABEL_17:
      sub_100F7360(13, 114, 123, (int)"crypto\\asn1\\asn1_lib.c", 101);
      return 128;
    }
    v12 = *v10;
    for ( i = 0; *v10 < 0; v12 = *v10 )
    {
      i = v12 & 0x7F | (i << 7);
      ++v10;
      if ( --v11 == nullptr || i > 0xFFFFFF )
        goto LABEL_17;
    }
    v8 = (i << 7) | *v10++ & 0x7F;
    v14 = --v11 == nullptr;
  }
  else
  {
    v14 = a5 == (char *)1;
  }
  a5 = v10;
  if ( v14 )
    goto LABEL_17;
  v15 = v19;
  *a3 = v8;
  *a4 = v15;
  if ( sub_1015DA90(&a5, &v19, a2, v11) == 0 )
    goto LABEL_17;
  v16 = v19;
  if ( v19 != 0 && (v9 & 0x20) == 0 )
    goto LABEL_17;
  v17 = a5;
  if ( *a2 > (int)&v6[*a1 - a5] )
  {
    sub_100F7360(13, 114, 155, (int)"crypto\\asn1\\asn1_lib.c", 91);
    v9 |= 0x80u;
  }
  *a1 = v17;
  return v9 | v16;
}
