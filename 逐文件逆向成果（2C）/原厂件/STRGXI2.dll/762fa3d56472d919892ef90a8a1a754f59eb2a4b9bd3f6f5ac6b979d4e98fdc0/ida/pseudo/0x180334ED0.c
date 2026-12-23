__int64 __fastcall sub_180334ED0(__int64 a1)
{
  void **i; // [rsp+28h] [rbp-60h]

  for ( i = *(void ***)(a1 + 40); i != *(void ***)(a1 + 48); ++i )
    j_free(*i);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 40);
  return a1 + 40;
}
