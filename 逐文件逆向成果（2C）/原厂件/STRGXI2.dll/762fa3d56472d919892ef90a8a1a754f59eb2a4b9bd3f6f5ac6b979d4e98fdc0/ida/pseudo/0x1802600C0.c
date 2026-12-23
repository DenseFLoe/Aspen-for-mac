unsigned __int64 __fastcall sub_1802600C0(std::vector<void *, class std::allocator<void *>> *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // [rsp+20h] [rbp-28h]
  unsigned __int64 v4; // [rsp+20h] [rbp-28h]
  unsigned __int64 v5; // [rsp+28h] [rbp-20h]

  v3 = std::vector<void *>::capacity(a1);
  if ( sub_1802605F0(a1) - v3 / 2 >= v3 )
    v5 = v3 / 2 + v3;
  else
    v5 = 0;
  v4 = v5;
  if ( v5 < a2 )
    return a2;
  return v4;
}
