__int64 __fastcall sub_180132E60(_BYTE *a1, char *a2, int *a3)
{
  int v6; // esi
  int v7; // edi
  int v8; // ecx
  char v9; // dl
  __int64 v10; // rax
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rax
  int v15; // [rsp+60h] [rbp+8h] BYREF
  int v16; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0;
  v7 = 0;
  if ( a1 == nullptr || a2 == nullptr || a3 == nullptr || *a3 == 0 || (unsigned int)sub_180115530(a2, *a3) != 0 )
    return 4294967294LL;
  if ( *a1 != 0 )
  {
    do
    {
      v8 = *a3;
      if ( v6 >= *a3 - 1 )
        break;
      v9 = a1[v7];
      if ( v9 < 0 )
      {
        if ( (v9 & 0x40) != 0 )
        {
          v15 = v8 - v6 - 1;
          v16 = 0;
          if ( (unsigned int)sub_180133030(&a1[v7], &a2[v6], &v15, &v16) == 0 )
          {
            v6 += v15;
            v7 += v16;
            continue;
          }
        }
        else
        {
          v12 = (v9 & 0x7F) - 1;
          if ( (unsigned int)v12 <= 0x3E )
          {
            v13 = v12;
            strncpy(&a2[v6], off_1804B0ED0[v13], v8 - v6 - 1);
            v14 = -1;
            do
              ++v14;
            while ( off_1804B0ED0[v13][v14] != 0 );
            v6 += v14;
          }
        }
      }
      else
      {
        v10 = v6++;
        a2[v10] = v9;
      }
      ++v7;
    }
    while ( a1[v7] != 0 );
  }
  a2[*a3 - 1] = 0;
  if ( v6 <= *a3 )
    *a3 = v6;
  return 0;
}
