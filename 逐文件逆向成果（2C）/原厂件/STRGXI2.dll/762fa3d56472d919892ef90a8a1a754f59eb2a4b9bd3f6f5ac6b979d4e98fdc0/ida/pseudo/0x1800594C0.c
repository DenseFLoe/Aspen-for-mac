__int64 __fastcall sub_1800594C0(unsigned int a1)
{
  const char *v2; // rax
  const char *v3; // rax
  int v4; // esi
  __int64 v5; // rdi
  __int64 v6; // rax
  _QWORD *v7; // rbx
  char *v8; // r8
  int v9; // ecx
  int v10; // edx
  unsigned __int8 *v11; // rax
  int v12; // ecx
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rbp
  LONGLONG v17; // rax
  __int64 result; // rax
  __int64 v19; // [rsp+0h] [rbp-B8h] BYREF
  LARGE_INTEGER Frequency; // [rsp+30h] [rbp-88h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+38h] [rbp-80h] BYREF
  char v22[8]; // [rsp+40h] [rbp-78h] BYREF
  int v23; // [rsp+48h] [rbp-70h]
  char Buffer[8]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v25; // [rsp+58h] [rbp-60h]
  __int64 v26; // [rsp+60h] [rbp-58h]
  __int64 v27; // [rsp+68h] [rbp-50h]
  __int64 v28; // [rsp+70h] [rbp-48h]
  __int64 v29; // [rsp+78h] [rbp-40h]
  __int64 v30; // [rsp+80h] [rbp-38h]
  __int64 v31; // [rsp+88h] [rbp-30h]

  QueryPerformanceCounter(&PerformanceCount);
  *(_QWORD *)Buffer = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  *(_QWORD *)v22 = 0;
  v23 = 0;
  v2 = (const char *)sub_18005D780(a1);
  sprintf(Buffer, "%s", v2);
  v3 = (const char *)sub_18005D7D0(a1);
  sprintf(v22, "%s", v3);
  v4 = sub_180061970(a1);
  if ( sub_180024DA0(qword_1804FC5C0) )
    return 10007;
  v5 = qword_1804FC5C0;
  if ( sub_180024DA0(qword_1804FC5C0) )
    return 10007;
  v6 = sub_180024DB0(v5);
  v7 = (_QWORD *)v6;
  if ( v6 == 0 )
    return 10007;
  if ( *(_DWORD *)(v6 + 76) != v4 )
    goto LABEL_13;
  v8 = &Buffer[-v6];
  do
  {
    v9 = (unsigned __int8)v8[v6];
    v10 = *(unsigned __int8 *)v6 - v9;
    if ( v10 != 0 )
      break;
    ++v6;
  }
  while ( v9 != 0 );
  if ( v10 != 0 )
    goto LABEL_13;
  v11 = (unsigned __int8 *)(v7 + 8);
  do
  {
    v12 = v11[(char *)&v19 - (char *)v7];
    v13 = *v11 - v12;
    if ( v13 != 0 )
      break;
    ++v11;
  }
  while ( v12 != 0 );
  if ( v13 != 0 )
  {
LABEL_13:
    v14 = sub_180024DF0(v5);
    v7 = (_QWORD *)sub_180059350(v14, Buffer, (__int64)v22, v4);
  }
  if ( v7 == nullptr )
    return 10007;
  v15 = v7[10];
  v16 = v7[11];
  QueryPerformanceFrequency(&Frequency);
  v17 = (PerformanceCount.QuadPart - v7[30]) / Frequency.QuadPart;
  if ( (int)v17 >= 0 )
  {
    v7[30] = PerformanceCount.QuadPart;
    v15 -= (int)v17;
    if ( v15 < 0 )
      v15 = 0;
  }
  result = sub_1800A4760((unsigned int)Buffer, (unsigned int)v22, v4, v15, v16);
  if ( (_DWORD)result == 0 )
  {
    v7[10] = 0;
    v7[11] = 0;
    v7[30] = 0;
  }
  return result;
}
