__int64 __fastcall sub_180017BF0(unsigned int a1, char *a2, int a3)
{
  __int64 v7; // rcx
  unsigned int v8; // eax
  size_t v9; // rbx
  unsigned __int64 v10; // rax
  unsigned int v11; // ebx
  int v12; // [rsp+20h] [rbp-28h]
  char *Source; // [rsp+68h] [rbp+20h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( (unsigned int)sub_1800099E0() == 0 )
  {
    v7 = 131;
LABEL_14:
    v11 = sub_180026340(v7, 0);
    goto LABEL_15;
  }
  v12 = a1;
  sub_180025630(2, off_180477078[0], 334, "( %p, %p, %lu )", v12, a2, a3);
  if ( a2 != nullptr && a3 != 0 )
  {
    v8 = sub_180034290(a1, &Source);
    if ( v8 != 0 )
    {
      v7 = v8;
      goto LABEL_14;
    }
    v9 = (unsigned int)(a3 - 1);
    v10 = -1;
    do
      ++v10;
    while ( Source[v10] != 0 );
    if ( v10 <= v9 )
    {
      strncpy(a2, Source, v9);
      a2[v9] = 0;
      v11 = 0;
LABEL_15:
      if ( dword_1804F2CF0 != 0 )
        v11 = 0xC8001007;
      sub_180025580(1);
      return v11;
    }
  }
  v7 = 3355447310LL;
  goto LABEL_14;
}
