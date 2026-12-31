
/* ==== FUN_1058_6a74 @ 1058:6a74 ==== 
 * signature: undefined __stdcall16far FUN_1058_6a74(undefined4 param_1)
 * body: 1058:6a74-1058:6ae8
 */

void __stdcall16far FUN_1058_6a74(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined2 local_a;
  undefined2 local_8;
  
  puVar1 = (undefined4 *)FUN_1060_171f(param_1);
  local_8 = (int)((ulong)puVar1 >> 0x10);
  if ((undefined4 *)puVar1 != (undefined4 *)0x0 || local_8 != 0) {
    local_a = (undefined4 *)FUN_1058_68e3(param_1,'\0','\x01','\x01',0);
    if (local_a == (undefined4 *)0x0 && local_8 == 0) {
      local_a = (undefined4 *)FUN_1058_68e3(param_1,'\0','\0','\x01',0);
    }
    if (local_a != (undefined4 *)0x0 || local_8 != 0) {
      FUN_1060_40a1(puVar1,(undefined4 *)CONCAT22(local_8,local_a));
    }
  }
  return;
}


