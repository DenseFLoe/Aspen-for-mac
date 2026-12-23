__int64 __fastcall sub_1801ABBB0(_BYTE *a1, int a2, void *a3, __int16 *a4)
{
  __int64 v5; // rbx
  int v8; // edi
  __int64 v9; // rdx
  unsigned __int8 v10; // al
  char v11; // al
  __int64 v12; // rcx
  int v13; // edi
  unsigned __int8 v14; // cl
  char v15; // cl
  __int64 v16; // rax

  v5 = a2;
  v8 = 0;
  memset(a3, 0, *a4);
  v9 = v5;
  if ( (int)v5 > 0 )
  {
    do
    {
      v10 = *a1 >> 4;
      if ( v10 >= 0xAu )
        v11 = v10 + 55;
      else
        v11 = v10 + 48;
      v12 = v8;
      v13 = v8 + 1;
      *((_BYTE *)a3 + v12) = v11;
      v14 = *a1 & 0xF;
      if ( v14 >= 0xAu )
        v15 = v14 + 55;
      else
        v15 = v14 + 48;
      v16 = v13;
      ++a1;
      v8 = v13 + 1;
      *((_BYTE *)a3 + v16) = v15;
      --v9;
    }
    while ( v9 != 0 );
  }
  *((_BYTE *)a3 + v8) = 0;
  *a4 = v8;
  return v8;
}
