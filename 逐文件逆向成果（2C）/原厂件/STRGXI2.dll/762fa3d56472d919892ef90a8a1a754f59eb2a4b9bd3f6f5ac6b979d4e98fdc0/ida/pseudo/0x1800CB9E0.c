_BYTE *__fastcall sub_1800CB9E0(__int64 a1)
{
  __int64 v2; // rbx
  _BYTE *result; // rax
  _BYTE *v4; // r8
  int v5; // r11d
  __int64 v6; // r10
  char v7; // bp
  int v8; // r12d
  char *v9; // r14
  int v10; // r15d
  int v11; // ebx
  _BYTE *v12; // r9
  __int64 v13; // rdi
  __int64 v14; // rsi
  int v15; // ecx
  int v16; // eax

  v2 = -1;
  do
    ++v2;
  while ( *(_BYTE *)(a1 + v2) != 0 );
  result = sub_180025470((unsigned int)(v2 + 1));
  v4 = result;
  if ( result != nullptr )
  {
    v5 = 0;
    v6 = (int)v2;
    if ( (int)v2 > 0 )
    {
      v7 = byte_1804A78A9;
      v8 = dword_1804A78AC;
      v9 = off_1804A7898;
      v10 = dword_1804A78B0;
      v11 = 2 * byte_1804A78A9;
      v12 = result;
      v13 = a1 - (_QWORD)result;
      v14 = v6;
      do
      {
        v15 = (char)v12[v13];
        v16 = v5++;
        *v12++ = v7 + (v15 + v9[v16 % v10] - v11) % v8;
        --v14;
      }
      while ( v14 != 0 );
    }
    v4[v6] = 0;
    return v4;
  }
  return result;
}
