__int64 __fastcall sub_180308C10(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v4; // eax
  unsigned __int8 v6; // [rsp+30h] [rbp-D98h]
  char *v7; // [rsp+38h] [rbp-D90h]
  _DWORD v8[37]; // [rsp+60h] [rbp-D68h] BYREF
  int v9; // [rsp+F4h] [rbp-CD4h]
  char v10; // [rsp+1C2h] [rbp-C06h]

  v6 = 0;
  if ( *(_QWORD *)(a2 + 16) != 0 )
  {
    v8[0] = 3397;
    v10 = 0;
    if ( *(_QWORD *)(a3 + 24) < 0x10u )
      v7 = (char *)a3;
    else
      v7 = *(char **)a3;
    if ( *(_QWORD *)(a2 + 24) < 0x10u )
      v4 = sub_180019890((char *)a2, v7, 0, 0, (__int64)v8);
    else
      v4 = sub_180019890(*(char **)a2, v7, 0, 0, (__int64)v8);
    if ( v4 == 0 )
    {
      v6 = 1;
      *a4 = v9;
    }
  }
  return v6;
}
