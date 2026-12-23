int __cdecl sub_100F5AC0(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v3; // eax

  if ( *a1 == 1061 )
  {
    v3 = (_DWORD *)a1[6];
    *a2 = *v3;
    return v3[2];
  }
  else
  {
    sub_100F7360(6, 184, 164, "crypto\\evp\\p_lib.c", 428);
    return 0;
  }
}
