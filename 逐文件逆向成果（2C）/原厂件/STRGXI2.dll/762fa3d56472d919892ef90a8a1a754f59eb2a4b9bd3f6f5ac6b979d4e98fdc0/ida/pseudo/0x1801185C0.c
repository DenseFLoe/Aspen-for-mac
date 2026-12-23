__int64 __fastcall sub_1801185C0(__int64 a1, __int64 a2, unsigned int a3, int a4, _DWORD *a5, unsigned int a6)
{
  unsigned int v6; // edi
  char v7; // bl
  unsigned int v10; // ebp
  _DWORD *v12; // rbx

  v6 = 0;
  v7 = a4;
  v10 = 3511;
  if ( a1 != 0 && a5 != nullptr )
  {
    if ( a4 == 0 )
      return 3511;
    if ( (a4 & 1) != 0 )
    {
      v10 = sub_1801348A0(a1 + 40, a3, a5, a6);
      if ( v10 == 0 )
        v6 = a5[9];
    }
    if ( a2 == 0 || (v7 & 2) == 0 )
      return v10;
    if ( v6 != 0 )
    {
      v12 = sub_180025470(a6 + 2);
      if ( v12 != nullptr )
        goto LABEL_14;
      v6 = 0;
    }
    v12 = a5;
LABEL_14:
    v10 = sub_1801348A0(a2 + 40, a3, v12, a6);
    if ( v10 == 0 )
    {
      if ( v6 == 0 )
        return v10;
      if ( v6 < v12[9] )
        memmove(a5, v12, (int)a6);
    }
    if ( v6 != 0 )
      free(v12);
    return v10;
  }
  return 3501;
}
