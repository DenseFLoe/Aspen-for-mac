int __cdecl sub_1007FC3F(_DWORD *Src)
{
  int v1; // eax
  int v2; // eax
  __int64 v4; // [esp+Ch] [ebp-Ch] BYREF
  int v5; // [esp+14h] [ebp-4h] BYREF

  v5 = 0;
  v4 = 0;
  sub_100149D8(2, off_10408B6C[0], 1008, "Entered!!");
  if ( Src != nullptr && Src[23] == 1 )
  {
    if ( Src[21] != 0 )
    {
      v1 = 5010;
      if ( Src[24] != 5010 )
      {
        if ( Src[20] == 1 )
        {
          v5 = 5001;
          goto LABEL_22;
        }
        if ( (int)Src[19] <= 0 )
        {
          if ( sub_100B12AB(Src) == 1 && *((_QWORD *)Src + 5) != 0 && *((_QWORD *)Src + 6) != 0 )
          {
            if ( sub_100B108E(&v4) != 0 )
            {
              v5 = 5002;
              sub_100149D8(4, off_10408B6C[0], 1063, (const char *)0xF0);
            }
            else if ( v4 <= *((_QWORD *)Src + 6) )
            {
              if ( v4 < *((_QWORD *)Src + 5) )
              {
                v5 = 5006;
                sub_100149D8(4, off_10408B6C[0], 1090, (const char *)0xAC);
              }
            }
            else
            {
              Src[20] = 1;
              v5 = 5001;
              sub_100149D8(4, off_10408B6C[0], 1071, (const char *)0x4B);
              v2 = sub_100B0D96(Src[26], 0, Src[25], Src, 8u);
              if ( v2 != 0 && sub_100B130A(&v5, v2) != 0 )
                v5 = 5008;
            }
          }
          goto LABEL_22;
        }
        v1 = sub_1007EC30(Src, 3, 0);
      }
      v5 = v1;
    }
    else
    {
      v5 = 5005;
    }
LABEL_22:
    sub_100149D8(2, off_10408B6C[0], 1100, "leaving with return code :%d", v5);
    return v5;
  }
  return 5003;
}
