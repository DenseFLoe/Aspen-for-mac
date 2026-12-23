__int64 __fastcall sub_1801AC520(unsigned __int8 *Ptr)
{
  int v3; // ebx
  _WORD *v4; // rax
  _WORD *v5; // rdi
  __int64 v6; // rax
  _WORD *v7; // rax
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // [rsp+20h] [rbp-8h]
  __int64 v11; // [rsp+20h] [rbp-8h]
  char v12; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int16 v13; // [rsp+38h] [rbp+10h] BYREF

  v12 = 33;
  if ( Ptr == nullptr )
    return 1;
  if ( *Ptr == 0 )
    return 0;
  v3 = sub_1801AD0D0(Ptr) + 1;
  v4 = sub_18019E280((unsigned int)(2 * v3));
  v5 = v4;
  if ( v4 == nullptr )
    return 1;
  sub_1801ACDE0(v4, v3, Ptr, v3, v10);
  if ( *v5 == 0 )
  {
    free(v5);
    return 1;
  }
  sub_1801ACDE0(&v13, 1, &v12, 1, v11);
  v6 = sub_1801AD080(v5);
  v7 = (_WORD *)sub_1801ACFB0(v5, v6, v13, 0);
  if ( v7 != nullptr )
    *v7 = 0;
  v8 = sub_1801AD080(v5);
  v9 = sub_1801AD0D0(Ptr);
  sub_1801ACE00(Ptr, v9 + 1, v5, v8 + 1);
  free(v5);
  return 0;
}
