__int64 __fastcall sub_180065620(__int64 *a1, _QWORD *a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = *a1;
  if ( sub_180024DA0(v7) )
    return 0;
  v4 = (__int64 *)sub_180024DB0(v7);
  *a2 = v4[1];
  v5 = *v4;
  sub_180024F90((__int64)&v7, (__int64)v4);
  free(v4);
  *a1 = v7;
  return v5;
}
