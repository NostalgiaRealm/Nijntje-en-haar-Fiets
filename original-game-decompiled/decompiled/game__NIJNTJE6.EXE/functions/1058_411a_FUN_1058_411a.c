
/* ==== FUN_1058_411a @ 1058:411a ==== 
 * signature: undefined __stdcall16far FUN_1058_411a(undefined4 * param_1)
 * body: 1058:411a-1058:418e
 */

void __stdcall16far FUN_1058_411a(undefined4 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  int unaff_CS;
  undefined4 *puVar6;
  uint local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  if (*(int *)((int)puVar4 + 0xa2) != 0) {
    if (*(int *)((int)puVar4 + 0x96) != 0 || *(int *)(puVar4 + 0x26) != 0) {
      iVar1 = *(int *)((int)*(undefined4 *)((int)puVar4 + 0x96) + 8);
      uVar3 = iVar1 - 1;
      if (SBORROW2(iVar1,1)) {
        uVar3 = FUN_1070_2888(unaff_CS);
        unaff_CS = 0x1070;
      }
      if (uVar3 < 0x8000) {
        local_4 = 0;
        while( true ) {
          puVar6 = (undefined4 *)
                   FUN_1068_0de7((undefined4 *)*(undefined4 *)((int)puVar4 + 0x96),local_4);
          unaff_CS = 0x1058;
          FUN_1058_411a(puVar6);
          if (local_4 == uVar3) break;
          local_4 = local_4 + 1;
        }
      }
    }
    puVar2 = (undefined2 *)((int)*param_1 + 0x68);
    (*(code *)*puVar2)(unaff_CS,param_1);
  }
  return;
}


