
/* ==== FUN_1068_49f6 @ 1068:49f6 ==== 
 * signature: undefined __stdcall16far FUN_1068_49f6(undefined2 param_1, undefined2 param_2, undefined2 * param_3)
 * body: 1068:49f6-1068:4a4c
 */

void __stdcall16far FUN_1068_49f6(undefined2 param_1,undefined2 param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 local_6;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  puVar1 = (undefined2 *)param_3;
  if (puVar1[4] != 0 || puVar1[5] != 0) {
    local_6 = (undefined1 *)CONCAT22(puVar1[1],(undefined1 *)*param_3);
    switch(*local_6) {
    case 1:
    case 2:
    case 3:
    case 6:
      FUN_1068_46e2((int)&stack0xfffe);
      break;
    case 4:
      FUN_1068_47ad((int)&stack0xfffe);
      break;
    case 5:
      FUN_1068_480d((int)&stack0xfffe);
      break;
    case 7:
      FUN_1068_4865((int)&stack0xfffe);
      break;
    case 8:
      FUN_1068_495e((int)&stack0xfffe);
    }
  }
  return;
}


