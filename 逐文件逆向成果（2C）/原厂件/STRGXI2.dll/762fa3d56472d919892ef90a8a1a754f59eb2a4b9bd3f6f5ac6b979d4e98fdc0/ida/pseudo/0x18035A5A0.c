// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_964(__int64 *a1)
{
  __int64 v2; // rcx
  __int16 *v3; // r8
  int v4; // edx
  __int16 v5; // ax

  v2 = *a1;
  if ( v2 == 0
    || ((v3 = **(__int16 ***)(v2 + 56)) == nullptr ? (v4 = 0) : (v4 = **(_DWORD **)(v2 + 80)),
        v4 <= 0 ? (v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 48LL))(v2)) : (v5 = *v3),
        v5 == -1) )
  {
    *a1 = 0;
  }
  else
  {
    *((_WORD *)a1 + 5) = v5;
  }
  *((_BYTE *)a1 + 8) = 1;
  return *((unsigned __int16 *)a1 + 5);
}
