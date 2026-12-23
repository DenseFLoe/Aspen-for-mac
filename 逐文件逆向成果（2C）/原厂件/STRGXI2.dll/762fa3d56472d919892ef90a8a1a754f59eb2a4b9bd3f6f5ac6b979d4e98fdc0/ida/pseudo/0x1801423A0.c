__int64 __fastcall sub_1801423A0(unsigned int a1, __int64 a2, __int64 a3, int a4, void **a5, int a6, __int64 a7)
{
  int v8; // r15d
  __int64 v12; // rbx
  unsigned int v13; // ebx
  __int64 v14; // rax
  _BYTE *v15; // rbp
  int v16; // eax
  unsigned int v17; // r15d
  __int64 v18; // rax
  char v19; // [rsp+20h] [rbp-48h]

  v8 = a3;
  if ( a5 == nullptr )
    return 34;
  *a5 = nullptr;
  if ( sub_18013E3E0(a1) == 0 )
    return 33;
  v12 = -1;
  do
    ++v12;
  while ( *(_BYTE *)(a2 + v12) != 0 );
  v13 = v12 + 2;
  v14 = sub_180145A10(v13);
  v15 = (_BYTE *)v14;
  if ( v14 != 0 )
  {
    sub_180154A30(v14, a2, (int)v13);
    v17 = sub_180161900(a1, (_DWORD)v15, v8, a4, (__int64)a5);
    if ( v17 != 0 )
    {
      if ( *a5 != nullptr )
      {
        free(*a5);
        *a5 = nullptr;
      }
      sub_180154A30(v15, a2, (int)v13);
      v17 = sub_1801420E0(a1, v15, a3, a4, a5, 0, a6, a7);
      if ( v17 != 0 )
      {
        if ( *a5 != nullptr )
        {
          free(*a5);
          *a5 = nullptr;
        }
        v18 = sub_18013E400(a1);
        sub_180146000(v18);
      }
    }
    sub_180164D30(v15, v13);
    free(v15);
    return v17;
  }
  else
  {
    v16 = sub_18013E400(a1);
    sub_180145D00(v16, (int)&off_1804B3C20, 26, 2, v19);
    return 26;
  }
}
