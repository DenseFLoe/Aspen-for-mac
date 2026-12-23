unsigned __int64 __fastcall sub_18017F870(_BYTE *a1, _BYTE *a2)
{
  unsigned int v2; // edi
  __int64 v5; // rsi
  unsigned __int64 result; // rax
  __int64 v7; // rcx
  char v8; // cl
  char v9; // cl
  __int64 v10; // rdi
  char v11; // cl
  char v12; // dl
  char v13; // dl

  v2 = 0;
  v5 = 0;
  sub_18014B6D0(a1);
  result = -1;
  do
    ++result;
  while ( a1[result] != 0 );
  if ( result != 0 )
  {
    v7 = 0;
    do
    {
      v8 = a1[v7];
      if ( (unsigned __int8)(v8 - 48) > 9u )
        v9 = v8 - 55;
      else
        v9 = v8 - 48;
      v10 = v2 + 1;
      v11 = 16 * v9;
      v12 = a1[v10];
      if ( (unsigned __int8)(v12 - 48) > 9u )
        v13 = v12 - 55;
      else
        v13 = v12 - 48;
      v2 = v10 + 1;
      a2[v5] = v11 + v13;
      v5 = (unsigned int)(v5 + 1);
      result = -1;
      v7 = v2;
      do
        ++result;
      while ( a1[result] != 0 );
    }
    while ( v2 < result );
    a2[v5] = 0;
  }
  else
  {
    *a2 = 0;
  }
  return result;
}
