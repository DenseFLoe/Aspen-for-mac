unsigned int __cdecl sub_1017CFA0(const void *a1, const void *a2, int a3, int a4, char a5, int a6, unsigned __int8 a7)
{
  int v7; // eax
  int v8; // edi
  unsigned __int8 v9; // cl
  unsigned __int8 v10; // dl
  unsigned int result; // eax
  void *v12; // eax
  void *v13; // esi
  int v14[14]; // [esp+8h] [ebp-2E4h] BYREF
  int v15[14]; // [esp+40h] [ebp-2ACh] BYREF
  int v16[29]; // [esp+78h] [ebp-274h] BYREF
  _BYTE v17[256]; // [esp+ECh] [ebp-200h] BYREF
  _BYTE v18[256]; // [esp+1ECh] [ebp-100h] BYREF

  v7 = 56;
  v8 = (int)a1 + 57;
  while ( 1 )
  {
    v9 = *(_BYTE *)(v8 + v7);
    v10 = byte_10391470[v7];
    if ( v9 > v10 )
      return 0;
    if ( v9 < v10 )
      break;
    if ( --v7 < 0 )
      return 0;
  }
  result = sub_1017B1C0((int)v17, a2);
  if ( result == -1 )
  {
    result = sub_1017B1C0((int)v18, a1);
    if ( result == -1 )
    {
      v12 = sub_100F4DE0();
      v13 = v12;
      if ( v12 != nullptr
        && sub_1017D170(v12, a5, 0, a6, a7) != 0
        && sub_100F4C40((int)v13) != 0
        && sub_100F4C40((int)v13) != 0
        && sub_100F4C40((int)v13) != 0
        && sub_100F4960((void **)v13, (int)v16, 0x72u) != 0 )
      {
        sub_100F4DC0(v13);
        sub_1019B090((int)v14, (int)v16, 0x72u);
        sub_10141B90(v16, 0x72u);
        sub_1019B310(v14, &unk_10396250, v14);
        sub_1019B090((int)v15, v8, 0x39u);
        sub_1017AEE0(v17, (int)v15, (int)v17, (int)v14);
        return sub_1017B460((int)v17, (int)v18);
      }
      else
      {
        sub_100F4DC0(v13);
        return 0;
      }
    }
  }
  return result;
}
