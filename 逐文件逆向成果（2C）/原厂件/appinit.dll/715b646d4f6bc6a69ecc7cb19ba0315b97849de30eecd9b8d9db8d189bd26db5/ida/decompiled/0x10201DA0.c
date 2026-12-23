_DWORD *__thiscall sub_10201DA0(int this, _DWORD *a2, __int64 a3, int a4, char a5)
{
  int v6; // edi
  unsigned int v7; // ecx
  char v8; // bl
  int v9; // edx
  int v12; // edx
  int v13; // edx
  _DWORD *result; // eax
  int v15; // [esp+18h] [ebp-10h]
  int v16; // [esp+1Ch] [ebp-Ch]
  int v17; // [esp+20h] [ebp-8h]
  int v18; // [esp+24h] [ebp-4h]
  int v19; // [esp+38h] [ebp+10h]
  int v20; // [esp+3Ch] [ebp+14h]
  unsigned __int64 v21; // 0:edi.4,4:eax.4
  unsigned __int64 v22; // 0:edi.4,4:eax.4

  v6 = **(_DWORD **)(this + 28);
  v16 = v6;
  if ( (*(_BYTE *)(this + 60) & 2) != 0 )
  {
    v7 = 0;
  }
  else
  {
    v7 = **(_DWORD **)(this + 32);
    if ( v7 != 0 && *(_DWORD *)(this + 56) < v7 )
      *(_DWORD *)(this + 56) = v7;
  }
  v8 = a5;
  v9 = **(_DWORD **)(this + 12);
  v18 = *(_DWORD *)(this + 56);
  v17 = v18 - v9;
  v15 = v9;
  switch ( a4 )
  {
    case 0:
      v21 = 0;
      goto LABEL_20;
    case 1:
      if ( (a5 & 3) != 3 )
      {
        if ( (a5 & 1) != 0 )
        {
          if ( v6 != 0 || v9 == 0 )
          {
            v21 = v6 - v9;
            goto LABEL_20;
          }
        }
        else if ( (a5 & 2) != 0 && (v7 != 0 || v9 == 0) )
        {
          v21 = (int)(v7 - v9);
          goto LABEL_20;
        }
      }
LABEL_33:
      result = a2;
      *a2 = -1;
      a2[1] = -1;
      goto LABEL_34;
    case 2:
      LODWORD(v21) = v18 - v9;
      HIDWORD(v21) = v17 >> 31;
LABEL_20:
      v22 = a3 + v21;
      v20 = HIDWORD(v22);
      if ( v22 > v17 || v22 != 0 && ((a5 & 1) != 0 && v16 == 0 || (a5 & 2) != 0 && v7 == 0) )
        goto LABEL_33;
      v12 = v22 + v9;
      v19 = v22 + v15;
      if ( (a5 & 1) != 0 && v16 != 0 )
      {
        **(_DWORD **)(this + 12) = v15;
        v8 = a5;
        **(_DWORD **)(this + 28) = v12;
        **(_DWORD **)(this + 44) = v18 - v12;
      }
      if ( (v8 & 2) != 0 && v7 != 0 )
      {
        v13 = **(_DWORD **)(this + 48) + **(_DWORD **)(this + 32);
        **(_DWORD **)(this + 16) = v15;
        **(_DWORD **)(this + 32) = v19;
        **(_DWORD **)(this + 48) = v13 - v19;
      }
      result = a2;
      *a2 = v22;
      a2[1] = v20;
LABEL_34:
      result[2] = 0;
      result[3] = 0;
      *((_QWORD *)result + 2) = 0;
      return result;
    default:
      goto LABEL_33;
  }
}
