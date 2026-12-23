__int64 __fastcall sub_180070D50(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v5; // rbx
  _QWORD *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rax
  BOOL v11; // eax
  __time64_t v12; // [rsp+58h] [rbp+20h] BYREF

  v5 = qword_18056F5A0[a2];
  if ( v5 == 0 )
  {
    sub_180025630(4u, off_18049D738[0], 2746, (const char *)0x13);
    return 19;
  }
  v8 = *(_QWORD **)(v5 + 8088);
  if ( v8 == nullptr )
  {
LABEL_6:
    sub_180025630(4u, off_18049D738[0], 2834, (const char *)0x13);
    return 19;
  }
  while ( 1 )
  {
    v9 = *v8;
    if ( (unsigned int)sub_180073F60(*v8, a1) == 0 )
      break;
    v8 = (_QWORD *)v8[8];
    if ( v8 == nullptr )
      goto LABEL_6;
  }
  if ( (unsigned int)sub_180025230(&v12) != 0 )
  {
    sub_180025630(4u, off_18049D738[0], 2761, (const char *)3);
    return 2;
  }
  v10 = sub_18005D860(a2);
  v11 = v10 == -1 || v12 < v10;
  if ( *(_QWORD *)(v9 + 72) >= v12 )
  {
    if ( *(_QWORD *)(v9 + 64) > v12 )
    {
LABEL_20:
      *(_QWORD *)(v9 + 72) = v12 - 1;
      goto LABEL_21;
    }
    if ( v11 )
    {
      if ( a3 != nullptr )
        *a3 = v9;
      return 0;
    }
  }
  if ( *(_QWORD *)(v9 + 64) > v12 )
    goto LABEL_20;
LABEL_21:
  if ( a3 != nullptr )
    *a3 = v9;
  return 1;
}
