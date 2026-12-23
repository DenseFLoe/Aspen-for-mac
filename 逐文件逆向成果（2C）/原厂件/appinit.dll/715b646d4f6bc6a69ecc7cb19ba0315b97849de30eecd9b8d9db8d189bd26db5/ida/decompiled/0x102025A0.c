int __stdcall sub_102025A0(int a1, _DWORD *a2, _DWORD *a3)
{
  if ( a3 == nullptr )
    return -2147467261;
  *a3 = 0;
  if ( *a2 != 0 || a2[1] != 0 || a2[2] != 192 || a2[3] != 1174405120 )
    return sub_10204BB0(a1 + 12, &off_102D576C, a2, a3);
  *a3 = a1;
  (*(void (__stdcall **)(int))(*(_DWORD *)a1 + 4))(a1);
  return 0;
}
