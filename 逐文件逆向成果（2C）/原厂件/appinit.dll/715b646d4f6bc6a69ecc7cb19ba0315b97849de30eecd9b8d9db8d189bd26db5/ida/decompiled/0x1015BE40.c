_DWORD *__cdecl sub_1015BE40(int *a1, int a2)
{
  _DWORD *v2; // esi
  int v4; // ecx
  int v5; // eax
  int v6; // edi
  int v7; // ebx
  _DWORD *v8; // eax
  _DWORD v9[4]; // [esp+8h] [ebp-10h] BYREF

  v2 = nullptr;
  if ( *a1 == 0 )
    return nullptr;
  sub_100F7510();
  sub_10148030(dword_1054E134);
  v4 = *a1;
  if ( *a1 != 0 )
  {
    v9[0] = a2;
    v5 = sub_101548E0(v4, (int)v9);
    v6 = v5;
    if ( v5 != 0 )
    {
      if ( *(_DWORD *)(v5 + 8) != 0 && sub_10142930(*(_DWORD **)(v5 + 8)) != 0 || *(_DWORD *)(v6 + 12) != 0 )
      {
        v2 = *(_DWORD **)(v6 + 8);
      }
      else
      {
        v2 = (_DWORD *)sub_10147D40(*(int **)(v6 + 4), 0);
        v7 = 1;
        if ( v2 != nullptr )
        {
          while ( (int)v2[21] <= 0 && (byte_1053E1A4 & 1) != 0 || sub_10142930(v2) == 0 )
          {
            v2 = (_DWORD *)sub_10147D40(*(int **)(v6 + 4), v7++);
            if ( v2 == nullptr )
              goto LABEL_20;
          }
          if ( *(_DWORD **)(v6 + 8) != v2 && sub_10142930(v2) != 0 )
          {
            v8 = *(_DWORD **)(v6 + 8);
            if ( v8 != nullptr )
              sub_101428B0(v8, 0);
            *(_DWORD *)(v6 + 8) = v2;
          }
        }
      }
LABEL_20:
      *(_DWORD *)(v6 + 12) = 1;
    }
  }
  sub_101480B0(dword_1054E134);
  sub_100F7250();
  return v2;
}
