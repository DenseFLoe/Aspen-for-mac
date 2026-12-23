__int64 __fastcall sub_1800731F0(__int64 a1, int a2)
{
  __int64 v4; // rbx
  _QWORD *v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rbx
  __time64_t v9; // rcx
  __time64_t v10; // [rsp+40h] [rbp+18h] BYREF

  v4 = qword_18056F5A0[a2];
  if ( v4 == 0 )
  {
    sub_180025630(4u, off_18049D730[0], 2651, (const char *)0x13);
    return 0;
  }
  v6 = *(_QWORD **)(v4 + 8088);
  if ( v6 != nullptr )
  {
    while ( 1 )
    {
      v7 = *v6;
      if ( (unsigned int)sub_180073F60(*v6, a1) == 0 )
        break;
      v6 = (_QWORD *)v6[8];
      if ( v6 == nullptr )
        goto LABEL_6;
    }
    if ( (unsigned int)sub_180025230(&v10) == -1 )
    {
      sub_180025630(4u, off_18049D730[0], 2669, (const char *)3);
    }
    else
    {
      v8 = *(_QWORD *)(v7 + 72);
      v9 = v10 - v8 + (unsigned int)sub_18005D820(a2);
      *(_QWORD *)(v7 + 56) += v9;
      *(_QWORD *)(v7 + 72) = v8 + v9;
      if ( (unsigned int)sub_180025140((_DWORD *)(v7 + 168)) == 0 )
        return v7;
      sub_180025630(4u, off_18049D730[0], 2682, (const char *)3);
    }
  }
  else
  {
LABEL_6:
    sub_180025630(4u, off_18049D730[0], 2693, (const char *)0x13);
  }
  return 0;
}
