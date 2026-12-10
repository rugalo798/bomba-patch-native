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

// Function: sub_0019C3C0
// Address: 0x19c3c0 - 0x19c4b0
void sub_0019C3C0_0x19c3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C3C0_0x19c3c0");
#endif

    switch (ctx->pc) {
        case 0x19c3ecu: goto label_19c3ec;
        case 0x19c404u: goto label_19c404;
        case 0x19c420u: goto label_19c420;
        case 0x19c460u: goto label_19c460;
        default: break;
    }

    ctx->pc = 0x19c3c0u;

    // 0x19c3c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19c3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19c3c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19c3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c3c8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19c3c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19c3cc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x19c3ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c3d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19c3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19c3d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19c3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19c3d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19c3d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c3dc: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19C3DCu;
    {
        const bool branch_taken_0x19c3dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x19C3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C3DCu;
        // 0x19c3e0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c3dc) {
            ctx->pc = 0x19C3ECu;
            goto label_19c3ec;
        }
    }
    ctx->pc = 0x19C3E4u;
    // 0x19c3e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19C3E4u;
    {
        const bool branch_taken_0x19c3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C3E4u;
        // 0x19c3e8: 0x246334a4  addiu       $v1, $v1, 0x34A4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13476));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c3e4) {
            ctx->pc = 0x19C3F0u;
            goto label_19c3f0;
        }
    }
    ctx->pc = 0x19C3ECu;
label_19c3ec:
    // 0x19c3ec: 0x2463041c  addiu       $v1, $v1, 0x41C
    ctx->pc = 0x19c3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1052));
label_19c3f0:
    // 0x19c3f0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19c3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19c3f4: 0x247202a0  addiu       $s2, $v1, 0x2A0
    ctx->pc = 0x19c3f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 672));
    // 0x19c3f8: 0x8444fa32  lh          $a0, -0x5CE($v0)
    ctx->pc = 0x19c3f8u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA32u));
    // 0x19c3fc: 0xc053d08  jal         func_14F420
    ctx->pc = 0x19C3FCu;
    SET_GPR_U32(ctx, 31, 0x19C404u);
    ctx->pc = 0x19C400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C3FCu;
    // 0x19c400: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x19C3FCu, 0x19C404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C404u;
label_19c404:
    // 0x19c404: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c408: 0x52000020  beql        $s0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x19C408u;
    {
        const bool branch_taken_0x19c408 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x19c408) {
            ctx->pc = 0x19C40Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19C408u;
            // 0x19c40c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19C48Cu;
            goto label_19c48c;
        }
    }
    ctx->pc = 0x19C410u;
    // 0x19c410: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x19c410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c414: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19c414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c418: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x19C418u;
    SET_GPR_U32(ctx, 31, 0x19C420u);
    ctx->pc = 0x19C41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C418u;
    // 0x19c41c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x19C418u, 0x19C420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C420u;
label_19c420:
    // 0x19c420: 0x26030030  addiu       $v1, $s0, 0x30
    ctx->pc = 0x19c420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x19c424: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19c424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c428: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x19c428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x19c42c: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x19c42cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x19c430: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x19C430u;
    {
        const bool branch_taken_0x19c430 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x19C434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C430u;
        // 0x19c434: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c430) {
            ctx->pc = 0x19C460u;
            goto label_19c460;
        }
    }
    ctx->pc = 0x19C438u;
    // 0x19c438: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x19c438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x19c43c: 0x24422c10  addiu       $v0, $v0, 0x2C10
    ctx->pc = 0x19c43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11280));
    // 0x19c440: 0xaca2000c  sw          $v0, 0xC($a1)
    ctx->pc = 0x19c440u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
    // 0x19c444: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x19c444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x19c448: 0x244207c0  addiu       $v0, $v0, 0x7C0
    ctx->pc = 0x19c448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1984));
    // 0x19c44c: 0xaca20010  sw          $v0, 0x10($a1)
    ctx->pc = 0x19c44cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
    // 0x19c450: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x19c450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x19c454: 0x244200a4  addiu       $v0, $v0, 0xA4
    ctx->pc = 0x19c454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 164));
    // 0x19c458: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x19C458u;
    {
        const bool branch_taken_0x19c458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C458u;
        // 0x19c45c: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c458) {
            ctx->pc = 0x19C484u;
            goto label_19c484;
        }
    }
    ctx->pc = 0x19C460u;
label_19c460:
    // 0x19c460: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x19c460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x19c464: 0x24420330  addiu       $v0, $v0, 0x330
    ctx->pc = 0x19c464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 816));
    // 0x19c468: 0xaca2000c  sw          $v0, 0xC($a1)
    ctx->pc = 0x19c468u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
    // 0x19c46c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x19c46cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x19c470: 0x24420098  addiu       $v0, $v0, 0x98
    ctx->pc = 0x19c470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 152));
    // 0x19c474: 0xaca20010  sw          $v0, 0x10($a1)
    ctx->pc = 0x19c474u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
    // 0x19c478: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x19c478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x19c47c: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x19c47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x19c480: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x19c480u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_19c484:
    // 0x19c484: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x19c484u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x19c488: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19c488u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19c48c:
    // 0x19c48c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19c48cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19c490: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19c490u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19c494: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19c494u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c498: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19c498u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c49c: 0x3e00008  jr          $ra
    ctx->pc = 0x19C49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C49Cu;
        // 0x19c4a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C4A4u;
    // 0x19c4a4: 0x0  nop
    ctx->pc = 0x19c4a4u;
    // NOP
    // 0x19c4a8: 0x0  nop
    ctx->pc = 0x19c4a8u;
    // NOP
    // 0x19c4ac: 0x0  nop
    ctx->pc = 0x19c4acu;
    // NOP
    ctx->pc = 0x19c4b0u;
}
