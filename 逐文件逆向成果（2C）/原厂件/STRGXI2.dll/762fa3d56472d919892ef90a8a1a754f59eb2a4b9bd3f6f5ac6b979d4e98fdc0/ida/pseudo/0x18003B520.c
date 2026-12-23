__int64 sub_18003B520(__int64 a1, int a2, char *a3, ...)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  va_list ArgList; // [rsp+58h] [rbp+20h] BYREF

  va_start(ArgList, a3);
  if ( a3 == nullptr )
    return 0;
  v5 = sub_18003B6E0(a1, 4);
  v6 = v5;
  if ( v5 != 0 )
  {
    *(_DWORD *)(v5 + 48) = a2;
    *(_QWORD *)(v5 + 56) = sub_180088B90(a3, ArgList);
  }
  return v6;
}
