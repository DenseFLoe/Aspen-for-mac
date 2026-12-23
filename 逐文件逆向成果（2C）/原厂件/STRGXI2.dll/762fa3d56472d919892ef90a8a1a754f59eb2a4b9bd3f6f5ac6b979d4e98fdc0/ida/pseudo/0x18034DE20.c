// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_896(__int64 a1, unsigned __int16 a2)
{
  __int64 v3; // rcx
  int v5; // edx
  unsigned __int16 **v6; // rcx
  unsigned __int16 *v7; // rdx

  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 == 0
    || (**(_QWORD **)(v3 + 64) == 0 ? (v5 = 0) : (v5 = **(_DWORD **)(v3 + 88)),
        v5 <= 0
      ? (a2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, a2))
      : (--**(_DWORD **)(v3 + 88), v6 = *(unsigned __int16 ***)(v3 + 64), v7 = *v6, ++*v6, *v7 = a2),
        a2 == 0xFFFF) )
  {
    *(_BYTE *)a1 = 1;
  }
  return a1;
}
