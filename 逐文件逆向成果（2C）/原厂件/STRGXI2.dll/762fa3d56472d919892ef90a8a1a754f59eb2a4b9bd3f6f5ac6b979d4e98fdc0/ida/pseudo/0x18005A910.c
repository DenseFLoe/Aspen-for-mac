struct tm *__fastcall sub_18005A910(const __time64_t *a1, int *a2)
{
  struct tm *result; // rax

  result = localtime64(a1);
  if ( result != nullptr )
  {
    *a2 = result->tm_sec;
    a2[1] = result->tm_min;
    a2[2] = result->tm_hour;
    a2[3] = result->tm_mday;
    a2[4] = result->tm_mon;
    a2[5] = result->tm_year;
    a2[6] = result->tm_wday;
    a2[7] = result->tm_yday;
    a2[8] = result->tm_isdst;
    return (struct tm *)a2;
  }
  else
  {
    *(_QWORD *)a2 = 0;
    *((_QWORD *)a2 + 1) = 0;
    *((_QWORD *)a2 + 2) = 0;
    *((_QWORD *)a2 + 3) = 0;
    a2[8] = 0;
  }
  return result;
}
