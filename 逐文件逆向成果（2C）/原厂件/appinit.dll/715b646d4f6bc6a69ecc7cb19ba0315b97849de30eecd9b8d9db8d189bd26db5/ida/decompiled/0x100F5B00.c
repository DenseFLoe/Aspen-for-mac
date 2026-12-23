int __cdecl sub_100F5B00(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v3; // eax

  if ( *a1 == 1062 )
  {
    v3 = (_DWORD *)a1[6];
    *a2 = *v3;
    return v3[2];
  }
  else
  {
    sub_100F7360(6, 172, 175, "crypto\\evp\\p_lib.c", 443);
    return 0;
  }
}
