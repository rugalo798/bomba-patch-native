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

// Function: sub_002C1470
// Address: 0x2c1470 - 0x2c1520
void sub_002C1470_0x2c1470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C1470_0x2c1470");
#endif

    switch (ctx->pc) {
        case 0x2c14a0u: goto label_2c14a0;
        case 0x2c14b0u: goto label_2c14b0;
        case 0x2c14c0u: goto label_2c14c0;
        case 0x2c14f0u: goto label_2c14f0;
        case 0x2c14f8u: goto label_2c14f8;
        case 0x2c1500u: goto label_2c1500;
        case 0x2c1508u: goto label_2c1508;
        default: break;
    }

    ctx->pc = 0x2c1470u;

    // 0x2c1470: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c1470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c1474: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2c1474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2c1478: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2c1478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2c147c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c147cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c1480: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2c1480u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1484: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c1484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c1488: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2c1488u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c148c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c148cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c1490: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2c1490u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1494: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2c1494u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1498: 0xc098c2c  jal         func_2630B0
    ctx->pc = 0x2C1498u;
    SET_GPR_U32(ctx, 31, 0x2C14A0u);
    ctx->pc = 0x2C149Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1498u;
    // 0x2c149c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2630B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2630B0u, 0x2C1498u, 0x2C14A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C14A0u;
label_2c14a0:
    // 0x2c14a0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C14A0u;
    {
        const bool branch_taken_0x2c14a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c14a0) {
            ctx->pc = 0x2C14A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C14A0u;
            // 0x2c14a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C14B0u;
            goto label_2c14b0;
        }
    }
    ctx->pc = 0x2C14A8u;
    // 0x2c14a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C14A8u;
    {
        const bool branch_taken_0x2c14a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C14ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C14A8u;
        // 0x2c14ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c14a8) {
            ctx->pc = 0x2C14C0u;
            goto label_2c14c0;
        }
    }
    ctx->pc = 0x2C14B0u;
label_2c14b0:
    // 0x2c14b0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2c14b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c14b4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2c14b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c14b8: 0xc098e3c  jal         func_2638F0
    ctx->pc = 0x2C14B8u;
    SET_GPR_U32(ctx, 31, 0x2C14C0u);
    ctx->pc = 0x2C14BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C14B8u;
    // 0x2c14bc: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2638F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2638F0u, 0x2C14B8u, 0x2C14C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C14C0u;
label_2c14c0:
    // 0x2c14c0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2c14c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c14c4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2c14c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c14c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c14c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c14cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c14ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c14d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c14d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c14d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C14D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C14D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C14D4u;
        // 0x2c14d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C14D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C14DCu;
    // 0x2c14dc: 0x0  nop
    ctx->pc = 0x2c14dcu;
    // NOP
    // 0x2c14e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c14e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c14e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c14e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c14e8: 0xc098c2c  jal         func_2630B0
    ctx->pc = 0x2C14E8u;
    SET_GPR_U32(ctx, 31, 0x2C14F0u);
    ctx->pc = 0x2C14ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C14E8u;
    // 0x2c14ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2630B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2630B0u, 0x2C14E8u, 0x2C14F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C14F0u;
label_2c14f0:
    // 0x2c14f0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C14F0u;
    {
        const bool branch_taken_0x2c14f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c14f0) {
            ctx->pc = 0x2C14F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C14F0u;
            // 0x2c14f4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C1500u;
            goto label_2c1500;
        }
    }
    ctx->pc = 0x2C14F8u;
label_2c14f8:
    // 0x2c14f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C14F8u;
    {
        const bool branch_taken_0x2c14f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C14FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C14F8u;
        // 0x2c14fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c14f8) {
            ctx->pc = 0x2C1514u;
            goto label_2c1514;
        }
    }
    ctx->pc = 0x2C1500u;
label_2c1500:
    // 0x2c1500: 0xc098c2c  jal         func_2630B0
    ctx->pc = 0x2C1500u;
    SET_GPR_U32(ctx, 31, 0x2C1508u);
    ctx->pc = 0x2630B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2630B0u, 0x2C1500u, 0x2C1508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1508u;
label_2c1508:
    // 0x2c1508: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x2C1508u;
    {
        const bool branch_taken_0x2c1508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c1508) {
            ctx->pc = 0x2C14F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c14f8;
        }
    }
    ctx->pc = 0x2C1510u;
    // 0x2c1510: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c1510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c1514:
    // 0x2c1514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c1514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c1518: 0x3e00008  jr          $ra
    ctx->pc = 0x2C1518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C151Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1518u;
        // 0x2c151c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1520u;
}
