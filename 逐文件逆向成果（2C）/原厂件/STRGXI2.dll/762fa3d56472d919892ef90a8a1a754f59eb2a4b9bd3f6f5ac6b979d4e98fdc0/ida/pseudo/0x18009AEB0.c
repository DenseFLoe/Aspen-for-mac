__int64 __fastcall sub_18009AEB0(unsigned int a1, _BYTE *a2, void *a3, int a4, void **a5, int a6, __int64 a7)
{
  int v8; // r15d
  __int64 v12; // rbx
  unsigned int v13; // ebx
  _BYTE *v14; // rax
  _BYTE *v15; // rbp
  __int64 v16; // rax
  unsigned int v17; // r15d
  __int64 v18; // rax

  v8 = (int)a3;
  if ( a5 == nullptr )
    return 34;
  *a5 = nullptr;
  if ( sub_1800AA530() == 0 )
    return 33;
  v12 = -1;
  do
    ++v12;
  while ( a2[v12] != 0 );
  v13 = v12 + 2;
  v14 = sub_180025470(v13);
  v15 = v14;
  if ( v14 != nullptr )
  {
    sub_18002F740(v14, a2, (int)v13);
    v17 = sub_1800B49E0(a1, (_DWORD)v15, v8, a4, (__int64)a5);
    if ( v17 != 0 )
    {
      if ( *a5 != nullptr )
      {
        free(*a5);
        *a5 = nullptr;
      }
      sub_18002F740(v15, a2, (int)v13);
      v17 = sub_18009ABF0(a1, v15, a3, a4, a5, 0, a6, a7);
      if ( v17 != 0 )
      {
        if ( *a5 != nullptr )
        {
          free(*a5);
          *a5 = nullptr;
        }
        v18 = sub_1800AA550(a1);
        sub_180082210(v18);
      }
    }
    sub_180115530(v15, v13);
    free(v15);
    return v17;
  }
  else
  {
    v16 = sub_1800AA550(a1);
    sub_180081F10(v16, (__int64)&off_18049F1E0, 26, 2);
    return 26;
  }
}
