char *__stdcall cJSON_Minify(char *a1)
{
  char *result; // eax
  char *v2; // edx
  char v3; // bl
  char v4; // bl
  char v5; // cl
  char v6; // bl
  char v7; // cl

  result = a1;
  v2 = a1;
  if ( a1 != nullptr )
  {
    v3 = *a1;
    if ( *a1 != 0 )
    {
      do
      {
        switch ( v3 )
        {
          case 9:
          case 10:
          case 13:
          case 32:
            goto LABEL_4;
          case 34:
            ++result;
            *v2++ = v3;
            v7 = *result;
            if ( *result == 0 )
              goto LABEL_27;
            break;
          case 47:
            v4 = result[1];
            if ( v4 == 47 )
            {
              v5 = result[2];
              result += 2;
              if ( v5 != 0 )
              {
                do
                {
                  ++result;
                  if ( v5 == 10 )
                    break;
                  v5 = *result;
                }
                while ( *result != 0 );
              }
            }
            else
            {
              if ( v4 != 42 )
              {
LABEL_4:
                ++result;
                goto LABEL_27;
              }
              v6 = result[2];
              result += 2;
              if ( v6 != 0 )
              {
                while ( v6 != 42 || result[1] != 47 )
                {
                  v6 = *++result;
                  if ( v6 == 0 )
                    goto LABEL_27;
                }
                result += 2;
              }
            }
            goto LABEL_27;
          default:
            *v2 = v3;
            goto LABEL_26;
        }
        while ( 1 )
        {
          *v2 = v7;
          if ( *result == 34 )
            break;
          if ( *result == 92 && result[1] == 34 )
          {
            ++v2;
            ++result;
            *v2 = 34;
          }
          v7 = *++result;
          ++v2;
          if ( v7 == 0 )
            goto LABEL_27;
        }
        *v2 = 34;
LABEL_26:
        ++result;
        ++v2;
LABEL_27:
        v3 = *result;
      }
      while ( *result != 0 );
    }
    *v2 = 0;
  }
  return result;
}
