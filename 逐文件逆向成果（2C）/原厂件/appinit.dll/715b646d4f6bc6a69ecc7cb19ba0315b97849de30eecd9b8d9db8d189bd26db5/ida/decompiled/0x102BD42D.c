double __cdecl _umatherr(int a1, int a2, int a3, int a4, int a5, int a6, double a7, int a8)
{
  int v8; // ecx
  int v9; // eax
  _DWORD v11[6]; // [esp+0h] [ebp-20h] BYREF
  double v12; // [esp+18h] [ebp-8h]

  v8 = 0;
  v9 = 0;
  while ( `_get_fname'::`2'::_names[2 * v9] != a2 )
  {
    if ( ++v9 >= 29 )
      goto LABEL_6;
  }
  v8 = (int)*(&off_103C2784 + 2 * v9);
LABEL_6:
  v11[1] = v8;
  if ( v8 != 0 )
  {
    v11[2] = a3;
    v11[3] = a4;
    v11[4] = a5;
    v11[5] = a6;
    v12 = a7;
    v11[0] = a1;
    _ctrlfp(a8, 0xFFFF);
    if ( __acrt_invoke_user_matherr(v11) == 0 )
      _set_errno_from_matherr(a1);
    return v12;
  }
  else
  {
    _ctrlfp(a8, 0xFFFF);
    _set_errno_from_matherr(a1);
    return a7;
  }
}
