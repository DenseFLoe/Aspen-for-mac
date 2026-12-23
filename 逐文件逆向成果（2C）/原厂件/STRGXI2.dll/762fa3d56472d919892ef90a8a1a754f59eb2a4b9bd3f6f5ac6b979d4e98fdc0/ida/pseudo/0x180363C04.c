// Microsoft VisualC v7/14 64bit runtime
char __fastcall unknown_libname_1053(__int64 *a1, __int64 *a2)
{
  char v4; // si
  __int64 v5; // rcx
  __int16 *v6; // r8
  int v7; // edx
  __int16 v8; // ax
  __int64 v9; // rcx
  __int16 *v10; // r8
  int v11; // edx
  __int16 v12; // ax

  v4 = 1;
  if ( *((_BYTE *)a1 + 8) == 0 )
  {
    v5 = *a1;
    if ( v5 == 0
      || ((v6 = **(__int16 ***)(v5 + 56)) == nullptr ? (v7 = 0) : (v7 = **(_DWORD **)(v5 + 80)),
          v7 <= 0 ? (v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5)) : (v8 = *v6),
          v8 == -1) )
    {
      *a1 = 0;
    }
    else
    {
      *((_WORD *)a1 + 5) = v8;
    }
    *((_BYTE *)a1 + 8) = 1;
  }
  if ( *((_BYTE *)a2 + 8) == 0 )
  {
    v9 = *a2;
    if ( *a2 == 0
      || ((v10 = **(__int16 ***)(v9 + 56)) == nullptr ? (v11 = 0) : (v11 = **(_DWORD **)(v9 + 80)),
          v11 <= 0 ? (v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 48LL))(v9)) : (v12 = *v10),
          v12 == -1) )
    {
      *a2 = 0;
    }
    else
    {
      *((_WORD *)a2 + 5) = v12;
    }
    *((_BYTE *)a2 + 8) = 1;
  }
  if ( *a1 != 0 )
  {
    if ( *a2 == 0 )
      return 0;
  }
  else if ( *a2 != 0 )
  {
    return 0;
  }
  return v4;
}
