__int64 __fastcall sub_180133B50(__int64 a1, __int64 a2, _DWORD *a3, int a4)
{
  unsigned int v4; // r14d
  unsigned int v9; // edi
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _BYTE v13[12]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+3Ch] [rbp-4Ch]
  __int64 v15; // [rsp+44h] [rbp-44h]
  int v16; // [rsp+4Ch] [rbp-3Ch]

  v4 = 0;
  if ( a1 == 0 || *(_QWORD *)a1 == 0 || a3 == nullptr )
    return 3501;
  memset(a3, 0, 0x34u);
  v9 = 0;
  a3[10] = -1;
  for ( a3[12] = -1; (signed int)v9 < *(_DWORD *)(a1 + 12); ++v9 )
  {
    v4 = sub_180135A60(a1, v9, v13, 0, *(_DWORD *)(a1 + 56));
    if ( v4 != 0 )
      break;
    if ( v16 == -1 )
    {
      ++a3[9];
      if ( (int)a3[12] < 0 )
        a3[12] = v9;
    }
    else
    {
      ++a3[8];
      if ( a2 != 0 )
      {
        if ( *(_DWORD *)(a2 + 32) != 0 )
        {
          if ( ++a3[11] > *(_DWORD *)(a2 + 52) && a3[10] == -1 )
            a3[10] = v9;
        }
        else
        {
          v10 = (_QWORD *)(a2 + 36);
          if ( a2 != -36 )
          {
            v11 = *v10 - v14;
            if ( *v10 == v14 )
              v11 = *(_QWORD *)(a2 + 44) - v15;
            if ( v11 == 0 && ++a3[11] > *(_DWORD *)(a2 + 52) && a3[10] == -1 )
            {
              a3[10] = v9;
              if ( a4 == 0 )
                return v4;
            }
          }
        }
      }
    }
  }
  return v4;
}
