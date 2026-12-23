__int64 __fastcall sub_18014B910(unsigned __int8 *Ptr)
{
  int v3; // ebx
  wchar_t *v4; // rax
  wchar_t *v5; // rdi
  __int64 v6; // rbx
  int v7; // ebx
  wchar_t *v8; // rax
  wchar_t *v9; // rbp
  __int64 v10; // rax
  wchar_t *v11; // rbx
  __int64 v12; // rax
  wchar_t *v13; // rax
  __int64 v14; // rbx
  int v15; // eax
  char v16[4]; // [rsp+20h] [rbp-28h] BYREF
  wchar_t v17; // [rsp+24h] [rbp-24h] BYREF
  __int64 v18; // [rsp+28h] [rbp-20h] BYREF

  v16[0] = 35;
  v18 = qword_1804B5320;
  if ( Ptr == nullptr )
    return 1;
  if ( *Ptr == 0 )
    return 0;
  v3 = sub_180147EA0(Ptr) + 1;
  v4 = (wchar_t *)sub_180145A10((unsigned int)(2 * v3));
  v5 = v4;
  if ( v4 == nullptr )
    return 1;
  sub_180147BB0(v4, v3, (const char *)Ptr, v3);
  if ( *v5 == 0 )
  {
    free(v5);
    return 1;
  }
  v6 = -1;
  do
    ++v6;
  while ( *((_BYTE *)&v18 + v6) != 0 );
  v7 = v6 + 1;
  v8 = (wchar_t *)sub_180145A10((unsigned int)(2 * v7));
  v9 = v8;
  if ( v8 != nullptr )
  {
    sub_180147BB0(v8, v7, (const char *)&v18, v7);
    sub_180147BB0(&v17, 1u, v16, 1u);
    v10 = sub_180147E50((__int64)v5);
    v11 = sub_180147D80(v5, v10, v17, 0);
    if ( v11 != nullptr )
    {
      if ( sub_180147DA0(v5, v9, 7u) != 0 )
      {
        *v11 = 0;
      }
      else
      {
        v12 = sub_180147E50((__int64)v5);
        v13 = sub_180147D80(v5, v12, v17, 1);
        if ( v13 != nullptr && v11 != v13 )
          *v13 = 0;
      }
    }
    v14 = sub_180147E50((__int64)v5);
    v15 = sub_180147EA0(Ptr);
    sub_180147BD0((char *)Ptr, v15 + 1, v5, v14 + 1);
    free(v5);
    free(v9);
    return 0;
  }
  else
  {
    free(v5);
    return 1;
  }
}
