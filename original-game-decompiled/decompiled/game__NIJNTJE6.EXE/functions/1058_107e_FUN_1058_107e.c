
/* ==== FUN_1058_107e @ 1058:107e ==== 
 * signature: undefined __cdecl16far FUN_1058_107e(void)
 * body: 1058:107e-1058:114d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1058_107e(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char in_stack_00000002;
  undefined4 *in_stack_0000ffe8;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uStack_14;
  
  uStack_14 = 0x108f;
  FUN_1058_2060(_DAT_1078_1106,'\0');
  SETCURSOR();
  uVar1 = DAT_1078_1108;
  puVar6 = (undefined4 *)_DAT_1078_1106;
  uStack_14 = DAT_1078_0c28;
  DAT_1078_0c28 = (undefined4 *)&uStack_14;
  if (DAT_1078_1118 != '\0') {
    in_stack_0000ffe8 = (undefined4 *)0x10bf;
    DAT_1078_0c28 = (undefined4 *)&uStack_14;
    uVar2 = FUN_1058_0e34();
    if (((char)uVar2 != '\0') && (in_stack_00000002 != '\0')) {
      iVar5 = DAT_1078_1112;
      uVar4 = FUN_1058_1a67(_DAT_1078_110a,DAT_1078_1112,DAT_1078_1114);
      _DAT_1078_1106 = (undefined4 *)0x0;
      uVar2 = (undefined2)((ulong)_DAT_1078_110a >> 0x10);
      puVar3 = (undefined4 *)_DAT_1078_110a;
      if (*(int *)(puVar3 + 0x19) == 0) {
        DAT_1078_0c28 = (undefined4 *)iVar5;
        _DAT_1078_1106 = (undefined4 *)0x0;
        return;
      }
      (*(code *)*(undefined2 *)((int)puVar3 + 0x62))
                (0x1058,*(undefined2 *)((int)puVar3 + 0x66),*(undefined2 *)(puVar3 + 0x1a),
                 (int)((ulong)uVar4 >> 0x10),(int)uVar4,puVar6,uVar1,puVar3,uVar2);
      DAT_1078_0c28 = puVar3;
      _DAT_1078_1106 = (undefined4 *)0x0;
      return;
    }
  }
  if (DAT_1078_1118 == '\0') {
    FUN_1070_3aaf();
    in_stack_0000ffe8 = puVar6;
  }
  _DAT_1078_110a = (undefined4 *)0x0;
  DAT_1078_0c28 = in_stack_0000ffe8;
  _DAT_1078_1106 = (undefined4 *)0x0;
  return;
}


