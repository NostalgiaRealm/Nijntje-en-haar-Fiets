
/* ==== FUN_1018_0b27 @ 1018:0b27 ==== 
 * signature: undefined4 * __stdcall16far FUN_1018_0b27(undefined4 * param_1, char param_2, undefined1 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1018:0b27-1018:0b96
 */

undefined4 * __stdcall16far
FUN_1018_0b27(undefined4 *param_1,char param_2,undefined1 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_3a27();
  }
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  TGraphicControl_virtual_2c(param_1,'\0',param_4,param_5);
  FUN_1058_17ed(param_1);
  FUN_1058_180f(param_1);
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x26) = 0xa0;
  FUN_1058_1eeb(param_1,0);
  *(undefined1 *)((int)(undefined4 *)param_1 + 0x8f) = param_3;
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_a;
  }
  return param_1;
}


