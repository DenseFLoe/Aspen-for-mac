int __cdecl sub_10046E0C(char *Str1)
{
  if ( Str1 == nullptr )
    return 1;
  if ( strcmp(Str1, "ver") == 0 )
    return 300;
  if ( strcmp(Str1, "enc") == 0 )
    return 301;
  if ( strcmp(Str1, "maj") == 0 )
    return 302;
  if ( strcmp(Str1, "nserv") == 0 )
    return 303;
  if ( strcmp(Str1, "serv") == 0 )
    return 304;
  if ( strcmp(Str1, "elan") == 0 )
    return 305;
  if ( strcmp(Str1, "ctime") == 0 )
    return 306;
  if ( strcmp(Str1, "ktype") == 0 )
    return 307;
  if ( strcmp(Str1, "nfeat") == 0 )
    return 308;
  if ( strcmp(Str1, "rlf") == 0 )
    return 309;
  if ( strcmp(Str1, "port") == 0 )
    return 310;
  if ( strcmp(Str1, "lfe") == 0 )
    return 311;
  if ( strcmp(Str1, "com") == 0 )
    return 312;
  if ( strcmp(Str1, "pause") == 0 )
    return 999;
  if ( strcmp(Str1, "z") == 0 )
    return 122;
  if ( strcmp(Str1, "f") == 0 )
    return 102;
  if ( strcmp(Str1, "s") == 0 )
    return 115;
  if ( strcmp(Str1, "l") == 0 )
    return 108;
  if ( strcmp(Str1, "e") == 0 )
    return 101;
  if ( strcmp(Str1, "u") == 0 )
    return 117;
  if ( strcmp(Str1, "x") == 0 )
    return 120;
  if ( strcmp(Str1, "cap_flag") == 0 )
    return 313;
  if ( strcmp(Str1, "cap_units") == 0 )
    return 314;
  if ( strcmp(Str1, "cap") == 0 )
    return 315;
  if ( strcmp(Str1, "us") == 0 )
    return 316;
  if ( strcmp(Str1, "gp") == 0 )
    return 317;
  if ( strcmp(Str1, "gp_days") == 0 )
    return 318;
  if ( strcmp(Str1, "gp_hours") == 0 )
    return 319;
  if ( strcmp(Str1, "com_max_days") == 0 )
    return 320;
  if ( strcmp(Str1, "ovd") == 0 )
    return 321;
  if ( strcmp(Str1, "ovd_hours") == 0 )
    return 322;
  if ( strcmp(Str1, "ovd_users") == 0 )
    return 323;
  if ( strcmp(Str1, "lcl_req_lockcrit") == 0 )
    return 324;
  if ( strcmp(Str1, "lrt") == 0 )
    return 325;
  if ( strcmp(Str1, "secret") == 0 )
    return 326;
  if ( strcmp(Str1, "mac") == 0 )
    return 327;
  if ( strcmp(Str1, "logon") == 0 )
    return 328;
  if ( strcmp(Str1, "pub_vendor_info") == 0 )
    return 329;
  if ( strcmp(Str1, "lic_vendor_info") == 0 )
    return 341;
  if ( strcmp(Str1, "tr") == 0 )
    return 330;
  if ( strcmp(Str1, "vm") == 0 )
    return 331;
  if ( strcmp(Str1, "b_hr") == 0 )
    return 335;
  if ( strcmp(Str1, "b_min") == 0 )
    return 336;
  if ( strcmp(Str1, "d_hr") == 0 )
    return 337;
  if ( strcmp(Str1, "d_min") == 0 )
    return 338;
  if ( strcmp(Str1, "rt") == 0 )
    return 332;
  if ( strcmp(Str1, "sbm") == 0 )
    return 339;
  return strcmp(Str1, "[-usg-hostname Usage-Hostname]\n") != 0 ? 1 : 340;
}
