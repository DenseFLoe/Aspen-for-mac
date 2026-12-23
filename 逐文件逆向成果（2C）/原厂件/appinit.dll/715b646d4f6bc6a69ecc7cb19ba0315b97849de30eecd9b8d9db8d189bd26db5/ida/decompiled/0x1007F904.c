int __cdecl sub_1007F904(_DWORD *Src, int *a2, int a3, _DWORD *a4)
{
  int v5; // esi
  int v6; // eax
  int v7; // ecx
  __int64 v8; // kr00_8
  int v9; // eax
  int v10; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // et2
  void *v16; // [esp+10h] [ebp-Ch] BYREF
  __int64 v17; // [esp+14h] [ebp-8h] BYREF
  void *Srca; // [esp+20h] [ebp+4h]

  v16 = nullptr;
  sub_100149D8(2, off_10408B60[0], 1468, "Entered!!");
  if ( Src != nullptr && Src[23] == 1 && (a2 != nullptr || a3 != 0 || a4 != nullptr) )
  {
    v5 = sub_100B064D(Src[26], 0, Src[25], Src, 8u, 0, 0, (int)(Src + 16), (int)(Src + 18));
    v6 = sub_100B130A(&v16, v5);
    v7 = (int)v16;
    if ( v6 != 0 )
      v7 = 5008;
    v16 = (void *)v7;
    sub_100149D8(2, off_10408B60[0], 1496, "lprTrialIncrementRecord returned :%d", v5);
    Srca = v16;
    if ( a3 != 0 )
    {
      if ( sub_100B129E(Src) == 1 )
      {
        if ( *((_QWORD *)Src + 8) < 3600 * Src[6] )
        {
          v8 = (unsigned int)(3600 * Src[6]) - *((_QWORD *)Src + 8);
          *(_QWORD *)a3 = v8;
          if ( (*(_DWORD *)(a3 + 4) | (unsigned int)v8) != 0 )
            goto LABEL_15;
        }
        else
        {
          *(_DWORD *)a3 = 0;
          *(_DWORD *)(a3 + 4) = 0;
        }
        Src[20] = 1;
      }
      else
      {
        *(_DWORD *)a3 = 0;
        *(_DWORD *)(a3 + 4) = 0;
      }
    }
LABEL_15:
    if ( a4 != nullptr )
    {
      if ( sub_100B1291(Src) == 1 )
      {
        v9 = Src[7];
        if ( Src[18] <= v9 )
        {
          v10 = v9 - Src[18];
          *a4 = v10;
          if ( v10 != 0 )
            goto LABEL_22;
        }
        else
        {
          *a4 = 0;
        }
        Src[20] = 1;
      }
      else
      {
        *a4 = 0;
      }
    }
LABEL_22:
    if ( a2 != nullptr )
    {
      if ( sub_100B12AB(Src) == 1 )
      {
        v16 = (void *)sub_100B108E(&v17);
        if ( v16 != nullptr )
          return 5002;
        if ( *((_QWORD *)Src + 6) != 0 || *((_QWORD *)Src + 5) != 0 )
        {
          if ( *((_QWORD *)Src + 6) <= v17 )
          {
            *a2 = 0;
LABEL_35:
            if ( Srca == (void *)5004 )
              *a2 = Src[5];
            if ( *a2 == 0 )
              Src[20] = 1;
            goto LABEL_40;
          }
          v13 = Src[12] - v17;
          *a2 = v13;
          v15 = v13 % 86400;
          v14 = v13 / 86400;
          if ( v15 != 0 )
            ++v14;
          *a2 = v14;
          v12 = Src[5];
          if ( *a2 <= v12 )
            goto LABEL_35;
        }
        else
        {
          v12 = Src[5];
        }
        *a2 = v12;
        goto LABEL_35;
      }
      *a2 = 0;
    }
LABEL_40:
    sub_100149D8(2, off_10408B60[0], 1571, "leaving with return code :%d", v16);
    return (int)v16;
  }
  return 5003;
}
