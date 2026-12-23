__int64 __fastcall x_ismbbtype_l(__m128i *a1, unsigned __int8 a2, int a3, unsigned __int8 a4)
{
  __int64 result; // rax
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]
  char v10; // [rsp+38h] [rbp-10h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v8, a1);
  if ( (a4 & *(_BYTE *)(a2 + v8[1] + 25LL)) != 0
    || (a3 == 0 ? (result = 0) : (result = (unsigned __int16)(a3 & *(_WORD *)(*(_QWORD *)(v8[0] + 264LL) + 2LL * a2))),
        (_DWORD)result != 0) )
  {
    result = 1;
  }
  if ( v10 != 0 )
    *(_DWORD *)(v9 + 200) &= ~2u;
  return result;
}
