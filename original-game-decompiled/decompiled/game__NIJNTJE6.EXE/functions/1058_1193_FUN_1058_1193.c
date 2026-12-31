
/* ==== FUN_1058_1193 @ 1058:1193 ==== 
 * signature: undefined __stdcall16far FUN_1058_1193(int * param_1)
 * body: 1058:1193-1058:11db;1058:11f4-1058:11f7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1058_1193(int *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 uStack_a;
  undefined1 *puStack_8;
  undefined2 uStack_6;
  
  puStack_8 = &stack0xfffe;
  uStack_6 = 0x1189;
  uStack_a = DAT_1078_0c28;
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*param_1 == 0x200) {
    DAT_1078_0c28 = &uStack_a;
    puStack_8 = &stack0xfffe;
    uVar2 = FUN_1058_1a27(_DAT_1078_1106,((int *)param_1)[2],((int *)param_1)[3]);
    FUN_1058_0f4f((int)uVar2,(int)((ulong)uVar2 >> 0x10));
  }
  else if (*param_1 == 0x202) {
    DAT_1078_0c28 = &uStack_a;
    FUN_1058_107e();
  }
  DAT_1078_0c28 = (undefined2 *)uStack_a;
  return;
}


