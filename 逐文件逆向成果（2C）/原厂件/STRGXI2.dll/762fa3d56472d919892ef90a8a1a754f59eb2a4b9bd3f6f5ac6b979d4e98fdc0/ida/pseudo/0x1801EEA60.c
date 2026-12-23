_BOOL8 __fastcall sub_1801EEA60(__int64 a1, const CHAR *a2, HKEY a3)
{
  unsigned int v5[4]; // [rsp+30h] [rbp-A8h] BYREF
  char Buffer[128]; // [rsp+40h] [rbp-98h] BYREF

  if ( (unsigned int)sub_1801ED8A0(a3, *(const CHAR **)(a1 + 24), a2, 4u, (BYTE *)v5, *(char **)a1) != 0 )
    *(_QWORD *)(a1 + 64) = (unsigned int)sub_1801E9AC0(v5[0]);
  else
    *(_QWORD *)(a1 + 64) = -1;
  if ( (unsigned int)sub_180201640(Buffer, *(LPCCH *)(a1 + 8)) != 0 )
  {
    sscanf(Buffer, "%lu", v5);
    *(_QWORD *)(a1 + 56) = (unsigned int)sub_1801E9AC0(v5[0]);
  }
  else
  {
    *(_QWORD *)(a1 + 56) = -1;
  }
  return *(_QWORD *)(a1 + 64) == -1 && *(_QWORD *)(a1 + 56) == -1;
}
