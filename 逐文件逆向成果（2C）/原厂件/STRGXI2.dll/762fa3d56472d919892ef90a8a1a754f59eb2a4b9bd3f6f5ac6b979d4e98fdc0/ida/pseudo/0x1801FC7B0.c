__int64 __fastcall sub_1801FC7B0(_QWORD *a1, _QWORD *a2, __int64 a3, int a4)
{
  __int64 v8; // r8
  __int64 v9; // rdx
  _DWORD *v10; // rdx
  _DWORD *v11; // rdx
  _BYTE v12[64]; // [rsp+40h] [rbp-148h] BYREF
  _BYTE v13[64]; // [rsp+80h] [rbp-108h] BYREF
  _BYTE v14[64]; // [rsp+C0h] [rbp-C8h] BYREF
  _BYTE v15[64]; // [rsp+100h] [rbp-88h] BYREF
  _QWORD v16[4]; // [rsp+140h] [rbp-48h] BYREF

  if ( a1 == nullptr || a2 == nullptr || a3 == 0 || a4 < 120 )
    return 3501;
  if ( (unsigned int)sub_18018A060() == 2 )
  {
    *(_DWORD *)a3 = 0;
    return 0;
  }
  else
  {
    v8 = a1[2];
    v9 = a1[1];
    memset(v16, 0, sizeof(v16));
    sub_180207160(a3 + 16, v9, v8, v12);
    v10 = *(_DWORD **)(a3 + 88);
    if ( *v10 == 0
      && (unsigned int)sub_1801FC2E0(a1, (__int64)v10, *(_DWORD *)(a3 + 24), 1) == 0
      && (unsigned int)sub_1802054D0(
                         (int)a1 + 40,
                         *(_QWORD *)(a3 + 88),
                         *(_QWORD *)(a3 + 112),
                         *(_DWORD *)(a3 + 108),
                         1,
                         (__int64)v16,
                         32) == 0 )
    {
      *(_DWORD *)(*(_QWORD *)(a3 + 88) + 96LL) = sub_1801FAC50(*(unsigned int *)(a3 + 24), (__int64)v12, (__int64)v16);
      *(_DWORD *)(*(_QWORD *)(a3 + 88) + 104LL) = sub_1801FAC50(*(unsigned int *)(a3 + 24), (__int64)v14, (__int64)v16);
      *(_DWORD *)(*(_QWORD *)(a3 + 88) + 100LL) = sub_1801FAC50(*(unsigned int *)(a3 + 24), (__int64)v13, (__int64)v16);
      *(_DWORD *)(*(_QWORD *)(a3 + 88) + 108LL) = sub_1801FAC50(*(unsigned int *)(a3 + 24), (__int64)v15, (__int64)v16);
    }
    if ( *(int *)(a3 + 80) > 1 )
    {
      v11 = *(_DWORD **)(a3 + 96);
      if ( *v11 == 0
        && (unsigned int)sub_1801FC2E0(a2, (__int64)v11, *(_DWORD *)(a3 + 24), 1) == 0
        && (unsigned int)sub_1802054D0(
                           (int)a2 + 40,
                           *(_QWORD *)(a3 + 96),
                           *(_QWORD *)(a3 + 112),
                           *(_DWORD *)(a3 + 108),
                           2,
                           (__int64)v16,
                           32) == 0 )
      {
        *(_DWORD *)(*(_QWORD *)(a3 + 96) + 96LL) = sub_1801FAC50(*(unsigned int *)(a3 + 24), (__int64)v12, (__int64)v16);
        *(_DWORD *)(*(_QWORD *)(a3 + 96) + 104LL) = sub_1801FAC50(
                                                      *(unsigned int *)(a3 + 24),
                                                      (__int64)v14,
                                                      (__int64)v16);
        *(_DWORD *)(*(_QWORD *)(a3 + 96) + 100LL) = sub_1801FAC50(
                                                      *(unsigned int *)(a3 + 24),
                                                      (__int64)v13,
                                                      (__int64)v16);
        *(_DWORD *)(*(_QWORD *)(a3 + 96) + 108LL) = sub_1801FAC50(
                                                      *(unsigned int *)(a3 + 24),
                                                      (__int64)v15,
                                                      (__int64)v16);
      }
    }
    sub_180205340(a3 + 16, 0, a3 + 104);
    sub_180204710(a1 + 5);
    sub_180204710(a2 + 5);
    return 0;
  }
}
