__int64 __fastcall Stoulx(char *a1, char **a2, int a3, _DWORD *a4)
{
  char **v6; // r14
  char *v7; // rbp
  char *v8; // rbx
  int i; // ecx
  char v10; // r15
  unsigned int v11; // edi
  int v12; // eax
  void *v13; // rax
  int v14; // r13d
  int v15; // eax
  __int64 v17; // rcx
  char *v18; // [rsp+20h] [rbp-58h]
  unsigned int v21; // [rsp+90h] [rbp+18h]
  unsigned __int8 *v22; // [rsp+98h] [rbp+20h]

  v6 = a2;
  v7 = a1;
  if ( a4 != nullptr )
    *a4 = 0;
  v8 = a1;
  for ( i = (unsigned __int8)*a1; isspace(i) != 0; i = (unsigned __int8)*v8 )
    ++v8;
  v10 = *v8;
  if ( ((*v8 - 43) & 0xFD) != 0 )
    v10 = 43;
  else
    ++v8;
  if ( a3 != 0 && (unsigned int)(a3 - 2) > 0x22 )
    goto LABEL_30;
  if ( a3 <= 0 )
  {
    if ( *v8 == 48 )
    {
      if ( ((v8[1] - 88) & 0xDF) == 0 )
      {
        a3 = 16;
LABEL_21:
        v8 += 2;
        goto LABEL_22;
      }
      a3 = 8;
    }
    else
    {
      a3 = 10;
    }
  }
  else if ( a3 == 16 && *v8 == 48 && ((v8[1] - 88) & 0xDF) == 0 )
  {
    goto LABEL_21;
  }
LABEL_22:
  v22 = (unsigned __int8 *)v8;
  while ( *v8 == 48 )
    ++v8;
  v11 = 0;
  v18 = v8;
  v21 = 0;
  v12 = tolower(*v8);
  v13 = memchr("0123456789abcdefghijklmnopqrstuvwxyz", v12, a3);
  if ( v13 != nullptr )
  {
    do
    {
      v21 = v11;
      ++v8;
      v14 = (char)((_BYTE)v13 - (unsigned __int8)"0123456789abcdefghijklmnopqrstuvwxyz");
      v11 = v14 + a3 * v11;
      v15 = tolower(*v8);
      v13 = memchr("0123456789abcdefghijklmnopqrstuvwxyz", v15, a3);
    }
    while ( v13 != nullptr );
    v6 = a2;
    v7 = a1;
  }
  else
  {
    LOBYTE(v14) = 0;
  }
  if ( v22 == (unsigned __int8 *)v8 )
  {
LABEL_30:
    if ( v6 != nullptr )
      *v6 = v7;
    return 0;
  }
  v17 = &v8[-byte_1803F3D38[a3]] - v18;
  if ( v17 >= 0 && (v17 > 0 || v11 < (char)v14 || (v11 - (char)v14) / a3 != v21) )
  {
    *errno() = 34;
    if ( a4 != nullptr )
      *a4 = 1;
    v11 = 0xFFFFFFFF;
    v10 = 43;
  }
  if ( v10 == 45 )
    v11 = -v11;
  if ( v6 != nullptr )
    *v6 = v8;
  return v11;
}
