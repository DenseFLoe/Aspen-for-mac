__int64 __fastcall sub_1800B38E0(__int64 *a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // rdi
  int v7; // esi
  unsigned int i; // r15d
  unsigned __int8 *v9; // rax
  _QWORD *v10; // rbx
  __int64 v11; // r9
  int v12; // edx
  int v13; // r8d
  void *v14; // rcx
  void *v15; // rcx
  void **v16; // rdi
  int v18; // [rsp+50h] [rbp+8h] BYREF

  sub_180025630(2u, off_1804A3B88[0], 1091, aEntered_51);
  if ( a1 == nullptr || a3 == nullptr )
    return 2501;
  v6 = *a1;
  v7 = 0;
  for ( i = 2504; !sub_180024DA0(v6); v6 = sub_180024DF0(v6) )
  {
    v9 = (unsigned __int8 *)sub_180024DB0(v6);
    v10 = v9;
    if ( v9 == nullptr )
      break;
    v11 = a2 - (_QWORD)v9;
    do
    {
      v12 = v9[v11];
      v13 = *v9 - v12;
      if ( v13 != 0 )
        break;
      ++v9;
    }
    while ( v12 != 0 );
    if ( v13 == 0 )
    {
      v14 = (void *)v10[8];
      if ( v14 != nullptr )
        sub_1800B00E0(v14, 8u, nullptr);
      v15 = (void *)v10[9];
      if ( v15 != nullptr )
        free(v15);
      v16 = (void **)v10[5];
      if ( v16 != nullptr )
      {
        if ( v16[3429] != nullptr )
          sub_180031790(v16 + 3429);
        free(v16);
      }
      sub_180024F90((__int64)a1, (__int64)v10);
      free(v10);
      *a3 = v7;
      i = 0;
      break;
    }
    ++v7;
  }
  sub_1800B29A0(a1, &v18);
  return i;
}
