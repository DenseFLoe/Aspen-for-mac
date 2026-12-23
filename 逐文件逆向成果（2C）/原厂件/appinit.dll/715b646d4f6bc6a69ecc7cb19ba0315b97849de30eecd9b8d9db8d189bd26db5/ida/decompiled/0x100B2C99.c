int __cdecl sub_100B2C99(_DWORD *a1, _DWORD *a2, void *a3, int a4)
{
  int v4; // ebp
  int i; // ebx
  _BYTE DstBuf[12]; // [esp+Ch] [ebp-28h] BYREF
  _BYTE Buf2[16]; // [esp+18h] [ebp-1Ch] BYREF
  int v9; // [esp+28h] [ebp-Ch]

  v4 = 0;
  if ( a1 == nullptr || *a1 == 0 || a3 == nullptr )
    return 3501;
  memset(a3, 0, 0x34u);
  *((_DWORD *)a3 + 10) = -1;
  *((_DWORD *)a3 + 12) = -1;
  for ( i = 0; i < a1[2]; ++i )
  {
    v4 = sub_100B3089((int)a1, i, DstBuf, 0);
    if ( v4 != 0 )
      break;
    if ( v9 == -1 )
    {
      ++*((_DWORD *)a3 + 9);
      if ( *((int *)a3 + 12) < 0 )
        *((_DWORD *)a3 + 12) = i;
    }
    else
    {
      ++*((_DWORD *)a3 + 8);
      if ( a2 != nullptr )
      {
        if ( a2[8] != 0 )
        {
          if ( ++*((_DWORD *)a3 + 11) > a2[13] && *((_DWORD *)a3 + 10) == -1 )
            *((_DWORD *)a3 + 10) = i;
        }
        else if ( sub_100B312A(a2 + 9, Buf2, 0x10u) == 1
               && ++*((_DWORD *)a3 + 11) > a2[13]
               && *((_DWORD *)a3 + 10) == -1 )
        {
          *((_DWORD *)a3 + 10) = i;
          if ( a4 == 0 )
            return v4;
        }
      }
    }
  }
  return v4;
}
