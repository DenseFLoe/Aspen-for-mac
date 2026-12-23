__int64 __fastcall sub_1802B76F0(LPCSTR *a1, const char *a2, int a3)
{
  int v4; // [rsp+30h] [rbp-1028h]
  char *v5; // [rsp+38h] [rbp-1020h]
  LPVOID pv; // [rsp+40h] [rbp-1018h] BYREF
  LPCSTR v7; // [rsp+48h] [rbp-1010h]
  CHAR v8[4104]; // [rsp+50h] [rbp-1008h] BYREF

  pv = nullptr;
  v4 = sub_1802B6C30(a1, a2, (__int64 *)&pv);
  if ( v4 < 0 )
    return (unsigned int)v4;
  *a1 = (LPCSTR)pv;
  while ( **a1 != 0 )
  {
    v4 = sub_1802B68B0(a1, v8);
    if ( v4 < 0 )
      break;
    v5 = sub_1802B6270(v8);
    if ( v5 == nullptr )
      goto LABEL_7;
    v4 = sub_1802B68B0(a1, v8);
    if ( v4 < 0 )
      break;
    if ( v8[0] != 123 )
    {
LABEL_7:
      v4 = sub_1802B5F10();
      break;
    }
    if ( a3 != 0 )
    {
      v7 = *a1;
      v4 = sub_1802B7D90((_DWORD)a1, (unsigned int)v8, (_DWORD)v5, a3, 0);
      if ( v4 < 0 )
      {
        *a1 = v7;
        sub_1802B7D90((_DWORD)a1, (unsigned int)v8, (_DWORD)v5, 0, 0);
        break;
      }
    }
    else
    {
      v4 = sub_1802B7D90((_DWORD)a1, (unsigned int)v8, (_DWORD)v5, 0, 0);
      if ( v4 < 0 )
        break;
    }
    sub_1802B9470(a1);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v4;
}
