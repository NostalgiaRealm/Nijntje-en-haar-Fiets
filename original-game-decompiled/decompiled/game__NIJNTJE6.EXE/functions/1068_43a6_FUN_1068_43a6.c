
/* ==== FUN_1068_43a6 @ 1068:43a6 ==== 
 * signature: undefined __stdcall16far FUN_1068_43a6(undefined4 param_1, uint param_2, uint param_3)
 * body: 1068:43a6-1068:4447
 */

void __stdcall16far FUN_1068_43a6(undefined4 param_1,uint param_2,uint param_3)

{
  undefined2 unaff_SS;
  
  if (((param_3 < 0x8000) || ((-2 < (int)param_3 && (0xff7f < param_2)))) &&
     (((int)param_3 < 0 || (((int)param_3 < 1 && (param_2 < 0x80)))))) {
    FUN_1068_4ac7(param_1);
    FUN_1068_4115(param_1,1,0,(undefined1 *)CONCAT22(unaff_SS,&param_2));
  }
  else if (((param_3 < 0x8000) || ((-2 < (int)param_3 && (0x7fff < param_2)))) &&
          (((int)param_3 < 0 || (((int)param_3 < 1 && (param_2 < 0x8000)))))) {
    FUN_1068_4ac7(param_1);
    FUN_1068_4115(param_1,2,0,(undefined1 *)CONCAT22(unaff_SS,&param_2));
  }
  else {
    FUN_1068_4ac7(param_1);
    FUN_1068_4115(param_1,4,0,(undefined1 *)CONCAT22(unaff_SS,&param_2));
  }
  return;
}


