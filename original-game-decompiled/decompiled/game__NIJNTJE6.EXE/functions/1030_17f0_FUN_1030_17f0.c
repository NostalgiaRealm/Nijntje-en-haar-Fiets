
/* ==== FUN_1030_17f0 @ 1030:17f0 ==== 
 * signature: undefined __stdcall16far FUN_1030_17f0(undefined4 param_1, char param_2)
 * body: 1030:17f0-1030:181d
 */

void __stdcall16far FUN_1030_17f0(undefined4 param_1,char param_2)

{
  FUN_1070_288e();
  if (*(char *)((int)param_1 + 0x18) != param_2) {
    if (param_2 == '\0') {
      FUN_1030_1418(0xf034);
    }
    else {
      FUN_1030_1418(0xf033);
    }
  }
  return;
}


