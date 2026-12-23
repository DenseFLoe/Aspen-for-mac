__int64 __fastcall sub_1802DD5E0(volatile signed __int32 *a1)
{
  __int64 v2; // [rsp+30h] [rbp-28h]
  __int64 (__fastcall ***v3)(_QWORD, _QWORD, __int64); // [rsp+38h] [rbp-20h]

  v3 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 32LL))(*(_QWORD *)a1);
  if ( *((int *)a1 + 4) >= 0 && v3 == *(__int64 (__fastcall ****)(_QWORD, _QWORD, __int64))a1 )
  {
    v2 = (__int64)a1;
    _InterlockedIncrement(a1 + 4);
  }
  else
  {
    v2 = (**v3)(v3, *((unsigned int *)a1 + 2), 1);
    if ( v2 == 0 )
      sub_1802E9740();
    *(_DWORD *)(v2 + 8) = *((_DWORD *)a1 + 2);
    memcpy_s((void *const)(v2 + 24), *((_DWORD *)a1 + 2) + 1, (const void *const)(a1 + 6), *((_DWORD *)a1 + 2) + 1);
  }
  return v2;
}
