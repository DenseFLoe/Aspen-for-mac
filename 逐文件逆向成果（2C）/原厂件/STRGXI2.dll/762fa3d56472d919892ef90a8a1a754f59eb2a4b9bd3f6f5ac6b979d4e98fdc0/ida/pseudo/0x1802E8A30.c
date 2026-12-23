__int64 __fastcall sub_1802E8A30(__int64 *a1, const void *a2, signed int a3)
{
  unsigned int v4; // [rsp+24h] [rbp-34h]
  char *Destination; // [rsp+30h] [rbp-28h]
  unsigned __int64 v6; // [rsp+38h] [rbp-20h]

  if ( a3 == 0 )
    return sub_1802DEAB0(a1);
  if ( a2 == nullptr )
    sub_1802771E0(-2147024809);
  v4 = *(_DWORD *)(*a1 - 16);
  v6 = (unsigned __int64)a2 - *a1;
  Destination = (char *)sub_1802E7AD0(a1, a3);
  if ( v6 > v4 )
    memcpy_s(Destination, *(int *)(*a1 - 12), a2, a3);
  else
    memmove_s(Destination, *(int *)(*a1 - 12), &Destination[v6], a3);
  return sub_1802E87B0(a1, a3);
}
