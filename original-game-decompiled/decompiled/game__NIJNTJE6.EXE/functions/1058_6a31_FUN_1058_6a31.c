
/* ==== FUN_1058_6a31 @ 1058:6a31 ==== 
 * signature: undefined __stdcall16far FUN_1058_6a31(undefined4 param_1, char param_2, char param_3, undefined4 * param_4)
 * body: 1058:6a31-1058:6a73
 */

void __stdcall16far FUN_1058_6a31(undefined4 param_1,char param_2,char param_3,undefined4 *param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int in_DX;
  
  puVar2 = (undefined4 *)FUN_1058_68e3(param_1,param_2 == '\0',param_2,param_3,param_4);
  param_4 = (undefined4 *)CONCAT22(in_DX,puVar2);
  if (puVar2 != (undefined4 *)0x0 || in_DX != 0) {
    puVar1 = (undefined2 *)((int)*param_4 + 0x78);
    (*(code *)*puVar1)(0x1058,puVar2,in_DX);
  }
  return;
}


