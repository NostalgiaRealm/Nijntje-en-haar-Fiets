
/* ==== FUN_1048_279a @ 1048:279a ==== 
 * signature: undefined __stdcall16far FUN_1048_279a(undefined4 * param_1, char param_2)
 * body: 1048:279a-1048:27ee
 */

void __stdcall16far FUN_1048_279a(undefined4 *param_1,char param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(char *)(puVar2 + 0x37) != param_2) {
    *(char *)(puVar2 + 0x37) = param_2;
    uVar1 = FUN_1058_6737(param_1);
    if ((char)uVar1 != '\0') {
      FUN_1058_64ed(param_1);
      SENDMESSAGE(0x1058,0,0,(int)*(char *)(puVar2 + 0x37),0x401);
    }
    FUN_1070_3aaf();
  }
  return;
}


