// Microsoft VisualC v7/14 64bit runtime
void __fastcall unknown_libname_947(__int64 *a1)
{
  __int64 v2; // rcx
  int v3; // edx
  __int16 **v4; // rcx
  __int16 *v5; // rdx
  __int16 v6; // ax

  v2 = *a1;
  if ( v2 == 0
    || (**(_QWORD **)(v2 + 56) == 0 ? (v3 = 0) : (v3 = **(_DWORD **)(v2 + 80)),
        v3 <= 0
      ? (v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL))(v2))
      : (--**(_DWORD **)(v2 + 80), v4 = *(__int16 ***)(v2 + 56), v5 = *v4, ++*v4, v6 = *v5),
        v6 == -1) )
  {
    *a1 = 0;
    *((_BYTE *)a1 + 8) = 1;
  }
  else
  {
    *((_BYTE *)a1 + 8) = 0;
  }
}
