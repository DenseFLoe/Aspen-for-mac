int __cdecl sub_10093068(_DWORD *a1, _DWORD *a2)
{
  int v2; // edi
  int v3; // ecx
  unsigned int v4; // eax
  _DWORD *v5; // esi
  int v6; // eax
  _DWORD *v7; // eax
  int v9; // [esp+Ch] [ebp-18h]
  void *Src[5]; // [esp+10h] [ebp-14h] BYREF

  v9 = 0;
  if ( a1 != nullptr && a2 != nullptr && *a2 == 0 )
  {
    v2 = sub_10015785(7, (const char *)dword_10524914, 21000);
    if ( v2 != 0 )
    {
      v2 = 3522;
LABEL_31:
      sub_10015569(7);
      return v2;
    }
    v3 = a1[1];
    if ( dword_10406000[v3] == 0 )
    {
      v2 = 3534;
      if ( dword_10405E5C[v3] != 0 )
      {
        v4 = dword_10405E90[v3];
        if ( v4 >= dword_10406038 )
          v2 = dword_1040603C < v4 ? 0xDCE : 0;
      }
      if ( v2 != 0 )
        goto LABEL_31;
      dword_10406000[v3] = 1;
    }
    v5 = dword_10524910;
    if ( dword_10524910 == nullptr )
      goto LABEL_20;
    v6 = 0;
    do
    {
      if ( v6 != 0 )
        break;
      if ( *v5 == a1[3] )
      {
        v6 = 1;
        v9 = 1;
      }
      else
      {
        v5 = (_DWORD *)v5[66];
        v6 = v9;
      }
    }
    while ( v5 != nullptr );
    if ( v5 == nullptr )
    {
LABEL_20:
      v7 = sub_10014645(0x10Eu);
      v5 = v7;
      if ( v7 == nullptr )
      {
        v2 = 3509;
        goto LABEL_31;
      }
      memset(v7, 0, 0x10Cu);
      *v5 = a1[3];
      v5[66] = dword_10524910;
      dword_10524910 = v5;
    }
    if ( v5[5 * a1[1] + 1] != 0 )
    {
      if ( a1[1] != 4 )
        goto LABEL_30;
      memset(Src, 0, sizeof(Src));
      v2 = sub_10092C3D(a1, Src);
      if ( strncmp((const char *)Src[0], (const char *)v5[5 * a1[1] + 1], 0x13u) == 0 )
      {
        sub_10092EC1(Src);
      }
      else
      {
        sub_10092EC1((void **)&v5[5 * a1[1] + 1]);
        memmove(&v5[5 * a1[1] + 1], Src, 0x14u);
      }
    }
    else
    {
      v2 = sub_10092C3D(a1, &v5[5 * a1[1] + 1]);
    }
    if ( v2 != 0 )
      goto LABEL_31;
LABEL_30:
    *a2 = &v5[5 * a1[1] + 1];
    goto LABEL_31;
  }
  return 3501;
}
