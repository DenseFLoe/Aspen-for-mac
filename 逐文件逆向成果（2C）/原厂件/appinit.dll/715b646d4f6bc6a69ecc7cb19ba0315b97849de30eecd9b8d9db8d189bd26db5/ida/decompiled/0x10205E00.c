int __thiscall sub_10205E00(LPCSTR *this, unsigned __int8 *Str, int a3)
{
  LPCSTR *v3; // ebx
  int result; // eax
  int v5; // esi
  _BYTE *v6; // eax
  CHAR *v7; // esi
  const CHAR *v8; // edi
  char v9; // al
  LPSTR (__stdcall *v10)(LPCSTR); // edi
  LPSTR v11; // edx
  CHAR v12; // cl
  LPCSTR v13; // edi
  int v14; // ecx
  int v15; // edi
  LPSTR v16; // eax
  int v17; // edx
  int v18; // ecx
  CHAR v19; // al
  int v20; // edi
  unsigned int v21; // esi
  CHAR *v22; // esi
  const CHAR *v23; // edi
  char v24; // al
  LPSTR (__stdcall *v25)(LPCSTR); // edi
  LPSTR v26; // edx
  CHAR v27; // cl
  LPCSTR v28; // edi
  int v29; // ecx
  int v30; // edi
  LPSTR v31; // eax
  int v32; // edx
  int v33; // ecx
  CHAR v34; // al
  CHAR v35; // cl
  int v36; // [esp-10h] [ebp-102Ch]
  const CHAR *v37; // [esp-8h] [ebp-1024h]
  const CHAR *v38; // [esp-8h] [ebp-1024h]
  LPVOID pv; // [esp+8h] [ebp-1014h] BYREF
  LPCSTR v40; // [esp+Ch] [ebp-1010h]
  LPCSTR *v41; // [esp+10h] [ebp-100Ch]
  int v42; // [esp+14h] [ebp-1008h]
  CHAR String1[4096]; // [esp+18h] [ebp-1004h] BYREF
  int v44; // [esp+1018h] [ebp-4h] BYREF

  v3 = this;
  pv = nullptr;
  v41 = this;
  result = sub_10205940(this, Str, &pv);
  v5 = result;
  if ( result >= 0 )
  {
    v6 = pv;
    *v3 = (LPCSTR)pv;
    if ( *v6 == 0 )
    {
LABEL_28:
      CoTaskMemFree(pv);
      return v5;
    }
LABEL_3:
    v7 = String1;
    sub_10206F60(v3);
    v8 = *v3;
    v9 = **v3;
    if ( v9 != 0 )
    {
      if ( v9 == 39 )
      {
        v10 = CharNextA;
        v11 = CharNextA(*v3);
        *v3 = v11;
        v12 = *v11;
        if ( *v11 != 0 )
        {
          while ( v12 != 39 || *v10(v11) == 39 )
          {
            if ( **v3 == 39 )
              *v3 = v10(*v3);
            v13 = *v3;
            v11 = CharNextA(*v3);
            *v3 = v11;
            v14 = v11 - v13;
            v3 = v41;
            if ( &v7[v11 - v13 + 1] >= (CHAR *)&v44 )
              goto LABEL_27;
            if ( v14 > 0 )
            {
              v15 = v13 - v7;
              do
              {
                *v7 = v7[v15];
                ++v7;
                --v14;
              }
              while ( v14 != 0 );
            }
            v12 = *v11;
            v10 = CharNextA;
            if ( *v11 == 0 )
              break;
          }
        }
        if ( **v3 == 0 )
          goto LABEL_27;
        v37 = *v3;
        *v7 = 0;
        *v3 = v10(v37);
      }
      else
      {
        while ( 2 )
        {
          switch ( v9 )
          {
            case 9:
            case 10:
            case 13:
            case 32:
              break;
            default:
              v16 = CharNextA(v8);
              *v3 = v16;
              v17 = v16 - v8;
              v42 = (int)v16;
              v3 = v41;
              if ( &v7[v16 - v8 + 1] >= (CHAR *)&v44 )
                goto LABEL_27;
              v18 = 0;
              if ( v17 > 0 )
              {
                do
                {
                  v19 = v8[v18++];
                  *v7++ = v19;
                }
                while ( v18 < v17 );
                v16 = (LPSTR)v42;
              }
              v9 = *v16;
              v8 = (const CHAR *)v42;
              if ( v9 != 0 )
                continue;
              break;
          }
          break;
        }
        *v7 = 0;
      }
      v20 = 0;
      v21 = 0;
      while ( lstrcmpiA(String1, (&off_102D5550)[v21]) != 0 )
      {
        v21 += 2;
        ++v20;
        if ( v21 >= 28 )
          goto LABEL_27;
      }
      v42 = dword_102D5554[2 * v20];
      if ( v42 != 0 )
      {
        v22 = String1;
        sub_10206F60(v3);
        v23 = *v3;
        v24 = **v3;
        if ( v24 != 0 )
        {
          if ( v24 != 39 )
          {
            while ( 2 )
            {
              switch ( v24 )
              {
                case 9:
                case 10:
                case 13:
                case 32:
                  break;
                default:
                  v31 = CharNextA(v23);
                  *v3 = v31;
                  v32 = v31 - v23;
                  v40 = v31;
                  v3 = v41;
                  if ( &v22[v31 - v23 + 1] >= (CHAR *)&v44 )
                    goto LABEL_27;
                  v33 = 0;
                  if ( v32 > 0 )
                  {
                    do
                    {
                      v34 = v23[v33++];
                      *v22++ = v34;
                    }
                    while ( v33 < v32 );
                    v31 = (LPSTR)v40;
                  }
                  v24 = *v31;
                  v23 = v40;
                  if ( v24 != 0 )
                    continue;
                  break;
              }
              break;
            }
            v25 = CharNextA;
            *v22 = 0;
LABEL_52:
            if ( String1[0] == 123 )
            {
              if ( a3 != 0 )
              {
                v40 = *v3;
                v5 = sub_10206520(String1, v42, a3, 0);
                if ( v5 < 0 )
                {
                  v36 = v42;
                  *v3 = v40;
                  sub_10206520(String1, v36, 0, 0);
                  goto LABEL_28;
                }
              }
              else
              {
                v5 = sub_10206520(String1, v42, 0, 0);
                if ( v5 < 0 )
                  goto LABEL_28;
              }
              while ( 2 )
              {
                v35 = **v3;
                switch ( v35 )
                {
                  case 9:
                  case 10:
                  case 13:
                  case 32:
                    *v3 = v25(*v3);
                    continue;
                  default:
                    if ( v35 != 0 )
                      goto LABEL_3;
                    break;
                }
                goto LABEL_28;
              }
            }
            goto LABEL_27;
          }
          v25 = CharNextA;
          v26 = CharNextA(*v3);
          *v3 = v26;
          v27 = *v26;
          if ( *v26 != 0 )
          {
            while ( v27 != 39 || *v25(v26) == 39 )
            {
              if ( **v3 == 39 )
                *v3 = v25(*v3);
              v28 = *v3;
              v26 = CharNextA(*v3);
              *v3 = v26;
              v29 = v26 - v28;
              v3 = v41;
              if ( &v22[v26 - v28 + 1] >= (CHAR *)&v44 )
                goto LABEL_27;
              if ( v29 > 0 )
              {
                v30 = v28 - v22;
                do
                {
                  *v22 = v22[v30];
                  ++v22;
                  --v29;
                }
                while ( v29 != 0 );
              }
              v27 = *v26;
              v25 = CharNextA;
              if ( *v26 == 0 )
                break;
            }
          }
          if ( **v3 != 0 )
          {
            v38 = *v3;
            *v22 = 0;
            *v3 = v25(v38);
            goto LABEL_52;
          }
        }
      }
    }
LABEL_27:
    v5 = -2147352567;
    goto LABEL_28;
  }
  return result;
}
