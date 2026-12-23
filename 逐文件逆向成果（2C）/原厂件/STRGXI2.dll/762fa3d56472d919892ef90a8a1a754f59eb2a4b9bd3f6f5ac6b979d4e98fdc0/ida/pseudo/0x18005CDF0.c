__int64 __fastcall sub_18005CDF0(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx
  __int64 v3; // rcx
  _DWORD *v4; // rax
  __int64 v6; // [rsp+20h] [rbp-48h] BYREF
  char Buffer[4]; // [rsp+28h] [rbp-40h] BYREF
  char v8[4]; // [rsp+2Ch] [rbp-3Ch] BYREF
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  char v10[8]; // [rsp+38h] [rbp-30h] BYREF

  v1 = (int)a1;
  v9 = -1;
  v2 = 0;
  v6 = 0;
  if ( qword_1804FC640 != 0 )
    sub_18005CFB0(a1);
  sub_180024E30(&qword_1804FC640);
  while ( 1 )
  {
    sub_180025630(2u, off_18049BED8[0], 9622, aEntered_15, v6);
    if ( (unsigned int)v1 > 0x7CF )
      break;
    v3 = qword_1804FC650[v1];
    if ( v3 == 0 )
      break;
    v6 = 0;
    if ( (unsigned int)sub_1800B3C30(v3 + 28072, v2, &v6) != 0 )
      break;
    v4 = *(_DWORD **)(v6 + 40);
    if ( v4[2780] != 2 || *(_DWORD *)(v6 + 56) == 0 )
      break;
    if ( (int)v4[28] < 600 )
    {
      snprintf(Buffer, 3u, "%d", v4[26]);
      snprintf(v8, 3u, "%d", *(_DWORD *)(*(_QWORD *)(v6 + 40) + 108LL));
      snprintf(v10, 4u, "%d", *(_DWORD *)(*(_QWORD *)(v6 + 40) + 112LL));
      sub_1800AC180(Buffer, v8, v10, &v9);
      sub_180067DB0(v6, v9);
    }
    else
    {
      v9 = -1;
      sub_180067DB0(v6, -1);
    }
    ++v2;
  }
  return qword_1804FC640;
}
