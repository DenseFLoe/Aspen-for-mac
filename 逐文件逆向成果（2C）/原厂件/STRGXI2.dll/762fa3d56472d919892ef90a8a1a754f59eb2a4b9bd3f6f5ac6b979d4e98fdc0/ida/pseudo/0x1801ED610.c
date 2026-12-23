__int64 __fastcall sub_1801ED610(__int64 a1, __int128 *a2)
{
  __int128 *v4; // rdx
  __int64 i; // rcx
  __int128 v6; // xmm0

  if ( a1 == 0 )
    return 817;
  v4 = (__int128 *)(a1 + 1056);
  if ( (((unsigned __int8)a2 | (unsigned __int8)(a1 + 32)) & 0xF) != 0 )
  {
    memmove(a2, v4, 0x3D28u);
    return 0;
  }
  else
  {
    for ( i = 122; i != 0; --i )
    {
      v6 = *v4;
      a2 += 8;
      v4 += 8;
      *(a2 - 8) = v6;
      *(a2 - 7) = *(v4 - 7);
      *(a2 - 6) = *(v4 - 6);
      *(a2 - 5) = *(v4 - 5);
      *(a2 - 4) = *(v4 - 4);
      *(a2 - 3) = *(v4 - 3);
      *(a2 - 2) = *(v4 - 2);
      *(a2 - 1) = *(v4 - 1);
    }
    *a2 = *v4;
    a2[1] = v4[1];
    *((_QWORD *)a2 + 4) = *((_QWORD *)v4 + 4);
    return 0;
  }
}
