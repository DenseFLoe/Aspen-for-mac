__int64 __fastcall sub_180070CF0(unsigned int a1)
{
  __int64 *v2; // rdi
  __int64 v3; // rax

  v2 = (__int64 *)((char *)&unk_18056F5A0 + 8 * (int)a1);
  if ( *v2 != 0 )
    return (unsigned int)((int)sub_180075700(a1) >= 0) - 1;
  v3 = sub_180073E80(a1);
  *v2 = v3;
  if ( v3 != 0 )
    return (unsigned int)((int)sub_180075700(a1) >= 0) - 1;
  else
    return 0xFFFFFFFFLL;
}
