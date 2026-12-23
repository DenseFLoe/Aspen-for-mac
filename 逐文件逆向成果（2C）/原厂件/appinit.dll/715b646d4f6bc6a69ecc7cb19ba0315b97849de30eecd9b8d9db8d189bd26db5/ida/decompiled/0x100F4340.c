__int16 __stdcall sub_100F4340(int a1)
{
  int v1; // esi
  __int16 v2; // di
  char v3; // bl
  __int16 result; // ax
  int v5; // [esp+4h] [ebp-4h] BYREF

  v1 = a1;
  if ( (*(_BYTE *)(a1 + 16) & 0x10) != 0 )
  {
    result = sub_100F4090(&a1, *(unsigned __int8 *)(a1 + 10));
    if ( (_BYTE)result != 0 )
    {
      *(_WORD *)(v1 + 6) = result;
    }
    else
    {
      sub_100F42E0(&a1, v1);
      ((void (__stdcall *)(int))loc_100F3950)(a1);
      return *(_WORD *)(v1 + 6);
    }
  }
  else
  {
    v2 = sub_100F3FB0(&a1, *(_BYTE *)(a1 + 10));
    if ( (_BYTE)v2 != 0 )
    {
      v3 = sub_100F3FB0(&v5, 0);
      ((void (__stdcall *)(int))loc_100F3950)(v5);
      if ( v3 != 0 )
      {
        result = sub_100F4090(&a1, *(unsigned __int8 *)(v1 + 10));
        if ( (_BYTE)result != 0 )
        {
          *(_WORD *)(v1 + 6) = result;
        }
        else
        {
          sub_100F42E0(&a1, v1);
          ((void (__stdcall *)(int))loc_100F3950)(a1);
          *(_WORD *)(v1 + 16) |= 0x10u;
          return *(_WORD *)(v1 + 6);
        }
      }
      else if ( (unsigned __int8)v2 == 12 )
      {
        *(_WORD *)(v1 + 6) = 521;
        return *(_WORD *)(v1 + 6);
      }
      else
      {
        *(_WORD *)(v1 + 6) = v2;
        return v2;
      }
    }
    else
    {
      sub_100F4280(&a1, v1);
      ((void (__stdcall *)(int))loc_100F3950)(a1);
      return *(_WORD *)(v1 + 6);
    }
  }
  return result;
}
