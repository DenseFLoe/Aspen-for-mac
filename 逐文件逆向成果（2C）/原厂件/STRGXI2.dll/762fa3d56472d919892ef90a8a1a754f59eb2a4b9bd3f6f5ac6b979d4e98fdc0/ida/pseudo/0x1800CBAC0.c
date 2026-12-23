_BYTE *__fastcall sub_1800CBAC0(__int64 a1)
{
  __int64 i; // rbx
  _BYTE *result; // rax
  _BYTE *v4; // r9
  int v5; // r10d
  __int64 v6; // rsi
  int v7; // r11d
  char v8; // bp
  char *v9; // r14
  int v10; // r15d
  char *v11; // r8
  __int64 v12; // rdi
  int v13; // eax

  i = -1;
  do
    ++i;
  while ( *(_BYTE *)(a1 + i) != 0 );
  result = sub_180025470((unsigned int)(i + 1));
  v4 = result;
  if ( result != nullptr )
  {
    v5 = 0;
    v6 = (int)i;
    if ( (int)i > 0 )
    {
      v7 = dword_1804A78AC;
      v8 = byte_1804A78A9;
      v9 = off_1804A7898;
      v10 = dword_1804A78B0;
      v11 = result;
      v12 = a1 - (_QWORD)result;
      for ( i = (int)i; i != 0; --i )
      {
        v13 = v11[v12] - v9[v5 % v10];
        if ( v13 < 0 )
          v13 += v7;
        ++v11;
        ++v5;
        *(v11 - 1) = v8 + v13 % v7;
      }
    }
    v4[v6] = 0;
    return v4;
  }
  return result;
}
