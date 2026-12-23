__int64 __fastcall sub_1801FEC40(unsigned int a1, char *a2, __int64 a3, __int64 a4, char a5)
{
  unsigned int v5; // esi
  char *v8; // rbx
  __int64 result; // rax
  unsigned int v11; // eax
  char *i; // rdi
  __int64 v13; // rax
  void *v14; // rbx
  __int64 v15; // rax
  void *v16; // rdi
  _BYTE v17[528]; // [rsp+20h] [rbp-258h] BYREF

  v5 = 0;
  v8 = a2;
  if ( a2 == nullptr )
    return 30;
  v11 = sub_180217910(*(unsigned int *)(a3 + 4756));
  *(_DWORD *)(a3 + 2468) = sub_180219300(v11);
  for ( i = strchr(v8, a5); i != nullptr; i = strchr(i + 1, a5) )
  {
    *i = 0;
    v13 = sub_18021C500(v8, a4);
    v14 = (void *)v13;
    if ( v13 == 0 )
      return 24;
    sub_180219AA0(v13, v17);
    free(v14);
    result = sub_180213E50(a1, a3, v17, v5);
    if ( (_DWORD)result != 0 )
      return result;
    v8 = i + 1;
    ++v5;
  }
  v15 = sub_18021C500(v8, a4);
  v16 = (void *)v15;
  if ( v15 == 0 )
    return 24;
  sub_180219AA0(v15, v17);
  free(v16);
  result = sub_180213E50(a1, a3, v17, v5);
  if ( (_DWORD)result == 0 )
  {
    sprintf(v8, "%d", v5 + 1);
    return sub_18020E2A0(a1, a3, v8);
  }
  return result;
}
