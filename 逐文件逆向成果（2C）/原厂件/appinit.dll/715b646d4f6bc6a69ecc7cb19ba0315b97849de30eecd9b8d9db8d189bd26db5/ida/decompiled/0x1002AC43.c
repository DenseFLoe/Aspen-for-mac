int __cdecl sub_1002AC43(int a1)
{
  _DWORD *v1; // eax

  v1 = sub_10014759(1u, 0x14u);
  *(_DWORD *)a1 = v1;
  if ( v1 == nullptr )
    return -1;
  *v1 = 0;
  *(_DWORD *)(*(_DWORD *)a1 + 4) = 0;
  *(_DWORD *)(*(_DWORD *)a1 + 8) = 0;
  *(_DWORD *)(*(_DWORD *)a1 + 12) = 0;
  *(_DWORD *)(*(_DWORD *)a1 + 16) = 0;
  return 0;
}
