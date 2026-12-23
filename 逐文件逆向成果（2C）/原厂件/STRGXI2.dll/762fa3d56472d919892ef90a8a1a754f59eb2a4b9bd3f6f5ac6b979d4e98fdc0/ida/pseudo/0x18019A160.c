__int64 __fastcall sub_18019A160(unsigned int a1, int a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v5; // rsi
  __int64 result; // rax
  _QWORD v8[12]; // [rsp+20h] [rbp-B8h] BYREF
  _QWORD v9[7]; // [rsp+80h] [rbp-58h] BYREF

  v5 = a2;
  v9[0] = a1;
  v9[1] = 1;
  memset(&v9[2], 0, 40);
  memset(v8, 0, sizeof(v8));
  v8[0] = v9;
  v8[6] = 0;
  LODWORD(v8[1]) = 1001;
  LODWORD(v8[11]) = 1;
  result = sub_1801E90B0(v8);
  if ( (_DWORD)result == 0 )
  {
    *a3 = v8[3];
    if ( a4 != nullptr )
    {
      *a4 = v8[4];
      if ( *a3 != 0 && *(_DWORD *)(*a3 + 4 * v5 + 632) == 1 )
        return 3529;
    }
  }
  return result;
}
