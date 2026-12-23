int __cdecl sub_101EBB30(int a1, int a2, _DWORD *a3, int a4)
{
  int v4; // ebx
  int v5; // ebp
  int v6; // edi
  int v7; // ebp
  int v8; // eax
  int v9; // edi
  int v10; // eax
  int v11; // ebp
  int v12; // edi
  int v13; // ebx
  int v14; // edi
  unsigned int v15; // eax
  char *v16; // ebx
  const char *v17; // ecx
  const char *v18; // eax
  const char *v19; // eax
  const char *v21; // [esp-2Ch] [ebp-CCh]
  int *v22; // [esp+10h] [ebp-90h]
  int v23; // [esp+10h] [ebp-90h]
  int v24; // [esp+14h] [ebp-8Ch]
  int v25; // [esp+18h] [ebp-88h]
  int v26; // [esp+1Ch] [ebp-84h]
  char Block[128]; // [esp+20h] [ebp-80h] BYREF

  v4 = a4;
  v5 = a2;
  if ( *(_DWORD *)a2 == 0
    || sub_10148E40((int)a3, (int)"%*sadmissionAuthority:\n", a4, Default) > 0
    && sub_10148E40((int)a3, (int)"%*s  ", a4, Default) > 0
    && sub_101E2CB0(a3, *(_DWORD **)a2) > 0
    && sub_10148E40((int)a3, (int)"\n") > 0 )
  {
    v6 = 0;
    if ( sub_10147B80(*(_DWORD *)(a2 + 4)) <= 0 )
      return 1;
    while ( 1 )
    {
      v7 = sub_10147D40(*(int **)(v5 + 4), v6);
      v25 = v7;
      v26 = v6 + 1;
      if ( sub_10148E40((int)a3, (int)"%*sEntry %0d:\n", v4, Default, v6 + 1) <= 0
        || *(_DWORD *)v7 != 0
        && (sub_10148E40((int)a3, (int)"%*s  admissionAuthority:\n", v4, Default) <= 0
         || sub_10148E40((int)a3, (int)"%*s    ", v4, Default) <= 0
         || sub_101E2CB0(a3, *(_DWORD **)v7) <= 0
         || sub_10148E40((int)a3, (int)"\n") <= 0) )
      {
        break;
      }
      v8 = *(_DWORD *)(v7 + 4);
      if ( v8 != 0 && (int)sub_101EBF50(a1, v8, a3, v4) <= 0 )
        break;
      v9 = 0;
      if ( sub_10147B80(*(_DWORD *)(v7 + 8)) > 0 )
      {
        do
        {
          v10 = sub_10147D40(*(int **)(v7 + 8), v9++);
          v11 = v10;
          v24 = v9;
          if ( sub_10148E40((int)a3, (int)"%*s  Profession Info Entry %0d:\n", v4, Default, v9) <= 0
            || *(_DWORD *)(v11 + 12) != 0
            && (sub_10148E40((int)a3, (int)"%*s    registrationNumber: ", v4, Default) <= 0
             || sub_101DE510((int)a3, *(int **)(v11 + 12)) <= 0
             || sub_10148E40((int)a3, (int)"\n") <= 0) )
          {
            return -1;
          }
          if ( *(_DWORD *)v11 != 0 && (int)sub_101EBF50(a1, *(_DWORD *)v11, a3, v4 + 2) <= 0 )
            return -1;
          if ( *(_DWORD *)(v11 + 4) != 0 )
          {
            if ( sub_10148E40((int)a3, (int)"%*s    Info Entries:\n", v4, Default) <= 0 )
              return -1;
            v12 = 0;
            if ( sub_10147B80(*(_DWORD *)(v11 + 4)) > 0 )
            {
              do
              {
                v22 = (int *)sub_10147D40(*(int **)(v11 + 4), v12);
                if ( sub_10148E40((int)a3, (int)"%*s      ", v4, Default) <= 0
                  || sub_101DE510((int)a3, v22) <= 0
                  || sub_10148E40((int)a3, (int)"\n") <= 0 )
                {
                  return -1;
                }
              }
              while ( ++v12 < sub_10147B80(*(_DWORD *)(v11 + 4)) );
            }
            v9 = v24;
          }
          if ( *(_DWORD *)(v11 + 8) != 0 )
          {
            if ( sub_10148E40((int)a3, (int)"%*s    Profession OIDs:\n", v4, Default) <= 0 )
              return -1;
            v13 = 0;
            v23 = 0;
            if ( sub_10147B80(*(_DWORD *)(v11 + 8)) > 0 )
            {
              while ( 1 )
              {
                v14 = sub_10147D40(*(int **)(v11 + 8), v13);
                v15 = sub_10142F80(v14);
                v16 = sub_10142DB0(v15);
                sub_10143040(Block, 128, v14, 1);
                v17 = ")";
                if ( v16 == nullptr )
                  v17 = Default;
                v18 = " (";
                if ( v16 == nullptr )
                  v18 = Default;
                v21 = v18;
                v19 = Default;
                if ( v16 != nullptr )
                  v19 = v16;
                if ( sub_10148E40((int)a3, (int)"%*s      %s%s%s%s\n", a4, Default, v19, v21, Block, v17) <= 0 )
                  return -1;
                v13 = ++v23;
                if ( v23 >= sub_10147B80(*(_DWORD *)(v11 + 8)) )
                {
                  v9 = v24;
                  break;
                }
              }
            }
            v4 = a4;
          }
          v7 = v25;
        }
        while ( v9 < sub_10147B80(*(_DWORD *)(v25 + 8)) );
      }
      v5 = a2;
      v6 = v26;
      if ( v26 >= sub_10147B80(*(_DWORD *)(a2 + 4)) )
        return 1;
    }
  }
  return -1;
}
