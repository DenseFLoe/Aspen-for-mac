__int64 __fastcall KCkqNTY3ODk6Q0RFRkdI(unsigned int a1, _BYTE *a2)
{
  unsigned __int8 v3; // [rsp+20h] [rbp-18h]
  int v4; // [rsp+24h] [rbp-14h] BYREF
  int v5; // [rsp+28h] [rbp-10h]

  v3 = 0;
  if ( ppv != nullptr && a1 != 0 && a2 != nullptr )
  {
    v4 = 0;
    v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, int *))(*(_QWORD *)ppv + 40LL))(ppv, a1, 1, &v4);
    if ( v5 >= 0 )
    {
      *a2 = v4;
      return 1;
    }
  }
  return v3;
}
