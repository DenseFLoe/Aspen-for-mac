int __cdecl sub_101DFCC0(_DWORD *a1, void **a2)
{
  void **v2; // esi
  void **v4; // ebp
  int v6; // ebx
  int (__cdecl *v7)(_DWORD *, int, _DWORD, void **); // eax
  int v8; // edi
  BOOL v9; // eax
  int v10; // [esp-8h] [ebp-20h]
  int v11; // [esp-8h] [ebp-20h]
  int v12; // [esp+Ch] [ebp-Ch]
  int v13; // [esp+10h] [ebp-8h]
  _DWORD *v14; // [esp+14h] [ebp-4h]
  int v15; // [esp+1Ch] [ebp+4h]
  _DWORD *v16; // [esp+20h] [ebp+8h]

  v2 = a2;
  v4 = nullptr;
  v13 = 0;
  v12 = a1[9];
  if ( a2 == nullptr )
  {
    v4 = (void **)sub_10163ED0();
    v2 = v4;
    if ( v4 == nullptr )
    {
      sub_100F7360(16, 165, 65, (int)"crypto\\ec\\ecp_smpl.c", 254);
      sub_10163E20(nullptr);
      return 0;
    }
  }
  sub_10163F60(v2);
  v6 = sub_10163E60(v2);
  v15 = sub_10163E60(v2);
  v16 = (_DWORD *)sub_10163E60(v2);
  v14 = (_DWORD *)sub_10163E60(v2);
  if ( sub_10163E60(v2) == 0 )
    goto LABEL_22;
  v7 = *(int (__cdecl **)(_DWORD *, int, _DWORD, void **))(*a1 + 156);
  if ( v7 != nullptr )
  {
    if ( v7(a1, v6, a1[16], v2) == 0
      || (*(int (__cdecl **)(_DWORD *, int, _DWORD, void **))(*a1 + 156))(a1, v15, a1[17], v2) == 0 )
    {
      goto LABEL_22;
    }
    v8 = v15;
  }
  else
  {
    if ( sub_10153360(v6, a1[16]) == 0 )
      goto LABEL_22;
    v10 = a1[17];
    v8 = v15;
    if ( sub_10153360(v15, v10) == 0 )
      goto LABEL_22;
  }
  v9 = sub_101535C0(v6);
  v11 = v8;
  if ( v9 )
    goto LABEL_20;
  if ( sub_101535C0(v8) )
  {
LABEL_21:
    v13 = 1;
    goto LABEL_22;
  }
  if ( sub_10185820((int)v16, v6, v12, (int)v2) != 0
    && sub_101857A0((int)v14, (int)v16, v6, v12, v2) != 0
    && sub_1015C7C0(v16, (int)v14, 2) != 0
    && sub_10185820((int)v14, v15, v12, (int)v2) != 0
    && sub_1015C680(v14, 27) != 0
    && sub_10185600(v6, (int)v16, (int)v14, v12, (int)v2) != 0 )
  {
    v11 = v6;
LABEL_20:
    if ( !sub_101535C0(v11) )
      goto LABEL_21;
  }
LABEL_22:
  if ( v2 != nullptr )
    sub_10163DE0(v2);
  sub_10163E20(v4);
  return v13;
}
