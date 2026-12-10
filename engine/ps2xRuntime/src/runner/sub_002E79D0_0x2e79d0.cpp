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

// Function: sub_002E79D0
// Address: 0x2e79d0 - 0x2e7a80
void sub_002E79D0_0x2e79d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E79D0_0x2e79d0");
#endif

    switch (ctx->pc) {
        case 0x2e79ecu: goto label_2e79ec;
        case 0x2e7a24u: goto label_2e7a24;
        case 0x2e7a2cu: goto label_2e7a2c;
        case 0x2e7a34u: goto label_2e7a34;
        case 0x2e7a3cu: goto label_2e7a3c;
        case 0x2e7a44u: goto label_2e7a44;
        case 0x2e7a4cu: goto label_2e7a4c;
        case 0x2e7a54u: goto label_2e7a54;
        case 0x2e7a64u: goto label_2e7a64;
        default: break;
    }

    ctx->pc = 0x2e79d0u;

    // 0x2e79d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e79d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e79d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e79d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e79d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e79d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e79dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e79dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e79e0: 0x8c910018  lw          $s1, 0x18($a0)
    ctx->pc = 0x2e79e0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e79e4: 0xc259ec4  jal         func_967B10
    ctx->pc = 0x2E79E4u;
    SET_GPR_U32(ctx, 31, 0x2E79ECu);
    ctx->pc = 0x2E79E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E79E4u;
    // 0x2e79e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x967B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x967B10u, 0x2E79E4u, 0x2E79ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E79ECu;
label_2e79ec:
    // 0x2e79ec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e79ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e79f0: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x2e79f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
    // 0x2e79f4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2e79f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e79f8: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x2e79f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x2e79fc: 0x50620013  beql        $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2E79FCu;
    {
        const bool branch_taken_0x2e79fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e79fc) {
            ctx->pc = 0x2E7A00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E79FCu;
            // 0x2e7a00: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E7A4Cu;
            goto label_2e7a4c;
        }
    }
    ctx->pc = 0x2E7A04u;
    // 0x2e7a04: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2e7a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e7a08: 0x5062000a  beql        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2E7A08u;
    {
        const bool branch_taken_0x2e7a08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e7a08) {
            ctx->pc = 0x2E7A0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E7A08u;
            // 0x2e7a0c: 0x2404001b  addiu       $a0, $zero, 0x1B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E7A34u;
            goto label_2e7a34;
        }
    }
    ctx->pc = 0x2E7A10u;
    // 0x2e7a10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e7a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e7a14: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E7A14u;
    {
        const bool branch_taken_0x2e7a14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e7a14) {
            ctx->pc = 0x2E7A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E7A14u;
            // 0x2e7a18: 0x24040025  addiu       $a0, $zero, 0x25 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E7A24u;
            goto label_2e7a24;
        }
    }
    ctx->pc = 0x2E7A1Cu;
    // 0x2e7a1c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2E7A1Cu;
    {
        const bool branch_taken_0x2e7a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7A1Cu;
        // 0x2e7a20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7a1c) {
            ctx->pc = 0x2E7A68u;
            goto label_2e7a68;
        }
    }
    ctx->pc = 0x2E7A24u;
label_2e7a24:
    // 0x2e7a24: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E7A24u;
    SET_GPR_U32(ctx, 31, 0x2E7A2Cu);
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E7A24u, 0x2E7A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7A2Cu;
label_2e7a2c:
    // 0x2e7a2c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2E7A2Cu;
    {
        const bool branch_taken_0x2e7a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e7a2c) {
            ctx->pc = 0x2E7A54u;
            goto label_2e7a54;
        }
    }
    ctx->pc = 0x2E7A34u;
label_2e7a34:
    // 0x2e7a34: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E7A34u;
    SET_GPR_U32(ctx, 31, 0x2E7A3Cu);
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E7A34u, 0x2E7A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7A3Cu;
label_2e7a3c:
    // 0x2e7a3c: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E7A3Cu;
    SET_GPR_U32(ctx, 31, 0x2E7A44u);
    ctx->pc = 0x2E7A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7A3Cu;
    // 0x2e7a40: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E7A3Cu, 0x2E7A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7A44u;
label_2e7a44:
    // 0x2e7a44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2E7A44u;
    {
        const bool branch_taken_0x2e7a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e7a44) {
            ctx->pc = 0x2E7A54u;
            goto label_2e7a54;
        }
    }
    ctx->pc = 0x2E7A4Cu;
label_2e7a4c:
    // 0x2e7a4c: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E7A4Cu;
    SET_GPR_U32(ctx, 31, 0x2E7A54u);
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E7A4Cu, 0x2E7A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7A54u;
label_2e7a54:
    // 0x2e7a54: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e7a54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e7a58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e7a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e7a5c: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E7A5Cu;
    SET_GPR_U32(ctx, 31, 0x2E7A64u);
    ctx->pc = 0x2E7A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7A5Cu;
    // 0x2e7a60: 0x24a57920  addiu       $a1, $a1, 0x7920 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E7A5Cu, 0x2E7A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7A64u;
label_2e7a64:
    // 0x2e7a64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e7a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e7a68:
    // 0x2e7a68: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e7a68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e7a6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e7a6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e7a70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e7a70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e7a74: 0x3e00008  jr          $ra
    ctx->pc = 0x2E7A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E7A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7A74u;
        // 0x2e7a78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E7A7Cu;
    // 0x2e7a7c: 0x0  nop
    ctx->pc = 0x2e7a7cu;
    // NOP
    ctx->pc = 0x2e7a80u;
}
