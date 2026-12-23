int __cdecl sub_101B1120(int a1, int a2)
{
  int v2; // ebp
  int *v3; // edi
  int v4; // esi
  int v5; // ebx
  int v6; // edi
  int v7; // eax
  int v8; // eax
  int v10; // eax
  int v11; // eax

  v2 = sub_10157D30((int)&unk_103B0A98);
  if ( v2 != 0 )
  {
    v3 = (int *)a2;
    v4 = 0;
    if ( sub_10147B80(a2) > 0 )
    {
      v5 = a1;
      do
      {
        v6 = sub_10147D40(v3, v4);
        v7 = sub_101B1490(v2, v5, v6);
        if ( v7 <= 0 )
        {
          if ( v7 < 0 )
            goto LABEL_17;
          v8 = strcmp(*(const char **)(v6 + 4), "reasons");
          if ( v8 != 0 )
            v8 = v8 < 0 ? -1 : 1;
          if ( v8 == 0 )
          {
            if ( sub_101B1640(v2 + 4, *(_DWORD *)(v6 + 8)) == 0 )
              goto LABEL_17;
LABEL_10:
            v5 = a1;
            goto LABEL_11;
          }
          v10 = strcmp(*(const char **)(v6 + 4), "CRLissuer");
          if ( v10 != 0 )
            v10 = v10 < 0 ? -1 : 1;
          if ( v10 != 0 )
            goto LABEL_10;
          v5 = a1;
          v11 = sub_101B1240(a1, *(_DWORD *)(v6 + 8));
          *(_DWORD *)(v2 + 8) = v11;
          if ( v11 == 0 )
            goto LABEL_17;
        }
LABEL_11:
        v3 = (int *)a2;
        ++v4;
      }
      while ( v4 < sub_10147B80(a2) );
    }
    return v2;
  }
  else
  {
LABEL_17:
    sub_101582E0(v2, (int)&unk_103B0A98);
    return 0;
  }
}
