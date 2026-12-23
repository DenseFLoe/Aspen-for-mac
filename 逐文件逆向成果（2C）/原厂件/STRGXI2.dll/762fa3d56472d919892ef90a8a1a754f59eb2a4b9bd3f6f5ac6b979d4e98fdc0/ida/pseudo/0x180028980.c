__int64 __fastcall sub_180028980(unsigned __int8 *Ptr)
{
  int v3; // ebx
  wchar_t *v4; // rax
  wchar_t *v5; // rdi
  __int64 v6; // rax
  wchar_t *v7; // rax
  __int64 v8; // rbx
  int v9; // eax
  char v10; // [rsp+30h] [rbp+8h] BYREF
  wchar_t v11; // [rsp+38h] [rbp+10h] BYREF

  v10 = 33;
  if ( Ptr == nullptr )
    return 1;
  if ( *Ptr == 0 )
    return 0;
  v3 = sub_180027440(Ptr) + 1;
  v4 = (wchar_t *)sub_180025470((unsigned int)(2 * v3));
  v5 = v4;
  if ( v4 == nullptr )
    return 1;
  sub_180027150(v4, v3, (const char *)Ptr, v3);
  if ( *v5 == 0 )
  {
    free(v5);
    return 1;
  }
  sub_180027150(&v11, 1u, &v10, 1u);
  v6 = sub_1800273F0((__int64)v5);
  v7 = sub_180027320(v5, v6, v11, 0);
  if ( v7 != nullptr )
    *v7 = 0;
  v8 = sub_1800273F0((__int64)v5);
  v9 = sub_180027440(Ptr);
  sub_180027170((char *)Ptr, v9 + 1, v5, v8 + 1);
  free(v5);
  return 0;
}
