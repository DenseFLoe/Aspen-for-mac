__int64 __fastcall _TypeMatch(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v3; // rsi
  unsigned int v4; // ebx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rsi
  __int64 ThrowImageBase; // rax

  LODWORD(v3) = *(_DWORD *)(a1 + 4);
  v4 = 0;
  if ( (_DWORD)v3 != 0 )
    v8 = (int)v3 + GetImageBase();
  else
    v8 = 0;
  if ( v8 == 0 )
    return 1;
  if ( (_DWORD)v3 != 0 )
  {
    v3 = *(int *)(a1 + 4);
    v9 = v3 + GetImageBase();
  }
  else
  {
    v9 = 0;
  }
  if ( *(_BYTE *)(v9 + 16) == 0 || *(char *)a1 < 0 && (*(_BYTE *)a2 & 0x10) != 0 )
    return 1;
  if ( (_DWORD)v3 != 0 )
    v10 = *(int *)(a1 + 4) + GetImageBase();
  else
    v10 = 0;
  if ( v10 != *(int *)(a2 + 4) + GetThrowImageBase() )
  {
    v11 = *(_DWORD *)(a1 + 4) != 0 ? *(int *)(a1 + 4) + GetImageBase() : 0LL;
    ThrowImageBase = GetThrowImageBase();
    if ( strcmp((const char *)(v11 + 16), (const char *)(ThrowImageBase + *(int *)(a2 + 4) + 16LL)) != 0 )
      return 0;
  }
  if ( ((*(_BYTE *)a2 & 2) == 0 || (*(_BYTE *)a1 & 8) != 0)
    && ((*a3 & 1) == 0 || (*(_BYTE *)a1 & 1) != 0)
    && ((*a3 & 4) == 0 || (*(_BYTE *)a1 & 4) != 0)
    && ((*a3 & 2) == 0 || (*(_BYTE *)a1 & 2) != 0) )
  {
    return 1;
  }
  return v4;
}
