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

// Function: sub_0029B9B0
// Address: 0x29b9b0 - 0x29ba50
void sub_0029B9B0_0x29b9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029B9B0_0x29b9b0");
#endif

    switch (ctx->pc) {
        case 0x29b9e4u: goto label_29b9e4;
        case 0x29b9ecu: goto label_29b9ec;
        case 0x29b9f4u: goto label_29b9f4;
        case 0x29b9fcu: goto label_29b9fc;
        case 0x29ba28u: goto label_29ba28;
        case 0x29ba30u: goto label_29ba30;
        case 0x29ba38u: goto label_29ba38;
        default: break;
    }

    ctx->pc = 0x29b9b0u;

    // 0x29b9b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x29b9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x29b9b4: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x29B9B4u;
    {
        const bool branch_taken_0x29b9b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B9B4u;
        // 0x29b9b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b9b4) {
            ctx->pc = 0x29B9FCu;
            goto label_29b9fc;
        }
    }
    ctx->pc = 0x29B9BCu;
    // 0x29b9bc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29b9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29b9c0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29b9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29b9c4: 0x8c6313a0  lw          $v1, 0x13A0($v1)
    ctx->pc = 0x29b9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x29b9c8: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x29b9c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x29b9cc: 0xac4313a0  sw          $v1, 0x13A0($v0)
    ctx->pc = 0x29b9ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C13A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13A0u, _value); } while (0);
    // 0x29b9d0: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x29b9d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x29b9d4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x29B9D4u;
    {
        const bool branch_taken_0x29b9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29b9d4) {
            ctx->pc = 0x29B9D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B9D4u;
            // 0x29b9d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B9ECu;
            goto label_29b9ec;
        }
    }
    ctx->pc = 0x29B9DCu;
    // 0x29b9dc: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29B9DCu;
    SET_GPR_U32(ctx, 31, 0x29B9E4u);
    ctx->pc = 0x29B9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B9DCu;
    // 0x29b9e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29B9DCu, 0x29B9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B9E4u;
label_29b9e4:
    // 0x29b9e4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x29B9E4u;
    {
        const bool branch_taken_0x29b9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B9E4u;
        // 0x29b9e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b9e4) {
            ctx->pc = 0x29BA3Cu;
            goto label_29ba3c;
        }
    }
    ctx->pc = 0x29B9ECu;
label_29b9ec:
    // 0x29b9ec: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29B9ECu;
    SET_GPR_U32(ctx, 31, 0x29B9F4u);
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29B9ECu, 0x29B9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B9F4u;
label_29b9f4:
    // 0x29b9f4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x29B9F4u;
    {
        const bool branch_taken_0x29b9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29b9f4) {
            ctx->pc = 0x29BA38u;
            goto label_29ba38;
        }
    }
    ctx->pc = 0x29B9FCu;
label_29b9fc:
    // 0x29b9fc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29b9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29ba00: 0x2403feff  addiu       $v1, $zero, -0x101
    ctx->pc = 0x29ba00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x29ba04: 0x8c4413a0  lw          $a0, 0x13A0($v0)
    ctx->pc = 0x29ba04u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x29ba08: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29ba08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29ba0c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x29ba0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x29ba10: 0xac4313a0  sw          $v1, 0x13A0($v0)
    ctx->pc = 0x29ba10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5024), GPR_U32(ctx, 3));
    // 0x29ba14: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x29ba14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x29ba18: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x29BA18u;
    {
        const bool branch_taken_0x29ba18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ba18) {
            ctx->pc = 0x29BA1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29BA18u;
            // 0x29ba1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29BA30u;
            goto label_29ba30;
        }
    }
    ctx->pc = 0x29BA20u;
    // 0x29ba20: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29BA20u;
    SET_GPR_U32(ctx, 31, 0x29BA28u);
    ctx->pc = 0x29BA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BA20u;
    // 0x29ba24: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29BA20u, 0x29BA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BA28u;
label_29ba28:
    // 0x29ba28: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29BA28u;
    {
        const bool branch_taken_0x29ba28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ba28) {
            ctx->pc = 0x29BA38u;
            goto label_29ba38;
        }
    }
    ctx->pc = 0x29BA30u;
label_29ba30:
    // 0x29ba30: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29BA30u;
    SET_GPR_U32(ctx, 31, 0x29BA38u);
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29BA30u, 0x29BA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BA38u;
label_29ba38:
    // 0x29ba38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29ba38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_29ba3c:
    // 0x29ba3c: 0x3e00008  jr          $ra
    ctx->pc = 0x29BA3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29BA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BA3Cu;
        // 0x29ba40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29BA3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29BA44u;
    // 0x29ba44: 0x0  nop
    ctx->pc = 0x29ba44u;
    // NOP
    // 0x29ba48: 0x0  nop
    ctx->pc = 0x29ba48u;
    // NOP
    // 0x29ba4c: 0x0  nop
    ctx->pc = 0x29ba4cu;
    // NOP
    ctx->pc = 0x29ba50u;
}
