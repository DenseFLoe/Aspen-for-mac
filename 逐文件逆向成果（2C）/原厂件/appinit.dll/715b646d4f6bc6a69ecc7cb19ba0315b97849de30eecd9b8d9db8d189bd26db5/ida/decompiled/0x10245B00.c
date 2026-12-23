int __cdecl sub_10245B00(char *Str, char *a2, _DWORD **a3)
{
  const char *v3; // ebx
  char *v4; // esi
  int v5; // edi
  int v6; // eax
  char v7; // al
  int v8; // edi
  int v9; // edx
  int v10; // ecx
  char v11; // cl
  const char *v12; // eax
  int v13; // edi
  char v14; // al
  int v15; // eax
  bool v16; // zf
  char *v17; // edi
  _DWORD *v18; // eax
  int v19; // eax
  char v20; // al
  char v21; // al
  signed int v22; // eax
  int v23; // eax
  int v24; // eax
  int result; // eax
  char Destination[1000]; // [esp+Ch] [ebp-404h] BYREF
  int v27[2]; // [esp+3F4h] [ebp-1Ch] BYREF
  char *v28; // [esp+3FCh] [ebp-14h]
  int v29; // [esp+404h] [ebp-Ch]
  int v30; // [esp+408h] [ebp-8h]
  int v31; // [esp+40Ch] [ebp-4h]
  size_t Stra; // [esp+418h] [ebp+8h]
  int v33; // [esp+41Ch] [ebp+Ch]

  v3 = Str;
  v4 = a2;
  v5 = 0;
  v28 = Str;
  v31 = 0;
  v16 = *a2 == 0;
  v30 = 0;
  if ( !v16 )
  {
    while ( *v3 != 0 )
    {
      if ( strchr(asc_102DB038, *v4) != nullptr )
      {
        do
          v6 = *++v4;
        while ( strchr(asc_102DB038, v6) != nullptr );
      }
      if ( *v4 == 37 )
      {
        v7 = *++v4;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        Stra = 0;
        v29 = 0;
        v33 = 0;
        if ( v7 != 0 )
        {
          Stra = 0;
          v29 = 0;
          v33 = 0;
          do
          {
            if ( strchr("dibouxcsefgn%", v7) != nullptr )
              break;
            v11 = *v4;
            if ( *v4 == 42 )
            {
              v33 = 1;
            }
            else if ( v11 != 108 && v11 != 76 && (unsigned __int8)(v11 - 49) <= 8u )
            {
              v12 = v4;
              do
              {
                if ( (unsigned __int8)v11 > 0x39u )
                  break;
                v11 = *++v4;
              }
              while ( v11 >= 48 );
              v13 = v4 - v12;
              strncpy(Destination, v12, v4 - v12);
              Destination[v13] = 0;
              if ( sub_102458B0(v27, Destination, 10) != 0 )
              {
                v8 = v27[0];
                Stra = v27[0];
                v29 = v27[1];
              }
              else
              {
                v8 = Stra;
              }
              --v4;
            }
            v7 = *++v4;
          }
          while ( v7 != 0 );
          v10 = v33;
          v9 = v29;
        }
        v14 = *v4;
        if ( *v4 == 115 )
        {
          if ( strchr(asc_102DB038, *v3) != nullptr )
          {
            do
              v15 = *++v3;
            while ( strchr(asc_102DB038, v15) != nullptr );
          }
          if ( (v29 | v8) == 0 )
          {
            v8 = strcspn(v3, asc_102DB038);
            v29 = 0;
            Stra = v8;
          }
          v16 = v33 == 0;
          goto LABEL_29;
        }
        if ( v14 == 99 )
        {
          if ( (v9 | v8) == 0 )
          {
            v8 = 1;
            v29 = 0;
            Stra = 1;
          }
          v16 = v10 == 0;
LABEL_29:
          if ( v16 )
          {
            v17 = (char *)*a3++;
            strncpy(v17, v3, Stra);
            v17[Stra] = 0;
            v8 = Stra;
          }
          v3 += v8;
LABEL_32:
          v5 = v31;
        }
        else
        {
          if ( v14 != 110 )
          {
            if ( strchr("dobxu", v14) != nullptr )
            {
              if ( strchr(asc_102DB038, *v3) != nullptr )
              {
                do
                  v19 = *++v3;
                while ( strchr(asc_102DB038, v19) != nullptr );
              }
              v20 = *v4;
              if ( *v4 == 100 || v20 == 117 )
              {
                v30 = 10;
              }
              else
              {
                switch ( v20 )
                {
                  case 'x':
                    v30 = 16;
                    break;
                  case 'o':
                    v30 = 8;
                    break;
                  case 'b':
                    v30 = 2;
                    break;
                  default:
                    break;
                }
              }
              if ( (v29 | v8) == 0 )
              {
                if ( strchr(asc_102DB038, v4[1]) != nullptr || (v21 = v4[1]) == 0 || v21 == 37 )
                {
                  v22 = strcspn(v3, asc_102DB038);
                  v29 = 0;
                }
                else
                {
                  v22 = strchr(v3, v21) - v3;
                  v29 = v22 >> 31;
                }
                v8 = v22;
              }
              strncpy(Destination, v3, v8);
              Destination[v8] = 0;
              v3 += v8;
              if ( v33 != 0 )
              {
                v5 = v31;
              }
              else
              {
                sub_10245A60(*a3++, Destination, v30);
                v5 = ++v31;
              }
              goto LABEL_67;
            }
            goto LABEL_32;
          }
          v18 = *a3++;
          v5 = --v31;
          *v18 = v3 - v28;
        }
        if ( v33 == 0 )
          v31 = ++v5;
        goto LABEL_67;
      }
      if ( strchr(asc_102DB038, *v3) != nullptr )
      {
        do
          v23 = *++v3;
        while ( strchr(asc_102DB038, v23) != nullptr );
      }
      if ( *v4 != *v3 )
        break;
      ++v3;
LABEL_67:
      if ( *++v4 == 0 )
        break;
    }
    if ( *v4 != 0 && *v3 == 0 )
    {
      if ( strchr(asc_102DB038, *v4) != nullptr )
      {
        do
          v24 = *++v4;
        while ( strchr(asc_102DB038, v24) != nullptr );
      }
      if ( *v4 == 37 )
      {
        result = v5;
        if ( v4[1] == 110 )
          **a3 = v3 - v28;
        return result;
      }
    }
  }
  return v5;
}
