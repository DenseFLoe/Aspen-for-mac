__int64 __fastcall fltin2(__int64 a1, int a2, __int64 a3)
{
  int v3; // ebx
  char v6; // si
  int v7; // eax
  int v8; // ecx
  __int64 v10; // [rsp+40h] [rbp-48h] BYREF
  int v11; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v12[16]; // [rsp+50h] [rbp-38h] BYREF

  v3 = 0;
  v6 = _strgtold12_l((unsigned int)v12, (unsigned int)&v11, a2, 0, 0, 0, 0, a3);
  if ( (v6 & 4) != 0 )
  {
    v10 = 0;
    v3 = 512;
  }
  else
  {
    v7 = sub_1803A3AF8(v12, &v10);
    if ( (v6 & 2) != 0 || v7 == 1 )
      v3 = 128;
    if ( (v6 & 1) != 0 || v7 == 2 )
      v3 |= 0x100u;
  }
  v8 = v11;
  *(_DWORD *)a1 = v3;
  *(_DWORD *)(a1 + 4) = v8 - a2;
  *(_QWORD *)(a1 + 16) = v10;
  return a1;
}
