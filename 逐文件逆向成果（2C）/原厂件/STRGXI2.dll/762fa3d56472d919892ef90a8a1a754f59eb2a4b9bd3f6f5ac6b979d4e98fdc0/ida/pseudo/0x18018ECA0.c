__int64 __fastcall sub_18018ECA0(__int64 a1, __int128 *a2)
{
  _DWORD *v3; // rdx
  __int64 result; // rax
  __int128 *v5; // rdx
  __int128 v6; // xmm0

  if ( *(_WORD *)a1 != 23117 )
    return 1;
  v3 = (_DWORD *)(a1 + *(int *)(a1 + 60));
  if ( ((*(_WORD *)v3 - 17740) & 0xFFFD) != 0 )
  {
    if ( *v3 != 17744 )
      return 1;
  }
  else if ( *(_WORD *)v3 != 17744 )
  {
    return 1;
  }
  v5 = (__int128 *)(v3 + 6);
  if ( (((unsigned __int8)a2 | (unsigned __int8)v5) & 0xF) != 0 )
  {
    memmove(a2, v5, 0xF0u);
    return 0;
  }
  else
  {
    for ( result = 1; result != 0; --result )
    {
      v6 = *v5;
      a2 += 8;
      v5 += 8;
      *(a2 - 8) = v6;
      *(a2 - 7) = *(v5 - 7);
      *(a2 - 6) = *(v5 - 6);
      *(a2 - 5) = *(v5 - 5);
      *(a2 - 4) = *(v5 - 4);
      *(a2 - 3) = *(v5 - 3);
      *(a2 - 2) = *(v5 - 2);
      *(a2 - 1) = *(v5 - 1);
    }
    *a2 = *v5;
    a2[1] = v5[1];
    a2[2] = v5[2];
    a2[3] = v5[3];
    a2[4] = v5[4];
    a2[5] = v5[5];
    a2[6] = v5[6];
  }
  return result;
}
