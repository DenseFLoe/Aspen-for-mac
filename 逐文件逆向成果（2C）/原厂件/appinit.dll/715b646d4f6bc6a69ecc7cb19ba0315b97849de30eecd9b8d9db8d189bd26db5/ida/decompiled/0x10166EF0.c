void **__cdecl sub_10166EF0(int a1, int a2, _DWORD *a3)
{
  void **result; // eax
  void **v4; // esi
  int v5; // ebp

  result = (void **)sub_10153640();
  v4 = result;
  if ( result != nullptr )
  {
    sub_10163F60(a3);
    v5 = sub_10163E60(a3);
    if ( v5 != 0
      && sub_101538B0((int)v4, 2) != 0
      && sub_10187BC0(v5, a2, v4) != 0
      && sub_10185CF0(v4, a1, v5, a2, a3, 0) != 0 )
    {
      sub_10163DE0(a3);
      return v4;
    }
    else
    {
      sub_10153470(v4);
      sub_10163DE0(a3);
      return nullptr;
    }
  }
  return result;
}
