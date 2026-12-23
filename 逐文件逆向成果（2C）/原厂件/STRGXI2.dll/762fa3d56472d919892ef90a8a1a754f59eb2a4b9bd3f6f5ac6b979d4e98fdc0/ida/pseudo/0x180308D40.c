__int64 __fastcall sub_180308D40(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, _DWORD *a5)
{
  int v5; // eax
  unsigned __int8 v7; // [rsp+30h] [rbp-D98h]
  char *v8; // [rsp+38h] [rbp-D90h]
  _DWORD v9[37]; // [rsp+60h] [rbp-D68h] BYREF
  int v10; // [rsp+F4h] [rbp-CD4h]
  char v11; // [rsp+1C2h] [rbp-C06h]

  v7 = 0;
  if ( *(_QWORD *)(a2 + 16) != 0 )
  {
    v9[0] = 3397;
    v11 = 0;
    if ( *(_QWORD *)(a3 + 24) < 0x10u )
      v8 = (char *)a3;
    else
      v8 = *(char **)a3;
    if ( *(_QWORD *)(a2 + 24) < 0x10u )
      v5 = sub_180019890((char *)a2, v8, 0, 0, (__int64)v9);
    else
      v5 = sub_180019890(*(char **)a2, v8, 0, 0, (__int64)v9);
    *a5 = v5;
    if ( *a5 == 0 )
    {
      v7 = 1;
      *a4 = v10;
    }
  }
  return v7;
}
