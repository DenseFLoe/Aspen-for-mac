int __stdcall sub_10204BB0(int a1, int a2, _DWORD *a3, _DWORD *a4)
{
  int result; // eax
  int v5; // esi
  _DWORD *i; // edi
  _DWORD *v7; // esi
  int v8; // esi

  if ( a1 == 0 || a2 == 0 )
    return -2147024809;
  if ( a4 == nullptr )
    return -2147467261;
  if ( sub_102055F0(a3) != 0 )
  {
    v5 = *(_DWORD *)(a2 + 4);
LABEL_21:
    v8 = a1 + v5;
    (*(void (__stdcall **)(int))(*(_DWORD *)v8 + 4))(v8);
    *a4 = v8;
    return 0;
  }
  else
  {
    for ( i = (_DWORD *)(a2 + 8); *i != 0; i += 3 )
    {
      v7 = (_DWORD *)*(i - 2);
      if ( v7 == nullptr || *v7 == *a3 && v7[1] == a3[1] && v7[2] == a3[2] && v7[3] == a3[3] )
      {
        if ( *i == 1 )
        {
          v5 = *(i - 1);
          goto LABEL_21;
        }
        result = ((int (__stdcall *)(int, _DWORD *, _DWORD *, _DWORD))*i)(a1, a3, a4, *(i - 1));
        if ( result == 0 )
          return 0;
        if ( v7 != nullptr && result < 0 )
          goto LABEL_19;
      }
    }
    result = -2147467262;
LABEL_19:
    *a4 = 0;
  }
  return result;
}
