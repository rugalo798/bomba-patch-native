#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0014EB50
// Address: 0x14eb50 - 0x14ee60
void sub_0014EB50_0x14eb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014EB50_0x14eb50");
#endif

    switch (ctx->pc) {
        case 0x14eb88u: goto label_14eb88;
        case 0x14eba4u: goto label_14eba4;
        case 0x14ebb0u: goto label_14ebb0;
        case 0x14ebbcu: goto label_14ebbc;
        case 0x14ebc8u: goto label_14ebc8;
        case 0x14ebd4u: goto label_14ebd4;
        case 0x14ebe4u: goto label_14ebe4;
        case 0x14ebf0u: goto label_14ebf0;
        case 0x14ec1cu: goto label_14ec1c;
        case 0x14ec48u: goto label_14ec48;
        case 0x14ec50u: goto label_14ec50;
        case 0x14ec5cu: goto label_14ec5c;
        case 0x14ec88u: goto label_14ec88;
        case 0x14ecccu: goto label_14eccc;
        case 0x14ecdcu: goto label_14ecdc;
        case 0x14ed04u: goto label_14ed04;
        case 0x14ee0cu: goto label_14ee0c;
        case 0x14ee14u: goto label_14ee14;
        case 0x14ee20u: goto label_14ee20;
        case 0x14ee28u: goto label_14ee28;
        case 0x14ee3cu: goto label_14ee3c;
        default: break;
    }

    ctx->pc = 0x14eb50u;

    // 0x14eb50: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x14eb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x14eb54: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x14eb54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x14eb58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14eb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14eb5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14eb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14eb60: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14eb60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14eb64: 0x8f849b44  lw          $a0, -0x64BC($gp)
    ctx->pc = 0x14eb64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941508)));
    // 0x14eb68: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x14eb68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x14eb6c: 0x106000b3  beqz        $v1, . + 4 + (0xB3 << 2)
    ctx->pc = 0x14EB6Cu;
    {
        const bool branch_taken_0x14eb6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x14eb6c) {
            ctx->pc = 0x14EE3Cu;
            goto label_14ee3c;
        }
    }
    ctx->pc = 0x14EB74u;
    // 0x14eb74: 0x8c830048  lw          $v1, 0x48($a0)
    ctx->pc = 0x14eb74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x14eb78: 0x106000b0  beqz        $v1, . + 4 + (0xB0 << 2)
    ctx->pc = 0x14EB78u;
    {
        const bool branch_taken_0x14eb78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x14eb78) {
            ctx->pc = 0x14EE3Cu;
            goto label_14ee3c;
        }
    }
    ctx->pc = 0x14EB80u;
    // 0x14eb80: 0xc04d198  jal         func_134660
    ctx->pc = 0x14EB80u;
    SET_GPR_U32(ctx, 31, 0x14EB88u);
    ctx->pc = 0x14EB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EB80u;
    // 0x14eb84: 0x24041000  addiu       $a0, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134660u, 0x14EB80u, 0x14EB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EB88u;
label_14eb88:
    // 0x14eb88: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x14eb88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14eb8c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x14eb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x14eb90: 0x12193c  dsll32      $v1, $s2, 4
    ctx->pc = 0x14eb90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 4));
    // 0x14eb94: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x14eb94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x14eb98: 0x3193e  dsrl32      $v1, $v1, 4
    ctx->pc = 0x14eb98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 4));
    // 0x14eb9c: 0xc040d34  jal         func_1034D0
    ctx->pc = 0x14EB9Cu;
    SET_GPR_U32(ctx, 31, 0x14EBA4u);
    ctx->pc = 0x14EBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EB9Cu;
    // 0x14eba0: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034D0u, 0x14EB9Cu, 0x14EBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EBA4u;
label_14eba4:
    // 0x14eba4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x14eba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x14eba8: 0xc040d4e  jal         func_103538
    ctx->pc = 0x14EBA8u;
    SET_GPR_U32(ctx, 31, 0x14EBB0u);
    ctx->pc = 0x14EBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EBA8u;
    // 0x14ebac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x14EBA8u, 0x14EBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EBB0u;
label_14ebb0:
    // 0x14ebb0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x14ebb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x14ebb4: 0xc040e34  jal         func_1038D0
    ctx->pc = 0x14EBB4u;
    SET_GPR_U32(ctx, 31, 0x14EBBCu);
    ctx->pc = 0x14EBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EBB4u;
    // 0x14ebb8: 0x3c051300  lui         $a1, 0x1300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4864 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038D0u, 0x14EBB4u, 0x14EBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EBBCu;
label_14ebbc:
    // 0x14ebbc: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x14ebbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x14ebc0: 0xc040e34  jal         func_1038D0
    ctx->pc = 0x14EBC0u;
    SET_GPR_U32(ctx, 31, 0x14EBC8u);
    ctx->pc = 0x14EBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EBC0u;
    // 0x14ebc4: 0x3c051000  lui         $a1, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038D0u, 0x14EBC0u, 0x14EBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EBC8u;
label_14ebc8:
    // 0x14ebc8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x14ebc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x14ebcc: 0xc04d034  jal         func_1340D0
    ctx->pc = 0x14EBCCu;
    SET_GPR_U32(ctx, 31, 0x14EBD4u);
    ctx->pc = 0x14EBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EBCCu;
    // 0x14ebd0: 0x3405c350  ori         $a1, $zero, 0xC350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)50000);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1340D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1340D0u, 0x14EBCCu, 0x14EBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EBD4u;
label_14ebd4:
    // 0x14ebd4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x14ebd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ebd8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x14ebd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x14ebdc: 0xc040d4e  jal         func_103538
    ctx->pc = 0x14EBDCu;
    SET_GPR_U32(ctx, 31, 0x14EBE4u);
    ctx->pc = 0x14EBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EBDCu;
    // 0x14ebe0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x14EBDCu, 0x14EBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EBE4u;
label_14ebe4:
    // 0x14ebe4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x14ebe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x14ebe8: 0xc040dbc  jal         func_1036F0
    ctx->pc = 0x14EBE8u;
    SET_GPR_U32(ctx, 31, 0x14EBF0u);
    ctx->pc = 0x14EBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EBE8u;
    // 0x14ebec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036F0u, 0x14EBE8u, 0x14EBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EBF0u;
label_14ebf0:
    // 0x14ebf0: 0x3c031020  lui         $v1, 0x1020
    ctx->pc = 0x14ebf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4128 << 16));
    // 0x14ebf4: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x14ebf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x14ebf8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x14ebf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x14ebfc: 0x27b00048  addiu       $s0, $sp, 0x48
    ctx->pc = 0x14ebfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x14ec00: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x14ec00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x14ec04: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x14ec04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x14ec08: 0xffa30040  sd          $v1, 0x40($sp)
    ctx->pc = 0x14ec08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 3));
    // 0x14ec0c: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x14ec0cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
    // 0x14ec10: 0x7ba50040  lq          $a1, 0x40($sp)
    ctx->pc = 0x14ec10u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14ec14: 0xc040dde  jal         func_103778
    ctx->pc = 0x14EC14u;
    SET_GPR_U32(ctx, 31, 0x14EC1Cu);
    ctx->pc = 0x14EC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EC14u;
    // 0x14ec18: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103778u, 0x14EC14u, 0x14EC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EC1Cu;
label_14ec1c:
    // 0x14ec1c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x14ec1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14ec20: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x14ec20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x14ec24: 0x3443000d  ori         $v1, $v0, 0xD
    ctx->pc = 0x14ec24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
    // 0x14ec28: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x14ec28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x14ec2c: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x14ec2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x14ec30: 0xfca30000  sd          $v1, 0x0($a1)
    ctx->pc = 0x14ec30u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 3));
    // 0x14ec34: 0xfca20008  sd          $v0, 0x8($a1)
    ctx->pc = 0x14ec34u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 2));
    // 0x14ec38: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x14ec38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14ec3c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x14ec3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x14ec40: 0xc040de4  jal         func_103790
    ctx->pc = 0x14EC40u;
    SET_GPR_U32(ctx, 31, 0x14EC48u);
    ctx->pc = 0x14EC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EC40u;
    // 0x14ec44: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103790u, 0x14EC40u, 0x14EC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EC48u;
label_14ec48:
    // 0x14ec48: 0xc040dd2  jal         func_103748
    ctx->pc = 0x14EC48u;
    SET_GPR_U32(ctx, 31, 0x14EC50u);
    ctx->pc = 0x14EC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EC48u;
    // 0x14ec4c: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103748u, 0x14EC48u, 0x14EC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EC50u;
label_14ec50:
    // 0x14ec50: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x14ec50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x14ec54: 0xc040dbc  jal         func_1036F0
    ctx->pc = 0x14EC54u;
    SET_GPR_U32(ctx, 31, 0x14EC5Cu);
    ctx->pc = 0x14EC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EC54u;
    // 0x14ec58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036F0u, 0x14EC54u, 0x14EC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EC5Cu;
label_14ec5c:
    // 0x14ec5c: 0x3c0210aa  lui         $v0, 0x10AA
    ctx->pc = 0x14ec5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4266 << 16));
    // 0x14ec60: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x14ec60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x14ec64: 0x34444000  ori         $a0, $v0, 0x4000
    ctx->pc = 0x14ec64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x14ec68: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x14ec68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x14ec6c: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x14ec6cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
    // 0x14ec70: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x14ec70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x14ec74: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x14ec74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x14ec78: 0xffa20040  sd          $v0, 0x40($sp)
    ctx->pc = 0x14ec78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 2));
    // 0x14ec7c: 0x7ba50040  lq          $a1, 0x40($sp)
    ctx->pc = 0x14ec7cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14ec80: 0xc040dde  jal         func_103778
    ctx->pc = 0x14EC80u;
    SET_GPR_U32(ctx, 31, 0x14EC88u);
    ctx->pc = 0x14EC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EC80u;
    // 0x14ec84: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103778u, 0x14EC80u, 0x14EC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EC88u;
label_14ec88:
    // 0x14ec88: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x14ec88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14ec8c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x14ec8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14ec90: 0xfc710000  sd          $s1, 0x0($v1)
    ctx->pc = 0x14ec90u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 17));
    // 0x14ec94: 0xfc620008  sd          $v0, 0x8($v1)
    ctx->pc = 0x14ec94u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 2));
    // 0x14ec98: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x14ec98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14ec9c: 0x8f829b44  lw          $v0, -0x64BC($gp)
    ctx->pc = 0x14ec9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941508)));
    // 0x14eca0: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x14eca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x14eca4: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x14eca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x14eca8: 0x24450048  addiu       $a1, $v0, 0x48
    ctx->pc = 0x14eca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
    // 0x14ecac: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x14ecacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x14ecb0: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x14ecb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x14ecb4: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x14ecb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x14ecb8: 0x28410100  slti        $at, $v0, 0x100
    ctx->pc = 0x14ecb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x14ecbc: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x14ECBCu;
    {
        const bool branch_taken_0x14ecbc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x14ECC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ECBCu;
        // 0x14ecc0: 0x308300ff  andi        $v1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ecbc) {
            ctx->pc = 0x14ECCCu;
            goto label_14eccc;
        }
    }
    ctx->pc = 0x14ECC4u;
    // 0x14ecc4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x14ECC4u;
    {
        const bool branch_taken_0x14ecc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14ECC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ECC4u;
        // 0x14ecc8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ecc4) {
            ctx->pc = 0x14ECDCu;
            goto label_14ecdc;
        }
    }
    ctx->pc = 0x14ECCCu;
label_14eccc:
    // 0x14eccc: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14ECCCu;
    {
        const bool branch_taken_0x14eccc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x14eccc) {
            ctx->pc = 0x14ECDCu;
            goto label_14ecdc;
        }
    }
    ctx->pc = 0x14ECD4u;
    // 0x14ecd4: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x14ECD4u;
    {
        const bool branch_taken_0x14ecd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14ECD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ECD4u;
        // 0x14ecd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ecd4) {
            ctx->pc = 0x14ECDCu;
            goto label_14ecdc;
        }
    }
    ctx->pc = 0x14ECDCu;
label_14ecdc:
    // 0x14ecdc: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x14ecdcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x14ece0: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x14ece0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14ece4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14ece4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14ece8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x14ece8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x14ecec: 0xa3a40078  sb          $a0, 0x78($sp)
    ctx->pc = 0x14ececu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 120), (uint8_t)GPR_U32(ctx, 4));
    // 0x14ecf0: 0xa3a40079  sb          $a0, 0x79($sp)
    ctx->pc = 0x14ecf0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 121), (uint8_t)GPR_U32(ctx, 4));
    // 0x14ecf4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14ECF4u;
    {
        const bool branch_taken_0x14ecf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x14ECF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ECF4u;
        // 0x14ecf8: 0xa3a4007a  sb          $a0, 0x7A($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 122), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ecf4) {
            ctx->pc = 0x14ED04u;
            goto label_14ed04;
        }
    }
    ctx->pc = 0x14ECFCu;
    // 0x14ecfc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14ECFCu;
    {
        const bool branch_taken_0x14ecfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14ED00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ECFCu;
        // 0x14ed00: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ecfc) {
            ctx->pc = 0x14ED0Cu;
            goto label_14ed0c;
        }
    }
    ctx->pc = 0x14ED04u;
label_14ed04:
    // 0x14ed04: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x14ed04u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
    // 0x14ed08: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x14ed08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_14ed0c:
    // 0x14ed0c: 0xa3a4007b  sb          $a0, 0x7B($sp)
    ctx->pc = 0x14ed0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 123), (uint8_t)GPR_U32(ctx, 4));
    // 0x14ed10: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x14ed10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    // 0x14ed14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14ed14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14ed18: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x14ed18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14ed1c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x14ed1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14ed20: 0xdfa50078  ld          $a1, 0x78($sp)
    ctx->pc = 0x14ed20u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x14ed24: 0x2408000d  addiu       $t0, $zero, 0xD
    ctx->pc = 0x14ed24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x14ed28: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x14ed28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x14ed2c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x14ed2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x14ed30: 0xfcc50000  sd          $a1, 0x0($a2)
    ctx->pc = 0x14ed30u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 5));
    // 0x14ed34: 0xfcc30008  sd          $v1, 0x8($a2)
    ctx->pc = 0x14ed34u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 3));
    // 0x14ed38: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x14ed38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14ed3c: 0x8f839b44  lw          $v1, -0x64BC($gp)
    ctx->pc = 0x14ed3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941508)));
    // 0x14ed40: 0x24c50010  addiu       $a1, $a2, 0x10
    ctx->pc = 0x14ed40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x14ed44: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x14ed44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x14ed48: 0xdc650028  ld          $a1, 0x28($v1)
    ctx->pc = 0x14ed48u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x14ed4c: 0xfcc50010  sd          $a1, 0x10($a2)
    ctx->pc = 0x14ed4cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 5));
    // 0x14ed50: 0xfcc20018  sd          $v0, 0x18($a2)
    ctx->pc = 0x14ed50u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 2));
    // 0x14ed54: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x14ed54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14ed58: 0x24c50010  addiu       $a1, $a2, 0x10
    ctx->pc = 0x14ed58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x14ed5c: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x14ed5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x14ed60: 0xdc650008  ld          $a1, 0x8($v1)
    ctx->pc = 0x14ed60u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x14ed64: 0xfcc50010  sd          $a1, 0x10($a2)
    ctx->pc = 0x14ed64u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 5));
    // 0x14ed68: 0xfcc80018  sd          $t0, 0x18($a2)
    ctx->pc = 0x14ed68u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 8));
    // 0x14ed6c: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x14ed6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14ed70: 0x24c50010  addiu       $a1, $a2, 0x10
    ctx->pc = 0x14ed70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x14ed74: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x14ed74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x14ed78: 0xdc650030  ld          $a1, 0x30($v1)
    ctx->pc = 0x14ed78u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x14ed7c: 0xfcc50010  sd          $a1, 0x10($a2)
    ctx->pc = 0x14ed7cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 5));
    // 0x14ed80: 0xfcc20018  sd          $v0, 0x18($a2)
    ctx->pc = 0x14ed80u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 2));
    // 0x14ed84: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x14ed84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14ed88: 0x24c50010  addiu       $a1, $a2, 0x10
    ctx->pc = 0x14ed88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x14ed8c: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x14ed8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x14ed90: 0xdc650010  ld          $a1, 0x10($v1)
    ctx->pc = 0x14ed90u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x14ed94: 0xfcc50010  sd          $a1, 0x10($a2)
    ctx->pc = 0x14ed94u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 5));
    // 0x14ed98: 0xfcc80018  sd          $t0, 0x18($a2)
    ctx->pc = 0x14ed98u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 8));
    // 0x14ed9c: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x14ed9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14eda0: 0x24c50010  addiu       $a1, $a2, 0x10
    ctx->pc = 0x14eda0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x14eda4: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x14eda4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x14eda8: 0xdc650038  ld          $a1, 0x38($v1)
    ctx->pc = 0x14eda8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x14edac: 0xfcc50010  sd          $a1, 0x10($a2)
    ctx->pc = 0x14edacu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 5));
    // 0x14edb0: 0xfcc20018  sd          $v0, 0x18($a2)
    ctx->pc = 0x14edb0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 2));
    // 0x14edb4: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x14edb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14edb8: 0x24c50010  addiu       $a1, $a2, 0x10
    ctx->pc = 0x14edb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x14edbc: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x14edbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x14edc0: 0xdc650018  ld          $a1, 0x18($v1)
    ctx->pc = 0x14edc0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x14edc4: 0xfcc50010  sd          $a1, 0x10($a2)
    ctx->pc = 0x14edc4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 5));
    // 0x14edc8: 0xfcc70018  sd          $a3, 0x18($a2)
    ctx->pc = 0x14edc8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 7));
    // 0x14edcc: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x14edccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14edd0: 0x24c50010  addiu       $a1, $a2, 0x10
    ctx->pc = 0x14edd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x14edd4: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x14edd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x14edd8: 0xdc650040  ld          $a1, 0x40($v1)
    ctx->pc = 0x14edd8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x14eddc: 0xfcc50010  sd          $a1, 0x10($a2)
    ctx->pc = 0x14eddcu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 5));
    // 0x14ede0: 0xfcc20018  sd          $v0, 0x18($a2)
    ctx->pc = 0x14ede0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 2));
    // 0x14ede4: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x14ede4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14ede8: 0x24a20010  addiu       $v0, $a1, 0x10
    ctx->pc = 0x14ede8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x14edec: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x14edecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x14edf0: 0xdc620020  ld          $v0, 0x20($v1)
    ctx->pc = 0x14edf0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x14edf4: 0xfca20010  sd          $v0, 0x10($a1)
    ctx->pc = 0x14edf4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 2));
    // 0x14edf8: 0xfca70018  sd          $a3, 0x18($a1)
    ctx->pc = 0x14edf8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 7));
    // 0x14edfc: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x14edfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14ee00: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x14ee00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x14ee04: 0xc040de4  jal         func_103790
    ctx->pc = 0x14EE04u;
    SET_GPR_U32(ctx, 31, 0x14EE0Cu);
    ctx->pc = 0x14EE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EE04u;
    // 0x14ee08: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103790u, 0x14EE04u, 0x14EE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EE0Cu;
label_14ee0c:
    // 0x14ee0c: 0xc040dd2  jal         func_103748
    ctx->pc = 0x14EE0Cu;
    SET_GPR_U32(ctx, 31, 0x14EE14u);
    ctx->pc = 0x14EE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EE0Cu;
    // 0x14ee10: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103748u, 0x14EE0Cu, 0x14EE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EE14u;
label_14ee14:
    // 0x14ee14: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x14ee14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x14ee18: 0xc040da6  jal         func_103698
    ctx->pc = 0x14EE18u;
    SET_GPR_U32(ctx, 31, 0x14EE20u);
    ctx->pc = 0x14EE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EE18u;
    // 0x14ee1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103698u, 0x14EE18u, 0x14EE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EE20u;
label_14ee20:
    // 0x14ee20: 0xc040d38  jal         func_1034E0
    ctx->pc = 0x14EE20u;
    SET_GPR_U32(ctx, 31, 0x14EE28u);
    ctx->pc = 0x14EE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EE20u;
    // 0x14ee24: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034E0u, 0x14EE20u, 0x14EE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EE28u;
label_14ee28:
    // 0x14ee28: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14ee28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14ee2c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x14ee2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ee30: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x14ee30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ee34: 0xc050048  jal         func_140120
    ctx->pc = 0x14EE34u;
    SET_GPR_U32(ctx, 31, 0x14EE3Cu);
    ctx->pc = 0x14EE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EE34u;
    // 0x14ee38: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140120u, 0x14EE34u, 0x14EE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EE3Cu;
label_14ee3c:
    // 0x14ee3c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x14ee3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14ee40: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14ee40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14ee44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14ee44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14ee48: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14ee48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14ee4c: 0x3e00008  jr          $ra
    ctx->pc = 0x14EE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14EE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EE4Cu;
        // 0x14ee50: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14EE4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14EE54u;
    // 0x14ee54: 0x0  nop
    ctx->pc = 0x14ee54u;
    // NOP
    // 0x14ee58: 0x0  nop
    ctx->pc = 0x14ee58u;
    // NOP
    // 0x14ee5c: 0x0  nop
    ctx->pc = 0x14ee5cu;
    // NOP
    ctx->pc = 0x14ee60u;
}
