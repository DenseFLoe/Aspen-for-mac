__int64 __fastcall sub_18024BD90(int (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  int v2; // [rsp+20h] [rbp-18h]
  _DWORD v3[5]; // [rsp+24h] [rbp-14h] BYREF

  v3[0] = 0;
  v2 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), _DWORD *))(*a1)[8])(a1, v3);
  if ( v2 < 0 )
    sub_18000AC30((unsigned int)v2, a1, (__int64)&unk_1803CEBD0);
  return v3[0];
}
