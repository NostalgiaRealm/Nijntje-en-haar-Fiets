
/* ==== TStringList_virtual_18 @ 1068:20b5 ==== 
 * signature: undefined __stdcall16far TStringList_virtual_18(undefined4 * param_1, byte * param_2, int param_3)
 * body: 1068:20b5-1068:212d
 */

void __stdcall16far TStringList_virtual_18(undefined4 *param_1,byte *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  puVar3 = (undefined2 *)((int)*param_1 + 0x5c);
  (*(code *)*puVar3)();
  if (*(char *)((int)puVar1 + 10) != '\0') {
    FUN_1068_0bdd(0xf00c);
  }
  puVar3 = (undefined2 *)FUN_1068_0de7((undefined4 *)*(undefined4 *)((int)puVar1 + 6),param_3);
  puVar4 = FUN_1068_1be6(*puVar3,((undefined2 *)puVar3)[1],param_2);
  FUN_1068_0fad((undefined4 *)*(undefined4 *)((int)puVar1 + 6),(undefined2 *)puVar4,
                (int)((ulong)puVar4 >> 0x10),param_3);
  FUN_1068_1c38(puVar3);
  puVar3 = (undefined2 *)((int)*param_1 + 0x58);
  (*(code *)*puVar3)(0x1068,param_1);
  return;
}


