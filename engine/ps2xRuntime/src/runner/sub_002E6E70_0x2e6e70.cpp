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

// Function: sub_002E6E70
// Address: 0x2e6e70 - 0x2e7120
void sub_002E6E70_0x2e6e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E6E70_0x2e6e70");
#endif

    switch (ctx->pc) {
        case 0x2e6e84u: goto label_2e6e84;
        case 0x2e6f04u: goto label_2e6f04;
        case 0x2e6f0cu: goto label_2e6f0c;
        case 0x2e6f14u: goto label_2e6f14;
        case 0x2e6f20u: goto label_2e6f20;
        case 0x2e6f60u: goto label_2e6f60;
        case 0x2e6f68u: goto label_2e6f68;
        case 0x2e6f7cu: goto label_2e6f7c;
        case 0x2e6fe0u: goto label_2e6fe0;
        case 0x2e6ff4u: goto label_2e6ff4;
        case 0x2e7110u: goto label_2e7110;
        default: break;
    }

    ctx->pc = 0x2e6e70u;

label_2e6e70:
    // 0x2e6e70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2e6e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2e6e74: 0x3c090039  lui         $t1, 0x39
    ctx->pc = 0x2e6e74u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)57 << 16));
    // 0x2e6e78: 0x25296dc8  addiu       $t1, $t1, 0x6DC8
    ctx->pc = 0x2e6e78u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 28104));
    // 0x2e6e7c: 0x27a80008  addiu       $t0, $sp, 0x8
    ctx->pc = 0x2e6e7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x2e6e80: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x2e6e80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2e6e84:
    // 0x2e6e84: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x2e6e84u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2e6e88: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x2e6e88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x2e6e8c: 0x81220001  lb          $v0, 0x1($t1)
    ctx->pc = 0x2e6e8cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x2e6e90: 0xa1030000  sb          $v1, 0x0($t0)
    ctx->pc = 0x2e6e90u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2e6e94: 0xa1020001  sb          $v0, 0x1($t0)
    ctx->pc = 0x2e6e94u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2e6e98: 0x25290002  addiu       $t1, $t1, 0x2
    ctx->pc = 0x2e6e98u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
    // 0x2e6e9c: 0x1ce0fff9  bgtz        $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2E6E9Cu;
    {
        const bool branch_taken_0x2e6e9c = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x2E6EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6E9Cu;
        // 0x2e6ea0: 0x25080002  addiu       $t0, $t0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6e9c) {
            ctx->pc = 0x2E6E84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e6e84;
        }
    }
    ctx->pc = 0x2E6EA4u;
    // 0x2e6ea4: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x2e6ea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2e6ea8: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x2e6ea8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2e6eac: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E6EACu;
    {
        const bool branch_taken_0x2e6eac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6eac) {
            ctx->pc = 0x2E6EB8u;
            goto label_2e6eb8;
        }
    }
    ctx->pc = 0x2E6EB4u;
    // 0x2e6eb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e6eb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e6eb8:
    // 0x2e6eb8: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x2e6eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2e6ebc: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x2e6ebcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2e6ec0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E6EC0u;
    {
        const bool branch_taken_0x2e6ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6ec0) {
            ctx->pc = 0x2E6ECCu;
            goto label_2e6ecc;
        }
    }
    ctx->pc = 0x2E6EC8u;
    // 0x2e6ec8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e6ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e6ecc:
    // 0x2e6ecc: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2e6eccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2e6ed0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2e6ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e6ed4: 0x50620012  beql        $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2E6ED4u;
    {
        const bool branch_taken_0x2e6ed4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e6ed4) {
            ctx->pc = 0x2E6ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6ED4u;
            // 0x2e6ed8: 0x30c200ff  andi        $v0, $a2, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6F20u;
            goto label_2e6f20;
        }
    }
    ctx->pc = 0x2E6EDCu;
    // 0x2e6edc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2e6edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e6ee0: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2E6EE0u;
    {
        const bool branch_taken_0x2e6ee0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e6ee0) {
            ctx->pc = 0x2E6EE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6EE0u;
            // 0x2e6ee4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6F14u;
            goto label_2e6f14;
        }
    }
    ctx->pc = 0x2E6EE8u;
    // 0x2e6ee8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e6ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e6eec: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E6EECu;
    {
        const bool branch_taken_0x2e6eec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e6eec) {
            ctx->pc = 0x2E6EF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6EECu;
            // 0x2e6ef0: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6F0Cu;
            goto label_2e6f0c;
        }
    }
    ctx->pc = 0x2E6EF4u;
    // 0x2e6ef4: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E6EF4u;
    {
        const bool branch_taken_0x2e6ef4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e6ef4) {
            ctx->pc = 0x2E6EF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6EF4u;
            // 0x2e6ef8: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6F04u;
            goto label_2e6f04;
        }
    }
    ctx->pc = 0x2E6EFCu;
    // 0x2e6efc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2E6EFCu;
    {
        const bool branch_taken_0x2e6efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6EFCu;
        // 0x2e6f00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6efc) {
            ctx->pc = 0x2E6F3Cu;
            goto label_2e6f3c;
        }
    }
    ctx->pc = 0x2E6F04u;
label_2e6f04:
    // 0x2e6f04: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2E6F04u;
    {
        const bool branch_taken_0x2e6f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F04u;
        // 0x2e6f08: 0xa0820001  sb          $v0, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6f04) {
            ctx->pc = 0x2E6F38u;
            goto label_2e6f38;
        }
    }
    ctx->pc = 0x2E6F0Cu;
label_2e6f0c:
    // 0x2e6f0c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2E6F0Cu;
    {
        const bool branch_taken_0x2e6f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F0Cu;
        // 0x2e6f10: 0xa0800001  sb          $zero, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6f0c) {
            ctx->pc = 0x2E6F38u;
            goto label_2e6f38;
        }
    }
    ctx->pc = 0x2E6F14u;
label_2e6f14:
    // 0x2e6f14: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x2e6f14u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2e6f18: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2E6F18u;
    {
        const bool branch_taken_0x2e6f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F18u;
        // 0x2e6f1c: 0xa0820001  sb          $v0, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6f18) {
            ctx->pc = 0x2E6F38u;
            goto label_2e6f38;
        }
    }
    ctx->pc = 0x2E6F20u;
label_2e6f20:
    // 0x2e6f20: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2e6f20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2e6f24: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2e6f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2e6f28: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x2e6f28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2e6f2c: 0x90420009  lbu         $v0, 0x9($v0)
    ctx->pc = 0x2e6f2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x2e6f30: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2e6f30u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2e6f34: 0xa0820001  sb          $v0, 0x1($a0)
    ctx->pc = 0x2e6f34u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
label_2e6f38:
    // 0x2e6f38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e6f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e6f3c:
    // 0x2e6f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x2E6F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E6F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F3Cu;
        // 0x2e6f40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E6F44u;
    // 0x2e6f44: 0x0  nop
    ctx->pc = 0x2e6f44u;
    // NOP
    // 0x2e6f48: 0x0  nop
    ctx->pc = 0x2e6f48u;
    // NOP
    // 0x2e6f4c: 0x0  nop
    ctx->pc = 0x2e6f4cu;
    // NOP
    // 0x2e6f50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2e6f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2e6f54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e6f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e6f58: 0xc092ea4  jal         func_24BA90
    ctx->pc = 0x2E6F58u;
    SET_GPR_U32(ctx, 31, 0x2E6F60u);
    ctx->pc = 0x2E6F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6F58u;
    // 0x2e6f5c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BA90u, 0x2E6F58u, 0x2E6F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6F60u;
label_2e6f60:
    // 0x2e6f60: 0xc092ea4  jal         func_24BA90
    ctx->pc = 0x2E6F60u;
    SET_GPR_U32(ctx, 31, 0x2E6F68u);
    ctx->pc = 0x2E6F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6F60u;
    // 0x2e6f64: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BA90u, 0x2E6F60u, 0x2E6F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6F68u;
label_2e6f68:
    // 0x2e6f68: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2e6f68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2e6f6c: 0x24440620  addiu       $a0, $v0, 0x620
    ctx->pc = 0x2e6f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1568));
    // 0x2e6f70: 0x24c66d90  addiu       $a2, $a2, 0x6D90
    ctx->pc = 0x2e6f70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 28048));
    // 0x2e6f74: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2e6f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2e6f78: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2e6f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_2e6f7c:
    // 0x2e6f7c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e6f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2e6f80: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2e6f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2e6f84: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2e6f84u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x2e6f88: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x2e6f88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2e6f8c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x2e6f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2e6f90: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2E6F90u;
    {
        const bool branch_taken_0x2e6f90 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x2e6f90) {
            ctx->pc = 0x2E6F7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e6f7c;
        }
    }
    ctx->pc = 0x2E6F98u;
    // 0x2e6f98: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2e6f98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2e6f9c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e6f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e6fa0: 0x906615c4  lbu         $a2, 0x15C4($v1)
    ctx->pc = 0x2e6fa0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x5715C4u));
    // 0x2e6fa4: 0x904715c5  lbu         $a3, 0x15C5($v0)
    ctx->pc = 0x2e6fa4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x5715C5u));
    // 0x2e6fa8: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x2e6fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2e6fac: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2e6facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2e6fb0: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2e6fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2e6fb4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e6fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e6fb8: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x2e6fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x2e6fbc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2e6fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2e6fc0: 0xbd2821  addu        $a1, $a1, $sp
    ctx->pc = 0x2e6fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x2e6fc4: 0x8ca50020  lw          $a1, 0x20($a1)
    ctx->pc = 0x2e6fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x2e6fc8: 0xa0850002  sb          $a1, 0x2($a0)
    ctx->pc = 0x2e6fc8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x2e6fcc: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x2e6fccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5641)));
    // 0x2e6fd0: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E6FD0u;
    {
        const bool branch_taken_0x2e6fd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e6fd0) {
            ctx->pc = 0x2E6FD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6FD0u;
            // 0x2e6fd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6FE0u;
            goto label_2e6fe0;
        }
    }
    ctx->pc = 0x2E6FD8u;
    // 0x2e6fd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E6FD8u;
    {
        const bool branch_taken_0x2e6fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6FD8u;
        // 0x2e6fdc: 0xa2000001  sb          $zero, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6fd8) {
            ctx->pc = 0x2E6FE4u;
            goto label_2e6fe4;
        }
    }
    ctx->pc = 0x2E6FE0u;
label_2e6fe0:
    // 0x2e6fe0: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x2e6fe0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
label_2e6fe4:
    // 0x2e6fe4: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2e6fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2e6fe8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e6fe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e6fec: 0x2463d090  addiu       $v1, $v1, -0x2F70
    ctx->pc = 0x2e6fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955152));
    // 0x2e6ff0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2e6ff0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e6ff4:
    // 0x2e6ff4: 0x90870002  lbu         $a3, 0x2($a0)
    ctx->pc = 0x2e6ff4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2e6ff8: 0x24a50007  addiu       $a1, $a1, 0x7
    ctx->pc = 0x2e6ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x2e6ffc: 0x28a60027  slti        $a2, $a1, 0x27
    ctx->pc = 0x2e6ffcu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)39) ? 1 : 0);
    // 0x2e7000: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2e7000u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2e7004: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x2e7004u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2e7008: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x2e7008u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2e700c: 0xac470568  sw          $a3, 0x568($v0)
    ctx->pc = 0x2e700cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1384), GPR_U32(ctx, 7));
    // 0x2e7010: 0x90870002  lbu         $a3, 0x2($a0)
    ctx->pc = 0x2e7010u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2e7014: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2e7014u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2e7018: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x2e7018u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2e701c: 0x8ce70010  lw          $a3, 0x10($a3)
    ctx->pc = 0x2e701cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x2e7020: 0xac47056c  sw          $a3, 0x56C($v0)
    ctx->pc = 0x2e7020u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1388), GPR_U32(ctx, 7));
    // 0x2e7024: 0x90870002  lbu         $a3, 0x2($a0)
    ctx->pc = 0x2e7024u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2e7028: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2e7028u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2e702c: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x2e702cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2e7030: 0x8ce70020  lw          $a3, 0x20($a3)
    ctx->pc = 0x2e7030u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x2e7034: 0xac470570  sw          $a3, 0x570($v0)
    ctx->pc = 0x2e7034u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1392), GPR_U32(ctx, 7));
    // 0x2e7038: 0x90870002  lbu         $a3, 0x2($a0)
    ctx->pc = 0x2e7038u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2e703c: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2e703cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2e7040: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x2e7040u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2e7044: 0x8ce70030  lw          $a3, 0x30($a3)
    ctx->pc = 0x2e7044u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x2e7048: 0xac470574  sw          $a3, 0x574($v0)
    ctx->pc = 0x2e7048u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1396), GPR_U32(ctx, 7));
    // 0x2e704c: 0x90870002  lbu         $a3, 0x2($a0)
    ctx->pc = 0x2e704cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2e7050: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2e7050u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2e7054: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x2e7054u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2e7058: 0x8ce70040  lw          $a3, 0x40($a3)
    ctx->pc = 0x2e7058u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 64)));
    // 0x2e705c: 0xac470578  sw          $a3, 0x578($v0)
    ctx->pc = 0x2e705cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1400), GPR_U32(ctx, 7));
    // 0x2e7060: 0x90870002  lbu         $a3, 0x2($a0)
    ctx->pc = 0x2e7060u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2e7064: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2e7064u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2e7068: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x2e7068u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2e706c: 0x8ce70050  lw          $a3, 0x50($a3)
    ctx->pc = 0x2e706cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 80)));
    // 0x2e7070: 0xac47057c  sw          $a3, 0x57C($v0)
    ctx->pc = 0x2e7070u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1404), GPR_U32(ctx, 7));
    // 0x2e7074: 0x90870002  lbu         $a3, 0x2($a0)
    ctx->pc = 0x2e7074u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2e7078: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2e7078u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2e707c: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x2e707cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2e7080: 0x8ce70060  lw          $a3, 0x60($a3)
    ctx->pc = 0x2e7080u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
    // 0x2e7084: 0x24630070  addiu       $v1, $v1, 0x70
    ctx->pc = 0x2e7084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 112));
    // 0x2e7088: 0xac470580  sw          $a3, 0x580($v0)
    ctx->pc = 0x2e7088u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1408), GPR_U32(ctx, 7));
    // 0x2e708c: 0x14c0ffd9  bnez        $a2, . + 4 + (-0x27 << 2)
    ctx->pc = 0x2E708Cu;
    {
        const bool branch_taken_0x2e708c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E7090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E708Cu;
        // 0x2e7090: 0x2442001c  addiu       $v0, $v0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e708c) {
            ctx->pc = 0x2E6FF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e6ff4;
        }
    }
    ctx->pc = 0x2E7094u;
    // 0x2e7094: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2e7094u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2e7098: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x2e7098u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2e709c: 0x90850002  lbu         $a1, 0x2($a0)
    ctx->pc = 0x2e709cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2e70a0: 0x503021  addu        $a2, $v0, $s0
    ctx->pc = 0x2e70a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2e70a4: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2e70a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2e70a8: 0x2442d090  addiu       $v0, $v0, -0x2F70
    ctx->pc = 0x2e70a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955152));
    // 0x2e70ac: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x2e70acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e70b0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2e70b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2e70b4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e70b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e70b8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2e70b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2e70bc: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x2e70bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x2e70c0: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x2e70c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2e70c4: 0xacc50568  sw          $a1, 0x568($a2)
    ctx->pc = 0x2e70c4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 1384), GPR_U32(ctx, 5));
    // 0x2e70c8: 0x90850002  lbu         $a1, 0x2($a0)
    ctx->pc = 0x2e70c8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2e70cc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2e70ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2e70d0: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x2e70d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x2e70d4: 0x8ca50010  lw          $a1, 0x10($a1)
    ctx->pc = 0x2e70d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x2e70d8: 0xacc5056c  sw          $a1, 0x56C($a2)
    ctx->pc = 0x2e70d8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 1388), GPR_U32(ctx, 5));
    // 0x2e70dc: 0x90850002  lbu         $a1, 0x2($a0)
    ctx->pc = 0x2e70dcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2e70e0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2e70e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2e70e4: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x2e70e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x2e70e8: 0x8ca50020  lw          $a1, 0x20($a1)
    ctx->pc = 0x2e70e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x2e70ec: 0xacc50570  sw          $a1, 0x570($a2)
    ctx->pc = 0x2e70ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 1392), GPR_U32(ctx, 5));
    // 0x2e70f0: 0x90850002  lbu         $a1, 0x2($a0)
    ctx->pc = 0x2e70f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2e70f4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2e70f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2e70f8: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x2e70f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x2e70fc: 0x8ca50030  lw          $a1, 0x30($a1)
    ctx->pc = 0x2e70fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x2e7100: 0xacc50574  sw          $a1, 0x574($a2)
    ctx->pc = 0x2e7100u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 1396), GPR_U32(ctx, 5));
    // 0x2e7104: 0x9046192c  lbu         $a2, 0x192C($v0)
    ctx->pc = 0x2e7104u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6444)));
    // 0x2e7108: 0xc0b9b9c  jal         func_2E6E70
    ctx->pc = 0x2E7108u;
    SET_GPR_U32(ctx, 31, 0x2E7110u);
    ctx->pc = 0x2E710Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7108u;
    // 0x2e710c: 0x906515c2  lbu         $a1, 0x15C2($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5570)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E6E70u;
    goto label_2e6e70;
    ctx->pc = 0x2E7110u;
label_2e7110:
    // 0x2e7110: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e7110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e7114: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e7114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e7118: 0x3e00008  jr          $ra
    ctx->pc = 0x2E7118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E711Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7118u;
        // 0x2e711c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E7120u;
}
