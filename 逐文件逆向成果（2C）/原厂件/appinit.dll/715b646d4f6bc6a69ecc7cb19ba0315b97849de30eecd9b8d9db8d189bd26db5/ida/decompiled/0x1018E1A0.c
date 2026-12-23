int __cdecl sub_1018E1A0(_DWORD *a1, int a2)
{
  int v2; // edx
  int v3; // ecx
  _DWORD v5[2]; // [esp+0h] [ebp-2Ch] BYREF
  _DWORD v6[4]; // [esp+8h] [ebp-24h] BYREF
  _DWORD v7[4]; // [esp+18h] [ebp-14h] BYREF
  _DWORD *v8; // [esp+28h] [ebp-4h]

  v2 = a1[13];
  v7[0] = a1[2];
  v7[2] = a1[3];
  v7[1] = a1[9];
  v7[3] = a1[10];
  if ( v2 != 0 && a1[11] != 0 && (v3 = a1[12]) > 0 )
  {
    v6[2] = a1[11];
    v5[0] = v6;
    v6[3] = 8;
    v6[0] = v3;
    v5[1] = v2;
    v8 = v5;
  }
  else
  {
    v8 = nullptr;
  }
  return sub_1015A150((char)v7, a2, (int)&unk_103920AC);
}
