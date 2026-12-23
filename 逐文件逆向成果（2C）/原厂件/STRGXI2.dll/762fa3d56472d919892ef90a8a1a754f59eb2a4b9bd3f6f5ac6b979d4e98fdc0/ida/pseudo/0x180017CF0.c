__int64 __fastcall sub_180017CF0(unsigned int a1, char *a2, int a3)
{
  __int64 v7; // rcx
  unsigned int v8; // eax
  size_t v9; // rdi
  const char *v10; // rdx
  unsigned __int64 v11; // rax
  unsigned int v12; // ebx
  int v13; // [rsp+20h] [rbp-28h]
  __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( (unsigned int)sub_1800099E0() == 0 )
  {
    v7 = 131;
LABEL_14:
    v12 = sub_180026340(v7, 0);
    goto LABEL_15;
  }
  if ( a2 != nullptr && a3 != 0 )
  {
    v13 = a1;
    sub_180025630(2, off_180477080[0], 435, "( %p, %p, %lu)", v13, a2, a3);
    v8 = sub_180034290(a1, &v14);
    if ( v8 != 0 )
    {
      v7 = v8;
      goto LABEL_14;
    }
    v9 = (unsigned int)(a3 - 1);
    v10 = (const char *)(v14 + 70);
    v11 = -1;
    do
      ++v11;
    while ( v10[v11] != 0 );
    if ( v11 <= v9 )
    {
      strncpy(a2, v10, v9);
      a2[v9] = 0;
      v12 = 0;
LABEL_15:
      if ( dword_1804F2CF0 != 0 )
        v12 = 0xC8001007;
      sub_180025580(1);
      return v12;
    }
  }
  v7 = 3355447310LL;
  goto LABEL_14;
}
