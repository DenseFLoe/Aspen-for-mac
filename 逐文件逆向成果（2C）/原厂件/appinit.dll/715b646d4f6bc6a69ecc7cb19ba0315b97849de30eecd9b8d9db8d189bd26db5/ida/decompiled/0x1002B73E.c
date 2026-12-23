unsigned __int64 __cdecl sub_1002B73E(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  bool v4; // sf
  __int64 v5; // rax
  unsigned int v6; // ecx
  __int64 v7; // rax
  unsigned __int64 v8; // kr00_8
  BOOL v9; // ecx
  unsigned int v10; // et0
  int v12; // [esp+10h] [ebp-Ch]
  unsigned int v13; // [esp+20h] [ebp+4h]
  unsigned int v14; // [esp+28h] [ebp+Ch]
  __int64 v15; // 0:ebp.4,4:ebx.4

  v15 = a2;
  v2 = a1;
  if ( a1 <= a2 )
    v12 = -1;
  else
    v12 = 1;
  HIDWORD(v3) = 0;
  v4 = a1 < 0;
  if ( a1 >= 0 )
  {
    LODWORD(v3) = 2400;
    if ( a1 > 2400 )
    {
      v5 = (a1 - v3) / 400;
      v2 = a1 - 400 * (int)v5;
      v14 = (unsigned __int64)(0x2F0605980LL * (int)v5) >> 32;
      v6 = -262121088 * v5;
      goto LABEL_12;
    }
    v4 = a1 < 0;
  }
  LODWORD(v3) = 1600;
  if ( v4 || (unsigned int)a1 < 0x640 )
  {
    v7 = (a1 - v3) / 400;
    v2 = 400 * (int)v7 + a1;
    v8 = 0x2F0605980LL * (int)v7;
    v14 = HIDWORD(v8);
    v6 = v8;
    v13 = -262121088 * v7;
    goto LABEL_13;
  }
  v14 = 0;
  v6 = 0;
LABEL_12:
  v13 = v6;
LABEL_13:
  if ( v2 != __PAIR64__(HIDWORD(a2), v15) )
  {
    do
    {
      v9 = v15 % 400 == 0 || v15 % 4 == 0 && v15 % 100 != 0;
      v10 = (86400 * dword_102E7280[v9] + __PAIR64__(v14, v13)) >> 32;
      v6 = 86400 * dword_102E7280[v9] + v13;
      v14 = v10;
      v13 = v6;
      v15 += v12;
    }
    while ( v2 != v15 );
  }
  return v12 * __PAIR64__(v14, v6);
}
