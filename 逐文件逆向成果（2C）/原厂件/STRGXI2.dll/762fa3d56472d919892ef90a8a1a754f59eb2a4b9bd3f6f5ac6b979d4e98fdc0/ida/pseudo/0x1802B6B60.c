__int64 __fastcall sub_1802B6B60(__int64 a1, HKEY a2, const CHAR *a3, __int16 a4)
{
  unsigned int v5; // [rsp+30h] [rbp-18h]
  LSTATUS v6; // [rsp+34h] [rbp-14h]
  HKEY phkResult[2]; // [rsp+38h] [rbp-10h] BYREF

  phkResult[0] = nullptr;
  if ( *(_QWORD *)(a1 + 16) != 0 )
    v6 = sub_1802B7600(*(_QWORD *)(a1 + 16), (int)a2, (int)a3, 0, a4, phkResult);
  else
    v6 = RegOpenKeyExA(a2, a3, 0, a4, phkResult);
  v5 = v6;
  if ( v6 == 0 )
  {
    v5 = sub_1802B5610(a1);
    *(HKEY *)a1 = phkResult[0];
    *(_DWORD *)(a1 + 8) = a4 & 0x300;
  }
  return v5;
}
