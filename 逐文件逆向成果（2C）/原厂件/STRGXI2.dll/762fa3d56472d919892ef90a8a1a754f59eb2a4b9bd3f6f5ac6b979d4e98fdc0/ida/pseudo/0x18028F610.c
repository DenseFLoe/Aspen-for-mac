__int64 __fastcall sub_18028F610(int (__fastcall ***a1)(_QWORD, void *, __int64 *), const void *a2)
{
  int v3; // [rsp+20h] [rbp-58h]
  _BYTE v4[56]; // [rsp+40h] [rbp-38h] BYREF

  qmemcpy(v4, a2, 24);
  v3 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), _BYTE *))(*a1)[66])(a1, v4);
  if ( v3 < 0 )
    sub_18000AC30((unsigned int)v3, a1, (__int64)&unk_1803CEBB0);
  return (unsigned int)v3;
}
