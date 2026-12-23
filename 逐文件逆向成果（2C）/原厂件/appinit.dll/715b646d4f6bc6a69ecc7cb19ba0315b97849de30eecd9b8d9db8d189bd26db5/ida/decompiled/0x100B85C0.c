int __stdcall sub_100B85C0(int *a1, int *a2)
{
  int v2; // edi
  int v3; // eax
  int v4; // edi
  int v5; // eax
  int v6; // edi
  int result; // eax

  v2 = *a1;
  if ( *a1 == 0 )
  {
    v2 = ((int (*)(void))loc_100F36B0)();
    if ( v2 == 0 )
      v2 = 218575417;
  }
  *a1 = v2;
  v3 = sub_100B84A0(v2);
  v4 = v3 ^ (4 * v2);
  *a2 = v3;
  v5 = sub_100B8300(v4);
  v6 = *a2 ^ (4 * v4);
  a2[1] = v5;
  a2[2] = sub_100B8380(v6);
  result = sub_100B8280(*a2 ^ (4 * v6));
  a2[3] = result;
  return result;
}
