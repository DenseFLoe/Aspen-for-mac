__int64 __fastcall sub_18003BD80(int a1, _BYTE *a2, int a3, int a4)
{
  __int64 v5; // rbx
  __int64 v8; // rax
  _BYTE *v9; // rbx
  int v10; // eax
  bool v11; // cc
  _BYTE *v13; // rax
  _BYTE *v14; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-10h]

  v5 = a3;
  v8 = sub_18003F3D0();
  v9 = &a2[v5];
  v14 = a2;
  v15 = (unsigned __int64)v9;
  v10 = sub_18003EAB0(a1, (unsigned int)&v14, a4, 0, (__int64)sub_18003E980, v8);
  v11 = v10 <= 0;
  if ( v10 < 0 )
    return 0xFFFFFFFFLL;
  v13 = v14;
  if ( !v11 )
  {
    if ( (unsigned __int64)v14 < v15 )
    {
      *v14 = 10;
      v13 = v14;
    }
    v14 = ++v13;
  }
  if ( (unsigned __int64)v13 < v15 )
  {
    *v13 = 0;
    v13 = v14;
  }
  else
  {
    *(v9 - 1) = 0;
  }
  return v13 - a2;
}
