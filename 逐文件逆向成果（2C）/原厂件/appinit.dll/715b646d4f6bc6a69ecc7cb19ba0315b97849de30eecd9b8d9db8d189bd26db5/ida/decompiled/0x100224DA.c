int __cdecl sub_100224DA(int a1, int a2)
{
  _DWORD *v3; // eax

  if ( *(_DWORD *)a1 == 0 )
    return -1;
  v3 = sub_10014645(8u);
  if ( v3 != nullptr )
  {
    *v3 = a2;
    v3[1] = *(_DWORD *)(*(_DWORD *)a1 + 4);
    *(_DWORD *)(*(_DWORD *)a1 + 4) = v3;
    return 0;
  }
  else
  {
    sub_100149D8(4, off_1040588C[0], 238, (const char *)0x12);
    return 18;
  }
}
