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

// Function: sub_00263EB0
// Address: 0x263eb0 - 0x263fc0
void sub_00263EB0_0x263eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263EB0_0x263eb0");
#endif

    switch (ctx->pc) {
        case 0x263ed4u: goto label_263ed4;
        case 0x263edcu: goto label_263edc;
        case 0x263f20u: goto label_263f20;
        case 0x263f28u: goto label_263f28;
        case 0x263f30u: goto label_263f30;
        case 0x263f38u: goto label_263f38;
        case 0x263f3cu: goto label_263f3c;
        case 0x263f68u: goto label_263f68;
        case 0x263f78u: goto label_263f78;
        case 0x263f80u: goto label_263f80;
        case 0x263f90u: goto label_263f90;
        case 0x263f98u: goto label_263f98;
        case 0x263fa0u: goto label_263fa0;
        case 0x263fa8u: goto label_263fa8;
        case 0x263fb0u: goto label_263fb0;
        default: break;
    }

    ctx->pc = 0x263eb0u;

    // 0x263eb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x263eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x263eb4: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x263eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x263eb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x263eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x263ebc: 0x24a5a8d0  addiu       $a1, $a1, -0x5730
    ctx->pc = 0x263ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944976));
    // 0x263ec0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x263ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x263ec4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x263ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263ec8: 0x8f849f70  lw          $a0, -0x6090($gp)
    ctx->pc = 0x263ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942576)));
    // 0x263ecc: 0xc0b9524  jal         func_2E5490
    ctx->pc = 0x263ECCu;
    SET_GPR_U32(ctx, 31, 0x263ED4u);
    ctx->pc = 0x263ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263ECCu;
    // 0x263ed0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E5490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5490u, 0x263ECCu, 0x263ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263ED4u;
label_263ed4:
    // 0x263ed4: 0xc0bc0c4  jal         func_2F0310
    ctx->pc = 0x263ED4u;
    SET_GPR_U32(ctx, 31, 0x263EDCu);
    ctx->pc = 0x263ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263ED4u;
    // 0x263ed8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F0310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0310u, 0x263ED4u, 0x263EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263EDCu;
label_263edc:
    // 0x263edc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x263edcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263ee0: 0x12000031  beqz        $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x263EE0u;
    {
        const bool branch_taken_0x263ee0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x263ee0) {
            ctx->pc = 0x263FA8u;
            goto label_263fa8;
        }
    }
    ctx->pc = 0x263EE8u;
    // 0x263ee8: 0x101e42  srl         $v1, $s0, 25
    ctx->pc = 0x263ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 25));
    // 0x263eec: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x263eecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x263ef0: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x263EF0u;
    {
        const bool branch_taken_0x263ef0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x263ef0) {
            ctx->pc = 0x263FA8u;
            goto label_263fa8;
        }
    }
    ctx->pc = 0x263EF8u;
    // 0x263ef8: 0x2c610010  sltiu       $at, $v1, 0x10
    ctx->pc = 0x263ef8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x263efc: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x263EFCu;
    {
        const bool branch_taken_0x263efc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x263efc) {
            ctx->pc = 0x263F38u;
            goto label_263f38;
        }
    }
    ctx->pc = 0x263F04u;
    // 0x263f04: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x263f04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x263f08: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x263f08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x263f0c: 0x2484a960  addiu       $a0, $a0, -0x56A0
    ctx->pc = 0x263f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945120));
    // 0x263f10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x263f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x263f14: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x263f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x263f18: 0x600008  jr          $v1
    ctx->pc = 0x263F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x263F20u: goto label_263f20;
            case 0x263F28u: goto label_263f28;
            case 0x263F30u: goto label_263f30;
            case 0x263F38u: goto label_263f38;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263F18u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x263F20u;
label_263f20:
    // 0x263f20: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x263F20u;
    {
        const bool branch_taken_0x263f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F20u;
        // 0x263f24: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263f20) {
            ctx->pc = 0x263F3Cu;
            goto label_263f3c;
        }
    }
    ctx->pc = 0x263F28u;
label_263f28:
    // 0x263f28: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x263F28u;
    {
        const bool branch_taken_0x263f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F28u;
        // 0x263f2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263f28) {
            ctx->pc = 0x263F3Cu;
            goto label_263f3c;
        }
    }
    ctx->pc = 0x263F30u;
label_263f30:
    // 0x263f30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x263F30u;
    {
        const bool branch_taken_0x263f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F30u;
        // 0x263f34: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263f30) {
            ctx->pc = 0x263F3Cu;
            goto label_263f3c;
        }
    }
    ctx->pc = 0x263F38u;
label_263f38:
    // 0x263f38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x263f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_263f3c:
    // 0x263f3c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x263f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x263f40: 0x50830015  beql        $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x263F40u;
    {
        const bool branch_taken_0x263f40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x263f40) {
            ctx->pc = 0x263F44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263F40u;
            // 0x263f44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263F98u;
            goto label_263f98;
        }
    }
    ctx->pc = 0x263F48u;
    // 0x263f48: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x263f48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x263f4c: 0x5086000c  beql        $a0, $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x263F4Cu;
    {
        const bool branch_taken_0x263f4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x263f4c) {
            ctx->pc = 0x263F50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263F4Cu;
            // 0x263f50: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263F80u;
            goto label_263f80;
        }
    }
    ctx->pc = 0x263F54u;
    // 0x263f54: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x263f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x263f58: 0x50830003  beql        $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x263F58u;
    {
        const bool branch_taken_0x263f58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x263f58) {
            ctx->pc = 0x263F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263F58u;
            // 0x263f5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263F68u;
            goto label_263f68;
        }
    }
    ctx->pc = 0x263F60u;
    // 0x263f60: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x263F60u;
    {
        const bool branch_taken_0x263f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x263f60) {
            ctx->pc = 0x263FA0u;
            goto label_263fa0;
        }
    }
    ctx->pc = 0x263F68u;
label_263f68:
    // 0x263f68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x263f68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263f6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x263f6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263f70: 0xc091520  jal         func_245480
    ctx->pc = 0x263F70u;
    SET_GPR_U32(ctx, 31, 0x263F78u);
    ctx->pc = 0x263F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263F70u;
    // 0x263f74: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x263F70u, 0x263F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263F78u;
label_263f78:
    // 0x263f78: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x263F78u;
    {
        const bool branch_taken_0x263f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x263f78) {
            ctx->pc = 0x263FA0u;
            goto label_263fa0;
        }
    }
    ctx->pc = 0x263F80u;
label_263f80:
    // 0x263f80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x263f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263f84: 0x34450040  ori         $a1, $v0, 0x40
    ctx->pc = 0x263f84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x263f88: 0xc091520  jal         func_245480
    ctx->pc = 0x263F88u;
    SET_GPR_U32(ctx, 31, 0x263F90u);
    ctx->pc = 0x263F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263F88u;
    // 0x263f8c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245480u, 0x263F88u, 0x263F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263F90u;
label_263f90:
    // 0x263f90: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x263F90u;
    {
        const bool branch_taken_0x263f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x263f90) {
            ctx->pc = 0x263FA0u;
            goto label_263fa0;
        }
    }
    ctx->pc = 0x263F98u;
label_263f98:
    // 0x263f98: 0xc098c84  jal         func_263210
    ctx->pc = 0x263F98u;
    SET_GPR_U32(ctx, 31, 0x263FA0u);
    ctx->pc = 0x263F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263F98u;
    // 0x263f9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263210u, 0x263F98u, 0x263FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263FA0u;
label_263fa0:
    // 0x263fa0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x263FA0u;
    {
        const bool branch_taken_0x263fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263FA0u;
        // 0x263fa4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263fa0) {
            ctx->pc = 0x263FB0u;
            goto label_263fb0;
        }
    }
    ctx->pc = 0x263FA8u;
label_263fa8:
    // 0x263fa8: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x263FA8u;
    {
        const bool branch_taken_0x263fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263FA8u;
        // 0x263fac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263fa8) {
            ctx->pc = 0x263F3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_263f3c;
        }
    }
    ctx->pc = 0x263FB0u;
label_263fb0:
    // 0x263fb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x263fb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x263FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263FB4u;
        // 0x263fb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263FBCu;
    // 0x263fbc: 0x0  nop
    ctx->pc = 0x263fbcu;
    // NOP
    ctx->pc = 0x263fc0u;
}
