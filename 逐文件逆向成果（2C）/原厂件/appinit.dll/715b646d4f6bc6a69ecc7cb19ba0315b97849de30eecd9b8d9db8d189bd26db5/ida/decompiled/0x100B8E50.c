int __cdecl sub_100B8E50(int a1)
{
  int v1; // esi
  int result; // eax
  _DWORD v3[22]; // [esp+4h] [ebp-58h] BYREF

  memset(v3, 0, sizeof(v3));
  v1 = a1;
  v3[0] = *(_DWORD *)(a1 + 44);
  result = (unsigned __int16)sub_100B8B80(2228232, (int)v3, 88, (int)v3, 4, (int)&a1);
  if ( (_BYTE)result == 0 )
    *(_DWORD *)(v1 + 44) = v3[0];
  return result;
}
