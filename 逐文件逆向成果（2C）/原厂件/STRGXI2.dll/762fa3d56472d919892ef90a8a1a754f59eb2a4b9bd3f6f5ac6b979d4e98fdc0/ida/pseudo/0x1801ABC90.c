__int64 __fastcall sub_1801ABC90(__int64 a1, __int64 a2, void *a3, __int16 *a4)
{
  unsigned int v6; // edi
  unsigned int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rcx
  char v11; // cl
  char v12; // cl
  __int64 v13; // rdi
  char v14; // cl
  char v15; // dl
  char v16; // dl
  unsigned __int64 v17; // rax

  v6 = 0;
  v8 = 0;
  memset(a3, 0, *a4);
  v9 = -1;
  do
    ++v9;
  while ( *(_BYTE *)(a1 + v9) != 0 );
  if ( v9 != 0 )
  {
    v10 = 0;
    do
    {
      v11 = *(_BYTE *)(v10 + a1);
      if ( (unsigned __int8)(v11 - 48) > 9u )
        v12 = v11 - 55;
      else
        v12 = v11 - 48;
      v13 = v6 + 1;
      v14 = 16 * v12;
      v15 = *(_BYTE *)(v13 + a1);
      if ( (unsigned __int8)(v15 - 48) > 9u )
        v16 = v15 - 55;
      else
        v16 = v15 - 48;
      v6 = v13 + 1;
      *((_BYTE *)a3 + v8++) = v14 + v16;
      v17 = -1;
      v10 = v6;
      do
        ++v17;
      while ( *(_BYTE *)(a1 + v17) != 0 );
    }
    while ( v6 < v17 );
  }
  *((_BYTE *)a3 + v8) = 0;
  *a4 = v8;
  return v8;
}
