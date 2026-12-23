int __cdecl sub_1015A3E0(int a1, _DWORD *a2, int a3, int a4)
{
  _DWORD *v4; // esi
  int result; // eax
  int v6; // edi
  _DWORD *v7; // eax
  _DWORD *v8; // ebx

  v4 = a2;
  if ( a2 == nullptr || *a2 != 0 )
    return sub_10159E30(&a1, (int)a2, a3, -1, a4);
  result = sub_10159E30(&a1, 0, a3, -1, a4);
  v6 = result;
  if ( result > 0 )
  {
    v7 = sub_100F45E0(result);
    v8 = v7;
    if ( v7 != nullptr )
    {
      a2 = v7;
      sub_10159E30(&a1, (int)&a2, a3, -1, a4);
      *v4 = v8;
      return v6;
    }
    else
    {
      sub_100F7360(13, 118, 65, (int)"crypto\\asn1\\tasn_enc.c", 65);
      return -1;
    }
  }
  return result;
}
