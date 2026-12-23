int __cdecl sub_101B74C0(int a1, _DWORD *a2)
{
  int v2; // edi
  _DWORD *v3; // esi
  int i; // ebx
  int v5; // eax
  int v6; // ecx
  int result; // eax
  int v8; // ecx

  v2 = a1 + 192;
  v3 = a2;
  for ( i = 0; i < 9; ++i )
  {
    *v3 = sub_101B76D0(*(_DWORD *)v2);
    v3[1] = (unsigned __int16)-*(_WORD *)(v2 + 8);
    v3[2] = (unsigned __int16)-*(_WORD *)(v2 + 4);
    v3[3] = sub_101B76D0(*(_DWORD *)(v2 + 12));
    if ( i == 8 )
      break;
    v5 = *(_DWORD *)(v2 - 8);
    v2 -= 24;
    v3[4] = v5;
    v3[5] = *(_DWORD *)(v2 + 20);
    v3 += 6;
  }
  v6 = a2[1];
  a2[1] = a2[2];
  result = a2[50];
  a2[2] = v6;
  v8 = a2[49];
  a2[49] = result;
  a2[50] = v8;
  return result;
}
