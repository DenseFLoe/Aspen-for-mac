__int64 __fastcall sub_180096B50(__int64 a1, __int128 *a2)
{
  __int128 *v3; // rcx
  __int64 i; // rax
  __int128 v5; // xmm0

  if ( a1 == 0 )
    return 817;
  v3 = (__int128 *)(a1 + 1056);
  if ( (((unsigned __int8)v3 | (unsigned __int8)a2) & 0xF) != 0 )
  {
    memmove(v3, a2, 0x3D28u);
    return 0;
  }
  else
  {
    for ( i = 122; i != 0; --i )
    {
      v5 = *a2;
      v3 += 8;
      a2 += 8;
      *(v3 - 8) = v5;
      *(v3 - 7) = *(a2 - 7);
      *(v3 - 6) = *(a2 - 6);
      *(v3 - 5) = *(a2 - 5);
      *(v3 - 4) = *(a2 - 4);
      *(v3 - 3) = *(a2 - 3);
      *(v3 - 2) = *(a2 - 2);
      *(v3 - 1) = *(a2 - 1);
    }
    *v3 = *a2;
    v3[1] = a2[1];
    *((_QWORD *)v3 + 4) = *((_QWORD *)a2 + 4);
    return 0;
  }
}
