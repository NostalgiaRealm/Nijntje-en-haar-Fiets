
/* ==== FUN_1028_13cc @ 1028:13cc ==== 
 * signature: undefined __stdcall16far FUN_1028_13cc(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1028:13cc-1028:1438;1028:143b-1028:1453;1028:1456-1028:150e
 */

void __stdcall16far FUN_1028_13cc(undefined4 *param_1,undefined2 param_2,int param_3)

{
  char cVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 uVar7;
  undefined1 *puVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 local_e [8];
  int local_6;
  char cVar11;
  
  local_6 = 0x13d7;
  FUN_1070_288e();
  local_6 = 0;
  cVar11 = '\0';
  do {
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    puVar5 = (undefined4 *)param_1;
    if (*(char *)(puVar5 + cVar11 * 4 + 0x37) != '\0') {
      if (local_6 <= param_3) {
        iVar3 = local_6 + *(int *)((int)puVar5 + 0x17f);
        if (SCARRY2(local_6,*(int *)((int)puVar5 + 0x17f))) {
          iVar3 = FUN_1070_2888(0x1070);
        }
        if (param_3 <= iVar3) {
          if (*(char *)((int)puVar5 + 0x2cb) == '\0') {
            cVar1 = *(char *)((int)puVar5 + cVar11 * 0x10 + 0xdd);
          }
          else {
            cVar1 = *(char *)((int)puVar5 + cVar11 * 0x10 + 0xdf);
          }
          if (cVar1 == '\0') {
            return;
          }
LAB_1028_1477:
          *(char *)((int)puVar5 + 0x176) = cVar11;
          if (*(char *)((int)puVar5 + 0x176) != *(char *)((int)puVar5 + 0x19d)) {
            *(undefined1 *)((int)puVar5 + 0x19d) = *(undefined1 *)((int)puVar5 + 0x176);
            puVar2 = (undefined2 *)((int)*param_1 + 0x7c);
            (*(code *)*puVar2)(0x1070,puVar5,(char)((ulong)param_1 >> 0x10));
          }
          puVar8 = local_e;
          uVar9 = (undefined1)unaff_SS;
          uVar10 = (undefined1)((uint)unaff_SS >> 8);
          uVar7 = 0;
          iVar4 = local_6 + *(int *)((int)puVar5 + 0x17f);
          iVar3 = local_6;
          if (SCARRY2(local_6,*(int *)((int)puVar5 + 0x17f))) {
            iVar4 = FUN_1070_2888(0x1070);
          }
          FUN_1068_0657(*(undefined2 *)(puVar5 + 9),iVar4,uVar7,iVar3,
                        (undefined2 *)CONCAT13(uVar10,CONCAT12(uVar9,puVar8)));
          FUN_1070_32c3(8,(undefined1 *)CONCAT22(uVar6,(undefined1 *)((int)puVar5 + 0x177)),
                        (undefined1 *)CONCAT13(uVar10,CONCAT12(uVar9,puVar8)));
          *(undefined1 *)(puVar5 + 0x5d) = 1;
          *(undefined1 *)((int)puVar5 + 0x175) = 1;
          FUN_1028_0cd8(param_1,local_6,cVar11);
          FUN_1058_2060(param_1,'\x01');
          return;
        }
      }
      iVar3 = *(int *)((int)puVar5 + 0x17f) + -1;
      if (SBORROW2(*(int *)((int)puVar5 + 0x17f),1)) {
        iVar3 = FUN_1070_2888(0x1070);
      }
      local_6 = local_6 + iVar3;
    }
    if (cVar11 == '\b') goto LAB_1028_1477;
    cVar11 = cVar11 + '\x01';
  } while( true );
}


