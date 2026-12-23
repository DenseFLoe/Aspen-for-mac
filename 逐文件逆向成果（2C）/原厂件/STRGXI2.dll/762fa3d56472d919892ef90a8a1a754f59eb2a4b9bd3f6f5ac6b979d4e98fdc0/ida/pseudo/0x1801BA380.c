__int64 __fastcall sub_1801BA380(__int64 a1, int a2, char a3)
{
  BOOL v6; // edi
  __int64 result; // rax
  __time64_t v8; // r8
  int v9; // r9d
  int v10; // r11d
  int v11; // r10d
  int v12; // edx
  __int64 v13; // r14
  int v14; // eax
  int v15; // eax
  unsigned int v16; // eax
  int v17; // r11d
  unsigned int v18; // ecx
  __int64 v19; // rdx
  __time64_t v20; // [rsp+40h] [rbp+8h] BYREF

  v6 = true;
  if ( a1 == 0 || (int)sub_180189C50(&v20) < 0 )
    return 4294967294LL;
  v8 = *(_QWORD *)(a1 + 144);
  v9 = *(_DWORD *)(a1 + 152);
  v10 = *(_DWORD *)(a1 + 1196);
  v11 = *(_DWORD *)(a1 + 1200);
  v12 = qword_1805509B0;
  v13 = *(_QWORD *)(a1 + 136);
  if ( v8 > v20 )
  {
    if ( qword_1805509B0 != 0 )
    {
      if ( qword_1805509B0 > v20 )
        v12 = v20;
    }
    else
    {
      v12 = v20;
    }
    v14 = v20;
    qword_1805509B0 = v20;
    goto LABEL_12;
  }
  v14 = v20;
  if ( qword_1805509B0 != 0 )
  {
LABEL_12:
    v15 = v14 - v12;
    goto LABEL_13;
  }
  v15 = v20 - v8;
LABEL_13:
  v16 = v11 + abs32(v15);
  if ( v8 < v20 )
    LODWORD(v8) = v20;
  v17 = v10 + 1;
  if ( (a3 & 2) != 0 )
    ++v9;
  if ( (a3 & 4) != 0 )
  {
    if ( (int)v8 - (int)v13 < 86400 * a2 && (int)v16 <= (__int64)*(int *)(a1 + 1204) && v9 <= *(_DWORD *)(a1 + 1208) )
      v6 = false;
  }
  else if ( (int)v16 <= (__int64)*(int *)(a1 + 1204) )
  {
    v6 = v9 > *(_DWORD *)(a1 + 1208);
  }
  v18 = *(_DWORD *)a1;
  *(_DWORD *)(a1 + 152) = v9;
  *(_DWORD *)(a1 + 1200) = v16;
  v19 = *(_QWORD *)(a1 + 136);
  *(_DWORD *)(a1 + 1212) = v6;
  *(_DWORD *)(a1 + 1196) = v17;
  *(_QWORD *)(a1 + 144) = (unsigned int)v8;
  result = sub_180190910(v18, v19, (unsigned int)v8, v16);
  if ( (_DWORD)result == 0 )
  {
    result = sub_1801BA110(a1);
    if ( (_DWORD)result == 0 )
    {
      if ( dword_180559D38 != 0 )
        return 0;
      result = sub_1801B8CD0(a1);
      if ( (_DWORD)result == 0 )
        return 0;
    }
  }
  return result;
}
