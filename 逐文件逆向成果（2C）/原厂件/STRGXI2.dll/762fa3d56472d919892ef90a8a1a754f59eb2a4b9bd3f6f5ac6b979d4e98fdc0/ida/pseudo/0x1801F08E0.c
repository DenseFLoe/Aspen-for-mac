__int64 __fastcall sub_1801F08E0(__int64 a1, char *a2)
{
  __int64 v2; // r11
  __int64 v3; // r10
  int v4; // esi
  unsigned __int64 v5; // r9
  int v7; // edi
  _WORD *v8; // rax
  _WORD *i; // rax
  _BYTE *v10; // rdx
  unsigned int v11; // ebp
  unsigned __int8 v12; // al
  char v13; // r8
  _BYTE *v14; // rcx
  unsigned int v15; // ebx
  int v17; // r8d

  v2 = *(unsigned int *)(a1 + 4);
  v3 = a1 + 8;
  v4 = 0;
  v5 = v2 + a1 + 8;
  v7 = 0;
  v8 = (_WORD *)(a1 + 8);
  if ( a1 + 8 < v5 )
  {
    do
    {
      ++v7;
      for ( i = (_WORD *)((char *)v8 + *((unsigned __int8 *)v8 + 1)); *i != 0; i = (_WORD *)((char *)i + 1) )
      {
        if ( (unsigned __int64)i >= v5 )
          break;
      }
      v8 = i + 1;
    }
    while ( (unsigned __int64)v8 < v5 );
  }
  v10 = (_BYTE *)(a1 + 8);
  v11 = *(unsigned __int8 *)(a1 + 2) + (*(unsigned __int8 *)(a1 + 1) << 8);
  if ( v7 <= 0 )
    return 1;
  while ( 1 )
  {
    if ( (unsigned __int64)(v10 + 4) > v3 + v2 )
      return 1;
    v12 = v10[1];
    v13 = *v10;
    if ( v12 < 4u )
    {
      v17 = 228;
      goto LABEL_23;
    }
    if ( v13 == 127 )
    {
      v17 = 235;
LABEL_23:
      sub_1801AADE0(4u, off_1804DF8D8[0], v17, (char *)0x149);
      return 1;
    }
    v14 = &v10[v12];
    if ( (unsigned int)v10 + v12 - (unsigned int)v3 + 1 < (unsigned int)v2 )
    {
      do
      {
        if ( *v14 == 0 && v14[1] == 0 )
          break;
        ++v14;
      }
      while ( (int)v14 - (int)v3 + 1 < (unsigned int)v2 );
    }
    if ( (int)v14 + 2 - (int)v3 <= (unsigned int)v2 && v13 == 1 )
      break;
    ++v4;
    v10 = v14 + 2;
    if ( v4 >= v7 )
      return 1;
  }
  v15 = sub_1801F0600(v10 + 8, v11, a2);
  if ( v15 != 0 )
    sub_1801AADE0(4u, off_1804DF8D8[0], 253, (char *)0x149);
  return v15;
}
