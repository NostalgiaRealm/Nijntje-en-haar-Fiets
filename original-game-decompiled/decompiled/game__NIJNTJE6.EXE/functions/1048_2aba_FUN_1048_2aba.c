
/* ==== FUN_1048_2aba @ 1048:2aba ==== 
 * signature: undefined __stdcall16far FUN_1048_2aba(undefined4 * param_1, char param_2)
 * body: 1048:2aba-1048:2b26
 */

void __stdcall16far FUN_1048_2aba(undefined4 *param_1,char param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(char *)((int)puVar2 + 0xdb) != param_2) {
    *(char *)((int)puVar2 + 0xdb) = param_2;
    FUN_1058_66c5(param_1,param_2);
    uVar1 = FUN_1058_6737(param_1);
    if ((char)uVar1 != '\0') {
      FUN_1058_64ed(param_1);
      SENDMESSAGE(0x1058,0,0,(int)*(char *)((int)puVar2 + 0xdb),0x401);
    }
    if (param_2 != '\0') {
      FUN_1048_2a1e((int)&stack0xfffe);
      FUN_1070_3aaf();
    }
  }
  return;
}


