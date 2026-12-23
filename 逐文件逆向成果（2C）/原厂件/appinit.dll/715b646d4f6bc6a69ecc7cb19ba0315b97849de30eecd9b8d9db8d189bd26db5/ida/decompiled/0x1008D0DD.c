int __cdecl sub_1008D0DD(unsigned int a1, int a2, _BYTE *a3)
{
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( sub_10015312(a3) != 0 )
  {
    v3 = sub_10027874(a1);
    sub_1003063B(v3, (int)&off_10405B08, 3, 2, "Local Request Locking Criteria Flag", a3);
    return 3;
  }
  else
  {
    v4 = unknown_libname_126(a3);
    if ( v4 <= 1 )
    {
      if ( v4 >= 0 )
      {
        *(_DWORD *)(a2 + 4816) = v4;
        return 0;
      }
      v6 = sub_10027874(a1);
      sub_1003063B(v6, (int)&off_10405B08, 5, 2, "Local Request Locking Criteria Flag", a3, 0);
      return 5;
    }
    else
    {
      v5 = sub_10027874(a1);
      sub_1003063B(v5, (int)&off_10405B08, 4, 2, "Local Request Locking Criteria Flag", a3, 1);
      return 4;
    }
  }
}
