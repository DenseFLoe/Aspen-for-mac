__int64 __fastcall sub_18024B6F0(BSTR *a1, BSTR *a2)
{
  UINT v3; // [rsp+20h] [rbp-48h]
  UINT v4; // [rsp+24h] [rbp-44h]
  UINT v5; // [rsp+28h] [rbp-40h]
  BSTR v7; // [rsp+38h] [rbp-30h]
  BSTR v8; // [rsp+40h] [rbp-28h]
  int v9; // [rsp+48h] [rbp-20h]
  UINT v10; // [rsp+4Ch] [rbp-1Ch]
  int v11; // [rsp+50h] [rbp-18h]

  v5 = SysStringLen(*a1);
  v4 = SysStringLen(*a2);
  v3 = v5;
  if ( v5 > v4 )
    v3 = v4;
  v8 = *a1;
  v7 = *a2;
  while ( 1 )
  {
    v10 = v3--;
    if ( v10 == 0 )
      break;
    v11 = *v8;
    v9 = *v7++;
    ++v8;
    if ( v11 != v9 )
      return *(v8 - 1) - (unsigned int)*(v7 - 1);
  }
  if ( v5 >= v4 )
    return v5 != v4;
  else
    return (unsigned int)-1;
}
