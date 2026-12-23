__int64 __fastcall sub_180199810(__int64 a1, unsigned int a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v6; // rbx
  __int64 result; // rax
  __int64 v8; // rdx
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  v6 = (int)a2;
  v9[0] = 0;
  if ( (unsigned int)a1 > 3 )
    return 3518;
  if ( a2 - 1 > 0xA )
    return 3519;
  result = sub_18019A160(a1, a2, v9, 0);
  if ( (_DWORD)result == 0 )
  {
    v8 = v9[0];
    if ( v9[0] != 0 )
    {
      if ( a3 != nullptr )
        *a3 = *(_DWORD *)(v9[0] + 4 * v6 + 192);
      if ( a4 != nullptr )
        *a4 = *(_DWORD *)(v8 + 4 * v6 + 144);
      return 0;
    }
    else
    {
      return 3525;
    }
  }
  return result;
}
