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

// Function: sub_0018EB20
// Address: 0x18eb20 - 0x18ecb0
void sub_0018EB20_0x18eb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018EB20_0x18eb20");
#endif

    switch (ctx->pc) {
        case 0x18eb6cu: goto label_18eb6c;
        case 0x18eb90u: goto label_18eb90;
        case 0x18ebb4u: goto label_18ebb4;
        case 0x18ebc4u: goto label_18ebc4;
        case 0x18ebe0u: goto label_18ebe0;
        case 0x18ebe8u: goto label_18ebe8;
        case 0x18ebf0u: goto label_18ebf0;
        case 0x18ebf8u: goto label_18ebf8;
        case 0x18ec00u: goto label_18ec00;
        case 0x18ec08u: goto label_18ec08;
        case 0x18ec18u: goto label_18ec18;
        case 0x18ec28u: goto label_18ec28;
        case 0x18ec48u: goto label_18ec48;
        case 0x18ec60u: goto label_18ec60;
        case 0x18ec68u: goto label_18ec68;
        case 0x18ec70u: goto label_18ec70;
        case 0x18ec78u: goto label_18ec78;
        case 0x18ec80u: goto label_18ec80;
        case 0x18ec88u: goto label_18ec88;
        default: break;
    }

    ctx->pc = 0x18eb20u;

    // 0x18eb20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x18eb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x18eb24: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18eb24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18eb28: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x18eb28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x18eb2c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x18eb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x18eb30: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18eb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18eb34: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18eb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18eb38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18eb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18eb3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18eb3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18eb40: 0x8c63fcc0  lw          $v1, -0x340($v1)
    ctx->pc = 0x18eb40u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCC0u));
    // 0x18eb44: 0x10600050  beqz        $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x18EB44u;
    {
        const bool branch_taken_0x18eb44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18eb44) {
            ctx->pc = 0x18EC88u;
            goto label_18ec88;
        }
    }
    ctx->pc = 0x18EB4Cu;
    // 0x18eb4c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x18eb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18eb50: 0x1060004d  beqz        $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x18EB50u;
    {
        const bool branch_taken_0x18eb50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18eb50) {
            ctx->pc = 0x18EC88u;
            goto label_18ec88;
        }
    }
    ctx->pc = 0x18EB58u;
    // 0x18eb58: 0x27b30068  addiu       $s3, $sp, 0x68
    ctx->pc = 0x18eb58u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x18eb5c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x18eb5cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18eb60: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x18eb60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eb64: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x18eb64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eb68: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x18eb68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_18eb6c:
    // 0x18eb6c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18eb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18eb70: 0x8c63fcc0  lw          $v1, -0x340($v1)
    ctx->pc = 0x18eb70u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCC0u));
    // 0x18eb74: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x18eb74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x18eb78: 0x8c8306c0  lw          $v1, 0x6C0($a0)
    ctx->pc = 0x18eb78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1728)));
    // 0x18eb7c: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x18EB7Cu;
    {
        const bool branch_taken_0x18eb7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18eb7c) {
            ctx->pc = 0x18EBB4u;
            goto label_18ebb4;
        }
    }
    ctx->pc = 0x18EB84u;
    // 0x18eb84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18eb84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18eb88: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x18eb88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x18eb8c: 0x0  nop
    ctx->pc = 0x18eb8cu;
    // NOP
label_18eb90:
    // 0x18eb90: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x18eb90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x18eb94: 0x2e430002  sltiu       $v1, $s2, 0x2
    ctx->pc = 0x18eb94u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x18eb98: 0x26312160  addiu       $s1, $s1, 0x2160
    ctx->pc = 0x18eb98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8544));
    // 0x18eb9c: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x18EB9Cu;
    {
        const bool branch_taken_0x18eb9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18EBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EB9Cu;
        // 0x18eba0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18eb9c) {
            ctx->pc = 0x18EB6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18eb6c;
        }
    }
    ctx->pc = 0x18EBA4u;
    // 0x18eba4: 0x1280000c  beqz        $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x18EBA4u;
    {
        const bool branch_taken_0x18eba4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x18eba4) {
            ctx->pc = 0x18EBD8u;
            goto label_18ebd8;
        }
    }
    ctx->pc = 0x18EBACu;
    // 0x18ebac: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x18EBACu;
    {
        const bool branch_taken_0x18ebac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ebac) {
            ctx->pc = 0x18EC88u;
            goto label_18ec88;
        }
    }
    ctx->pc = 0x18EBB4u;
label_18ebb4:
    // 0x18ebb4: 0x248527ac  addiu       $a1, $a0, 0x27AC
    ctx->pc = 0x18ebb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 10156));
    // 0x18ebb8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x18ebb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18ebbc: 0xc05fb30  jal         func_17ECC0
    ctx->pc = 0x18EBBCu;
    SET_GPR_U32(ctx, 31, 0x18EBC4u);
    ctx->pc = 0x18EBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EBBCu;
    // 0x18ebc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECC0u, 0x18EBBCu, 0x18EBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EBC4u;
label_18ebc4:
    // 0x18ebc4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x18EBC4u;
    {
        const bool branch_taken_0x18ebc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EBC4u;
        // 0x18ebc8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ebc4) {
            ctx->pc = 0x18EB90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18eb90;
        }
    }
    ctx->pc = 0x18EBCCu;
    // 0x18ebcc: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x18EBCCu;
    {
        const bool branch_taken_0x18ebcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18EBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EBCCu;
        // 0x18ebd0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ebcc) {
            ctx->pc = 0x18EB90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18eb90;
        }
    }
    ctx->pc = 0x18EBD4u;
    // 0x18ebd4: 0x0  nop
    ctx->pc = 0x18ebd4u;
    // NOP
label_18ebd8:
    // 0x18ebd8: 0xc071448  jal         func_1C5120
    ctx->pc = 0x18EBD8u;
    SET_GPR_U32(ctx, 31, 0x18EBE0u);
    ctx->pc = 0x18EBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EBD8u;
    // 0x18ebdc: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x18EBD8u, 0x18EBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EBE0u;
label_18ebe0:
    // 0x18ebe0: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x18EBE0u;
    SET_GPR_U32(ctx, 31, 0x18EBE8u);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x18EBE0u, 0x18EBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EBE8u;
label_18ebe8:
    // 0x18ebe8: 0xc071430  jal         func_1C50C0
    ctx->pc = 0x18EBE8u;
    SET_GPR_U32(ctx, 31, 0x18EBF0u);
    ctx->pc = 0x18EBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EBE8u;
    // 0x18ebec: 0x2404002a  addiu       $a0, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C50C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50C0u, 0x18EBE8u, 0x18EBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EBF0u;
label_18ebf0:
    // 0x18ebf0: 0xc071410  jal         func_1C5040
    ctx->pc = 0x18EBF0u;
    SET_GPR_U32(ctx, 31, 0x18EBF8u);
    ctx->pc = 0x18EBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EBF0u;
    // 0x18ebf4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5040u, 0x18EBF0u, 0x18EBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EBF8u;
label_18ebf8:
    // 0x18ebf8: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x18EBF8u;
    SET_GPR_U32(ctx, 31, 0x18EC00u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x18EBF8u, 0x18EC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EC00u;
label_18ec00:
    // 0x18ec00: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x18EC00u;
    SET_GPR_U32(ctx, 31, 0x18EC08u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x18EC00u, 0x18EC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EC08u;
label_18ec08:
    // 0x18ec08: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x18ec08u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x18ec0c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x18ec0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ec10: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x18ec10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ec14: 0x26319e90  addiu       $s1, $s1, -0x6170
    ctx->pc = 0x18ec14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942352));
label_18ec18:
    // 0x18ec18: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x18ec18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x18ec1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18ec1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ec20: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x18EC20u;
    {
        const bool branch_taken_0x18ec20 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x18ec20) {
            ctx->pc = 0x18EC48u;
            goto label_18ec48;
        }
    }
    ctx->pc = 0x18EC28u;
label_18ec28:
    // 0x18ec28: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x18ec28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x18ec2c: 0x2e030002  sltiu       $v1, $s0, 0x2
    ctx->pc = 0x18ec2cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x18ec30: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x18ec30u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x18ec34: 0x26522160  addiu       $s2, $s2, 0x2160
    ctx->pc = 0x18ec34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8544));
    // 0x18ec38: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x18EC38u;
    {
        const bool branch_taken_0x18ec38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18EC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EC38u;
        // 0x18ec3c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ec38) {
            ctx->pc = 0x18EC18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ec18;
        }
    }
    ctx->pc = 0x18EC40u;
    // 0x18ec40: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x18EC40u;
    {
        const bool branch_taken_0x18ec40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ec40) {
            ctx->pc = 0x18EC88u;
            goto label_18ec88;
        }
    }
    ctx->pc = 0x18EC48u;
label_18ec48:
    // 0x18ec48: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18ec48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18ec4c: 0x8c42fcc0  lw          $v0, -0x340($v0)
    ctx->pc = 0x18ec4cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC0u));
    // 0x18ec50: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x18ec50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x18ec54: 0x2454279c  addiu       $s4, $v0, 0x279C
    ctx->pc = 0x18ec54u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 10140));
    // 0x18ec58: 0xc07253c  jal         func_1C94F0
    ctx->pc = 0x18EC58u;
    SET_GPR_U32(ctx, 31, 0x18EC60u);
    ctx->pc = 0x18EC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EC58u;
    // 0x18ec5c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C94F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C94F0u, 0x18EC58u, 0x18EC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EC60u;
label_18ec60:
    // 0x18ec60: 0xc071448  jal         func_1C5120
    ctx->pc = 0x18EC60u;
    SET_GPR_U32(ctx, 31, 0x18EC68u);
    ctx->pc = 0x18EC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EC60u;
    // 0x18ec64: 0x24440128  addiu       $a0, $v0, 0x128 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x18EC60u, 0x18EC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EC68u;
label_18ec68:
    // 0x18ec68: 0xc0713b0  jal         func_1C4EC0
    ctx->pc = 0x18EC68u;
    SET_GPR_U32(ctx, 31, 0x18EC70u);
    ctx->pc = 0x18EC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EC68u;
    // 0x18ec6c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4EC0u, 0x18EC68u, 0x18EC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EC70u;
label_18ec70:
    // 0x18ec70: 0xc0725b0  jal         func_1C96C0
    ctx->pc = 0x18EC70u;
    SET_GPR_U32(ctx, 31, 0x18EC78u);
    ctx->pc = 0x18EC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EC70u;
    // 0x18ec74: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96C0u, 0x18EC70u, 0x18EC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EC78u;
label_18ec78:
    // 0x18ec78: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x18EC78u;
    SET_GPR_U32(ctx, 31, 0x18EC80u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x18EC78u, 0x18EC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EC80u;
label_18ec80:
    // 0x18ec80: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x18EC80u;
    {
        const bool branch_taken_0x18ec80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ec80) {
            ctx->pc = 0x18EC28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ec28;
        }
    }
    ctx->pc = 0x18EC88u;
label_18ec88:
    // 0x18ec88: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x18ec88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18ec8c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x18ec8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18ec90: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18ec90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18ec94: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18ec94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18ec98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18ec98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18ec9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18ec9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18eca0: 0x3e00008  jr          $ra
    ctx->pc = 0x18ECA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18ECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ECA0u;
        // 0x18eca4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18ECA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18ECA8u;
    // 0x18eca8: 0x0  nop
    ctx->pc = 0x18eca8u;
    // NOP
    // 0x18ecac: 0x0  nop
    ctx->pc = 0x18ecacu;
    // NOP
    ctx->pc = 0x18ecb0u;
}
