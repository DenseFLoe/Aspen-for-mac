__int64 __fastcall sub_1800764B0(unsigned int a1, const char *a2, _DWORD *a3, int *a4)
{
  __int64 **v6; // rdi
  __int64 v10; // r13
  int v11; // esi
  int v12; // r14d
  __int64 v13; // rbx
  int v14; // r9d
  _DWORD *v15; // r10

  v6 = (__int64 **)&qword_18056F5A0[a1];
  if ( *v6 == nullptr )
  {
    *v6 = (__int64 *)sub_180073E80(a1);
    if ( (int)sub_180075700(a1) < 0 )
      return 4294967294LL;
  }
  v10 = **v6;
  if ( (unsigned int)sub_1800627E0(a1) != 0
    && (unsigned int)sub_18005DDD0(a1) != 0
    && (v11 = 1, (v12 = *((_DWORD *)*v6 + 2)) > 1) )
  {
    v13 = v10 + 144;
    while ( 1 )
    {
      if ( *(_DWORD *)(v13 - 28) == 1 )
      {
        v14 = 0;
        if ( *(int *)v13 > 0 )
          break;
      }
LABEL_14:
      ++v11;
      v13 += 112;
      if ( v11 >= v12 )
        goto LABEL_15;
    }
    v15 = *(_DWORD **)(v13 + 72);
    while ( strcmp(a2, (const char *)(*(_QWORD *)(v13 + 72) + 88LL * v14 + 8)) != 0 || *v15 != 3 )
    {
      ++v14;
      v15 += 22;
      if ( v14 >= *(_DWORD *)v13 )
        goto LABEL_14;
    }
    if ( *(_DWORD *)(*(_QWORD *)(112LL * v11 + v10 + 104) + 88LL * v14 + 4) == 4 )
    {
      *a4 = v11;
      *a3 = v14;
      return 0;
    }
    else
    {
      return 0xFFFFFFFFLL;
    }
  }
  else
  {
LABEL_15:
    *a4 = 0;
    *a3 = 0;
    return 0;
  }
}
