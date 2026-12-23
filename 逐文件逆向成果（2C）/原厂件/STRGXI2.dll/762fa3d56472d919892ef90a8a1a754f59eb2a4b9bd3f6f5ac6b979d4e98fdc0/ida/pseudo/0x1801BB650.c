__int64 __fastcall sub_1801BB650(unsigned int *a1, char *a2)
{
  unsigned int v2; // ebp
  __int64 v4; // rcx
  int v6; // r15d
  _QWORD *v8; // rbx
  __int64 i; // rdi
  void *v10; // rax
  int v11; // ebx
  _DWORD *Src; // rsi
  void *v13; // r12
  _BYTE **v14; // rdi
  _BYTE *v15; // rdx
  __int64 j; // rbx
  int v17; // [rsp+30h] [rbp-468h] BYREF
  int v18; // [rsp+34h] [rbp-464h] BYREF
  _QWORD v19[3]; // [rsp+38h] [rbp-460h] BYREF
  int v20[260]; // [rsp+50h] [rbp-448h] BYREF

  v2 = 0;
  v4 = *a1;
  v18 = 0;
  v17 = 0;
  v6 = 0;
  if ( sub_1801EC620(v4) == 0 )
    return 821;
  if ( (unsigned int)sub_18019C650(a1, a2, (__int64)v20, 1040) != 0 )
    return 805;
  v8 = v19;
  for ( i = 3; i != 0; --i )
  {
    v10 = malloc(0x410u);
    *v8 = v10;
    memset(v10, 0, 0x410u);
    ++v8;
  }
  v11 = 0;
  Src = malloc(0x3D28u);
  v13 = malloc(0x3D28u);
  sub_1801F31D0(Src);
  sub_1801F31D0(v13);
  sub_1801ECBD0(a1, v19);
  v14 = (_BYTE **)v19;
  do
  {
    v15 = *v14;
    if ( *v14 == nullptr || *v15 == 0 )
      break;
    if ( (unsigned int)sub_1801F92B0((int)a1, (int)v15, (int)v20, (int)&v17, (__int64)&v18, Src) == 0
      && *Src == -1
      && Src[1] == 0
      && v17 == 0 )
    {
      v6 = 1;
      break;
    }
    ++v11;
    ++v14;
  }
  while ( v11 < 3 );
  free(Src);
  free(v13);
  for ( j = 0; j < 3; ++j )
  {
    free((void *)v19[j]);
    v19[j] = 0;
  }
  LOBYTE(v2) = v6 == 1;
  return v2;
}
