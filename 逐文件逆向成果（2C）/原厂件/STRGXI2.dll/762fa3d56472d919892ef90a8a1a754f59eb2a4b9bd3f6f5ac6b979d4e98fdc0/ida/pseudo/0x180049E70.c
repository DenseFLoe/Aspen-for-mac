__int64 __fastcall sub_180049E70(unsigned int *a1, int a2, char a3)
{
  BOOL v6; // edi
  __int64 result; // rax
  __time64_t v8; // r8
  int v9; // r9d
  unsigned int v10; // r11d
  unsigned int v11; // r10d
  int v12; // edx
  __int64 v13; // r14
  int v14; // eax
  int v15; // eax
  signed int v16; // eax
  unsigned int v17; // r11d
  __int64 v18; // rcx
  __int64 v19; // rdx
  __time64_t v20; // [rsp+40h] [rbp+8h] BYREF

  v6 = true;
  if ( a1 == nullptr || (int)sub_180025230(&v20) < 0 )
    return 4294967294LL;
  v8 = *((_QWORD *)a1 + 18);
  v9 = a1[38];
  v10 = a1[299];
  v11 = a1[300];
  v12 = qword_1804F3D08;
  v13 = *((_QWORD *)a1 + 17);
  if ( v8 > v20 )
  {
    if ( qword_1804F3D08 != 0 )
    {
      if ( qword_1804F3D08 > v20 )
        v12 = v20;
    }
    else
    {
      v12 = v20;
    }
    v14 = v20;
    qword_1804F3D08 = v20;
    goto LABEL_12;
  }
  v14 = v20;
  if ( qword_1804F3D08 != 0 )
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
    if ( (int)v8 - (int)v13 < 86400 * a2 && v16 <= (__int64)(int)a1[301] && v9 <= (int)a1[302] )
      v6 = false;
  }
  else if ( v16 <= (__int64)(int)a1[301] )
  {
    v6 = v9 > (int)a1[302];
  }
  v18 = *a1;
  a1[38] = v9;
  a1[300] = v16;
  v19 = *((_QWORD *)a1 + 17);
  a1[303] = v6;
  a1[299] = v17;
  *((_QWORD *)a1 + 18) = (unsigned int)v8;
  result = sub_180079960(v18, v19, (unsigned int)v8, (unsigned int)v16);
  if ( (_DWORD)result == 0 )
  {
    result = sub_180049C00((__int64)a1);
    if ( (_DWORD)result == 0 )
    {
      if ( dword_1804FA5E4 != 0 )
        return 0;
      result = sub_1800487C0((__int64)a1);
      if ( (_DWORD)result == 0 )
        return 0;
    }
  }
  return result;
}
