int __cdecl sub_10060FE8(int a1, int a2, _DWORD *a3)
{
  int result; // eax
  _DWORD *v4; // eax
  int v5; // ebx
  int v6; // edi

  if ( a3 == nullptr )
    return 194;
  v4 = (_DWORD *)a3[3];
  if ( v4 == (_DWORD *)a3[1] )
    return sub_10060E73(a1, a2, (int)a3);
  if ( v4 == (_DWORD *)a3[2] )
    return sub_10060EF4(a1, a2, (int)a3);
  v5 = v4[1];
  v6 = v4[2];
  result = sub_100610E3(a1, a2, v4, a3[9]);
  if ( result == 0 )
  {
    --a3[4];
    a3[3] = v6;
    *(_DWORD *)(v5 + 8) = v6;
    *(_DWORD *)(v6 + 4) = v5;
  }
  return result;
}
