int __cdecl sub_101A6CF0(int *a1, int a2, int a3, int *a4, _DWORD *a5)
{
  int v5; // ebx
  int *v6; // edi

  v5 = 0;
  sub_10163F60(a5);
  v6 = (int *)sub_10163E60(a5);
  if ( v6 != nullptr )
  {
    if ( a3 == 0 )
    {
      v6 = (int *)a2;
LABEL_9:
      v5 = sub_101A6AA0(nullptr, a1, v6, a4, a5);
      goto LABEL_10;
    }
    if ( a2 == a3 )
    {
      if ( sub_1019B8E0(v6, a2, (int)a5) != 0 )
        goto LABEL_9;
    }
    else if ( sub_10187DD0(v6, a2, a3, (int)a5) != 0 )
    {
      goto LABEL_9;
    }
  }
LABEL_10:
  sub_10163DE0(a5);
  return v5;
}
