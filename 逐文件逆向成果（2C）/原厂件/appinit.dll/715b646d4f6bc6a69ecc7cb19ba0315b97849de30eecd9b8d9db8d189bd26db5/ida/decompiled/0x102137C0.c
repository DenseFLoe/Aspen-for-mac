int __cdecl sub_102137C0(int a1)
{
  unsigned __int8 **v1; // eax
  _BYTE *v3; // [esp-8h] [ebp-38h]
  int v4; // [esp+0h] [ebp-30h] BYREF
  _BYTE v5[4]; // [esp+4h] [ebp-2Ch] BYREF
  int v6; // [esp+8h] [ebp-28h]
  int v7; // [esp+Ch] [ebp-24h]
  unsigned __int8 **v8; // [esp+10h] [ebp-20h]
  _DWORD *v9; // [esp+14h] [ebp-1Ch]
  _DWORD v10[2]; // [esp+18h] [ebp-18h] BYREF
  int v11; // [esp+20h] [ebp-10h]
  _DWORD v12[2]; // [esp+24h] [ebp-Ch] BYREF
  int v13; // [esp+2Ch] [ebp-4h]

  v7 = a1;
  v13 = sub_102189E0(a1);
  v12[1] = v13;
  v12[0] = v13;
  v9 = v12;
  v6 = a1;
  v11 = sub_102189E0(a1);
  v10[1] = v11;
  v10[0] = v11;
  v8 = (unsigned __int8 **)v10;
  v3 = (_BYTE *)v12[0];
  v1 = (unsigned __int8 **)sub_10218F10(v5);
  sub_10212E90(&v4, *v8, *v1, v3, (int (__cdecl *)(_DWORD))sub_10218BA0);
  return a1;
}
