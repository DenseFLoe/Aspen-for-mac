__int64 __fastcall sub_1800632E0(int a1, __int64 a2, int a3)
{
  __int64 v5; // rbx
  unsigned int v6; // esi
  __int64 v7; // rax
  __int64 result; // rax
  __int64 *v9; // rdi
  BOOL v10; // ebp
  unsigned int v11; // edi
  _QWORD v12[7]; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v5 = a1;
  v6 = 2;
  v13 = 0;
  v12[0] = 0;
  sub_180025630(2u, off_18049BEC8[0], 9445, aEntered_18);
  if ( (unsigned int)v5 > 0x7CF )
    return 2501;
  v7 = qword_1804FC650[v5];
  if ( v7 == 0 )
    return 2502;
  v9 = (__int64 *)(v7 + 28072);
  result = sub_1800B3A50(v7 + 28072, a2, v12);
  if ( (_DWORD)result == 0 )
  {
    v10 = *(_DWORD *)(v12[0] + 56LL) == 1;
    v14 = *v9;
    v11 = sub_1800B38E0(&v14, a2, &v13);
    if ( v11 != 0 || !v10 )
      goto LABEL_19;
    if ( a3 != 0 )
    {
      if ( (dword_180507530 & 0x4000) != 0 )
        v6 = 12;
    }
    else
    {
      v6 = 0xFFFFFFFF;
    }
    sub_180072770((unsigned int)v5, v6);
    if ( v14 == 0 )
    {
      sub_18005D480(v5);
      sub_1800B42A0((unsigned int)v5);
      return v11;
    }
    sub_1800B29A0(&v14, &v13);
    result = sub_18005D580(v5, &v14);
    v11 = result;
    if ( (_DWORD)result == 0 )
    {
      if ( (int)sub_180070CF0((unsigned int)v5) < 0 )
      {
        sub_1800B42A0((unsigned int)v5);
        sub_180025630(v11 + 4, off_18049BEC8[0], 9541, (const char *)0x121);
        return 0xFFFFFFFFLL;
      }
      sub_1800AC290(qword_1804FC650[v5] + 27536LL);
LABEL_19:
      sub_1800B42A0((unsigned int)v5);
      return v11;
    }
  }
  return result;
}
