// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_1093(__int64 a1, unsigned __int16 a2)
{
  int v3; // edx
  _WORD **v4; // rcx
  unsigned __int16 *v5; // rdx

  if ( **(_QWORD **)(a1 + 64) != 0 )
    v3 = **(_DWORD **)(a1 + 88);
  else
    v3 = 0;
  if ( v3 <= 0 )
  {
    return (*(unsigned __int16 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, a2);
  }
  else
  {
    --**(_DWORD **)(a1 + 88);
    v4 = *(_WORD ***)(a1 + 64);
    v5 = (*v4)++;
    *v5 = a2;
  }
  return a2;
}
