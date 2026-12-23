__int64 __fastcall sub_1802DEFB0(_QWORD *a1, unsigned int a2)
{
  int v3; // [rsp+20h] [rbp-38h]
  unsigned int v4; // [rsp+24h] [rbp-34h]
  _DWORD *v5; // [rsp+30h] [rbp-28h]
  __int64 v6; // [rsp+38h] [rbp-20h]
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, __int64); // [rsp+40h] [rbp-18h]

  v5 = (_DWORD *)(*a1 - 24LL);
  v3 = v5[2];
  v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v5 + 32LL))(*(_QWORD *)v5);
  v6 = (**v7)(v7, a2, 1);
  if ( v6 == 0 )
    sub_1802E9740();
  if ( v3 >= (int)a2 )
    v4 = a2;
  else
    v4 = v3;
  memcpy_s((void *const)(v6 + 24), (int)(v4 + 1), v5 + 6, (int)(v4 + 1));
  *(_DWORD *)(v6 + 8) = v3;
  sub_1802E80F0(v5);
  *a1 = v6 + 24;
  return v6 + 24;
}
