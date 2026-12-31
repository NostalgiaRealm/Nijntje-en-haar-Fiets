
/* ==== FUN_1058_395a @ 1058:395a ==== 
 * signature: undefined __stdcall16far FUN_1058_395a(undefined4 * param_1, undefined4 * param_2)
 * body: 1058:395a-1058:3a16
 */

void __stdcall16far FUN_1058_395a(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  
  FUN_1058_3888(param_1,param_2);
  if ((*(byte *)((undefined4 *)param_2 + 10) & 8) == 0) {
    FUN_1058_2535(param_2);
    FUN_1058_2535(param_2);
    FUN_1058_2535(param_2);
    iVar2 = FUN_1070_3c9a(0x5c1,0x1058,param_2);
    if ((char)iVar2 == '\0') {
      uVar3 = FUN_1058_6737(param_1);
      if ((char)uVar3 != '\0') {
        puVar1 = (undefined2 *)((int)*param_2 + 0x44);
        (*(code *)*puVar1)();
      }
    }
    else {
      FUN_1058_2535(param_2);
      FUN_1058_42e3(param_1);
    }
    FUN_1058_3734(param_1);
  }
  return;
}


