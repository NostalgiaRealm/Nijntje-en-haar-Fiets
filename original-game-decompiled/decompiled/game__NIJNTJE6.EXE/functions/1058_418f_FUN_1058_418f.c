
/* ==== FUN_1058_418f @ 1058:418f ==== 
 * signature: undefined __stdcall16far FUN_1058_418f(undefined4 * param_1)
 * body: 1058:418f-1058:41da
 */

void __stdcall16far FUN_1058_418f(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(int *)((int)puVar2 + 0xa2) != 0) {
    uVar1 = FUN_1058_648c(param_1);
    FUN_1058_411a(param_1);
    FUN_1058_42e3(param_1);
    if ((char)uVar1 != '\0') {
      if (*(int *)((int)puVar2 + 0xa2) != 0) {
        SETFOCUS(0x1058,*(undefined2 *)((int)puVar2 + 0xa2));
      }
    }
  }
  return;
}


