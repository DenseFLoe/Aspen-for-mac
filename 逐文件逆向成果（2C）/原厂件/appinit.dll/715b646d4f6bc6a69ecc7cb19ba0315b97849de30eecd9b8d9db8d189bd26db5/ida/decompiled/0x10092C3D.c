int __cdecl sub_10092C3D(_DWORD *a1, _DWORD *a2)
{
  int result; // eax
  void *v3; // eax

  if ( a1 == nullptr || a2 == nullptr )
    return 3501;
  result = sub_10092F2E((int)a1, a2);
  if ( result == 0 )
  {
    v3 = sub_10014645(0x15u);
    *a2 = v3;
    if ( v3 != nullptr )
      return sub_1009330C(a1[1], a1[2], a1[3], (int)v3, 19);
    else
      return 3509;
  }
  return result;
}
