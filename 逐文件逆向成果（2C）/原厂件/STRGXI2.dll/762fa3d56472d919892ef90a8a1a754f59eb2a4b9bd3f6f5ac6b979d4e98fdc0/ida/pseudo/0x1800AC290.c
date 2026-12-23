__int64 __fastcall sub_1800AC290(_QWORD *a1)
{
  char *v2; // rax
  _QWORD *v4; // rcx
  _DWORD *v5; // rdx
  __int64 i; // r8

  v2 = (char *)sub_180025470(0xE8u);
  *a1 = v2;
  if ( v2 == nullptr )
    return 1;
  v4 = v2;
  v5 = v2 + 128;
  for ( i = 8; i != 0; --i )
  {
    *v4 = 0;
    v4[1] = 0;
    *v5++ = 0;
    v4 += 2;
  }
  *((_QWORD *)v2 + 20) = 0;
  *((_QWORD *)v2 + 21) = 0;
  *((_QWORD *)v2 + 22) = 0;
  *((_QWORD *)v2 + 23) = 0;
  *((_QWORD *)v2 + 24) = 0;
  *((_QWORD *)v2 + 25) = 0;
  *((_QWORD *)v2 + 26) = 0;
  *((_QWORD *)v2 + 27) = 0;
  *((_DWORD *)v2 + 56) = 1;
  return 0;
}
