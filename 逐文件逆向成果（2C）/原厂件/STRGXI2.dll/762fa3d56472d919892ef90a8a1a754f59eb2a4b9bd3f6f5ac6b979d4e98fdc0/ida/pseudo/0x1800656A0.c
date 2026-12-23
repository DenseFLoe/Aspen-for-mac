_QWORD *__fastcall sub_1800656A0(int a1)
{
  __int64 v1; // r14
  unsigned int v2; // esi
  __int64 v3; // rcx
  _QWORD *result; // rax
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // [rsp+20h] [rbp-60h] BYREF
  __int64 v12; // [rsp+28h] [rbp-58h] BYREF
  __int64 v13; // [rsp+30h] [rbp-50h] BYREF
  __int64 v14; // [rsp+38h] [rbp-48h] BYREF
  char v15[16]; // [rsp+40h] [rbp-40h] BYREF
  char v16[16]; // [rsp+50h] [rbp-30h] BYREF
  char Buffer[16]; // [rsp+60h] [rbp-20h] BYREF

  v1 = a1;
  v2 = 0;
  v11 = 0;
  v14 = 0;
  v13 = 0;
  sub_180024E30(&v13);
  while ( 1 )
  {
    sub_180025630(2u, off_18049BED8[0], 9622, aEntered_15, v11);
    if ( (unsigned int)v1 > 0x7CF )
      return (_QWORD *)v13;
    v3 = qword_1804FC650[v1];
    if ( v3 == 0 )
      return (_QWORD *)v13;
    v11 = 0;
    if ( (unsigned int)sub_1800B3C30(v3 + 28072, v2, &v11) != 0 )
      return (_QWORD *)v13;
    if ( *(_DWORD *)(v11 + 56) == 0 )
      goto LABEL_23;
    snprintf(Buffer, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v11 + 40) + 104LL));
    snprintf(v15, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v11 + 40) + 108LL));
    snprintf(v16, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v11 + 40) + 112LL));
    if ( *(int *)(*(_QWORD *)(v11 + 40) + 112LL) < 600 )
      sub_1800AC180(Buffer, v15, v16, &v14);
    else
      v14 = -1;
    result = sub_180025470(0x10u);
    v5 = (__int64)result;
    if ( result == nullptr )
      return result;
    *result = v11;
    result[1] = v14;
    if ( v14 == -1 || sub_180024DA0(v13) )
    {
      sub_180024E40(&v13, v5);
LABEL_23:
      ++v2;
    }
    else
    {
      v12 = v13;
      v6 = *(_QWORD *)(sub_180024DB0(v13) + 8);
      if ( v6 == -1 || *(_QWORD *)(v5 + 8) <= v6 )
      {
        if ( sub_180024DF0(v12) != 0 )
        {
          do
          {
            v7 = sub_180024DF0(v12);
            v8 = sub_180024DB0(v7);
            if ( v8 != 0 )
            {
              v9 = *(_QWORD *)(v5 + 8);
              if ( v9 != -1 )
              {
                v10 = *(_QWORD *)(v8 + 8);
                if ( v10 != -1 && v9 >= v10 )
                  break;
              }
            }
            v12 = v7;
          }
          while ( sub_180024DF0(v7) != 0 );
        }
        sub_180024EE0((__int64)&v12, v5);
        ++v2;
      }
      else
      {
        sub_180024E40(&v12, v5);
        ++v2;
        v13 = v12;
      }
    }
  }
}
