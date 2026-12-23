__int64 __fastcall sub_1802E7D80(_QWORD *a1, int a2)
{
  _DWORD *v3; // [rsp+20h] [rbp-28h]
  __int64 v4; // [rsp+30h] [rbp-18h]

  v3 = (_DWORD *)(*a1 - 24LL);
  if ( v3[3] >= a2 || a2 <= 0 )
    sub_1802E9740();
  v4 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD, __int64))(**(_QWORD **)v3 + 16LL))(
         *(_QWORD *)v3,
         v3,
         (unsigned int)a2,
         1);
  if ( v4 == 0 )
    sub_1802E9740();
  *a1 = v4 + 24;
  return v4 + 24;
}
