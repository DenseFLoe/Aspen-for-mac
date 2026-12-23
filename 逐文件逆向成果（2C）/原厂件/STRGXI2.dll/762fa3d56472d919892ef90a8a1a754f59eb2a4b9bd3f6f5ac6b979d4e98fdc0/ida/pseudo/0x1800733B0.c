__int64 __fastcall sub_1800733B0(int a1)
{
  __int64 *v1; // rax
  __int64 v2; // rax

  v1 = (__int64 *)qword_18056F5A0[a1];
  if ( v1 != nullptr && (v2 = *v1) != 0 )
    return *(unsigned int *)(v2 + 12);
  else
    return 0;
}
