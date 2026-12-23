int __cdecl sub_100B5774(const char **a1, int a2)
{
  void *v2; // esi
  int v3; // edi
  int v4; // eax
  int v5; // eax
  _BYTE v7[40]; // [esp+8h] [ebp-70h] BYREF
  _BYTE Src[40]; // [esp+30h] [ebp-48h] BYREF
  _BYTE v9[16]; // [esp+58h] [ebp-20h] BYREF
  int v10; // [esp+68h] [ebp-10h] BYREF
  int v11; // [esp+6Ch] [ebp-Ch] BYREF
  void *Block; // [esp+70h] [ebp-8h] BYREF
  int v13; // [esp+74h] [ebp-4h] BYREF

  v2 = nullptr;
  v13 = 0;
  Block = nullptr;
  v11 = 0;
  if ( a1 == nullptr || a2 == 0 )
    return 3501;
  memset(Src, 0, sizeof(Src));
  memset(v9, 0, sizeof(v9));
  memset(&byte_1053A070, 0, 0x200u);
  v3 = sub_100B53D0(0, a1, *(_DWORD *)(*(_DWORD *)a2 + 4), Src, &Block, (size_t *)&v10);
  if ( v3 == 0 )
  {
    memmove(v9, (const void *)(*(_DWORD *)a2 + 36), 0x10u);
    if ( v9[0] != 0 )
    {
      v5 = sub_100B4414((int)a1, v9, 0x10u, Src, 8u, (void **)&v13, (size_t *)&v11);
      v2 = (void *)v13;
      v3 = v5;
      if ( v5 == 0 )
      {
        sub_100149D8(
          2,
          off_1040A8FC[0],
          1135,
          "Deleting record for persistence type %d and with key %s",
          *(_DWORD *)(*(_DWORD *)a2 + 4),
          (const char *)v13);
        if ( dword_104F4418 != nullptr )
        {
          v4 = dword_104F4418(*(_DWORD *)(*(_DWORD *)a2 + 4), v2, v11, &byte_1053A070);
          goto LABEL_11;
        }
LABEL_12:
        v3 = 3525;
        goto LABEL_13;
      }
    }
    else
    {
      v3 = sub_100B4C0A(*(_DWORD *)(*(_DWORD *)a2 + 28), *(_DWORD *)(*(_DWORD *)a2 + 4), nullptr, 0, v7, 40);
      if ( v3 == 0 )
      {
        sub_100149D8(
          2,
          off_1040A8FC[0],
          1125,
          "Deleting record for persistence type %d and with key %s",
          *(_DWORD *)(*(_DWORD *)a2 + 4),
          nullptr);
        if ( dword_104F4418 != nullptr )
        {
          v4 = dword_104F4418(*(_DWORD *)(*(_DWORD *)a2 + 4), v7, 40, &byte_1053A070);
LABEL_11:
          v3 = v4;
LABEL_13:
          sub_100149D8(2, off_1040A8FC[0], 1139, "CPD Delete record returned with code %d", v3);
          goto LABEL_14;
        }
        goto LABEL_12;
      }
    }
  }
LABEL_14:
  if ( Block != nullptr )
    free(Block);
  if ( v2 != nullptr )
    free(v2);
  if ( v3 != 0 && byte_1053A070 != 0 )
    sub_100149D8(2, off_1040A8FC[0], 1145, &byte_1053A070);
  return sub_100B4FBD(v3);
}
