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

// Function: sub_00199820
// Address: 0x199820 - 0x1998e0
void sub_00199820_0x199820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199820_0x199820");
#endif

    switch (ctx->pc) {
        case 0x199834u: goto label_199834;
        case 0x199850u: goto label_199850;
        case 0x199858u: goto label_199858;
        case 0x199864u: goto label_199864;
        case 0x19987cu: goto label_19987c;
        case 0x199884u: goto label_199884;
        case 0x1998a0u: goto label_1998a0;
        case 0x1998c0u: goto label_1998c0;
        default: break;
    }

    ctx->pc = 0x199820u;

    // 0x199820: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x199820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x199824: 0x24042710  addiu       $a0, $zero, 0x2710
    ctx->pc = 0x199824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x199828: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x199828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19982c: 0xc050250  jal         func_140940
    ctx->pc = 0x19982Cu;
    SET_GPR_U32(ctx, 31, 0x199834u);
    ctx->pc = 0x199830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19982Cu;
    // 0x199830: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x19982Cu, 0x199834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199834u;
label_199834:
    // 0x199834: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x199834u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199838: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x199838u;
    {
        const bool branch_taken_0x199838 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x199838) {
            ctx->pc = 0x199884u;
            goto label_199884;
        }
    }
    ctx->pc = 0x199840u;
    // 0x199840: 0x27a4002e  addiu       $a0, $sp, 0x2E
    ctx->pc = 0x199840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
    // 0x199844: 0x27a5002c  addiu       $a1, $sp, 0x2C
    ctx->pc = 0x199844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x199848: 0xc060ed0  jal         func_183B40
    ctx->pc = 0x199848u;
    SET_GPR_U32(ctx, 31, 0x199850u);
    ctx->pc = 0x19984Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199848u;
    // 0x19984c: 0x27a6002a  addiu       $a2, $sp, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B40u, 0x199848u, 0x199850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199850u;
label_199850:
    // 0x199850: 0xc050230  jal         func_1408C0
    ctx->pc = 0x199850u;
    SET_GPR_U32(ctx, 31, 0x199858u);
    ctx->pc = 0x199854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199850u;
    // 0x199854: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x199850u, 0x199858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199858u;
label_199858:
    // 0x199858: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x199858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19985c: 0xc052d64  jal         func_14B590
    ctx->pc = 0x19985Cu;
    SET_GPR_U32(ctx, 31, 0x199864u);
    ctx->pc = 0x199860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19985Cu;
    // 0x199860: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B590u, 0x19985Cu, 0x199864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199864u;
label_199864:
    // 0x199864: 0x87a6002e  lh          $a2, 0x2E($sp)
    ctx->pc = 0x199864u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 46)));
    // 0x199868: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x199868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19986c: 0x87a7002c  lh          $a3, 0x2C($sp)
    ctx->pc = 0x19986cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x199870: 0x87a8002a  lh          $t0, 0x2A($sp)
    ctx->pc = 0x199870u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 42)));
    // 0x199874: 0xc0525dc  jal         func_149770
    ctx->pc = 0x199874u;
    SET_GPR_U32(ctx, 31, 0x19987Cu);
    ctx->pc = 0x199878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199874u;
    // 0x199878: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149770u, 0x199874u, 0x19987Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19987Cu;
label_19987c:
    // 0x19987c: 0xc050200  jal         func_140800
    ctx->pc = 0x19987Cu;
    SET_GPR_U32(ctx, 31, 0x199884u);
    ctx->pc = 0x199880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19987Cu;
    // 0x199880: 0x24042710  addiu       $a0, $zero, 0x2710 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x19987Cu, 0x199884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199884u;
label_199884:
    // 0x199884: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x199884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199888: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x199888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19988c: 0x3e00008  jr          $ra
    ctx->pc = 0x19988Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19988Cu;
        // 0x199890: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19988Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199894u;
    // 0x199894: 0x0  nop
    ctx->pc = 0x199894u;
    // NOP
    // 0x199898: 0x0  nop
    ctx->pc = 0x199898u;
    // NOP
    // 0x19989c: 0x0  nop
    ctx->pc = 0x19989cu;
    // NOP
label_1998a0:
    // 0x1998a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1998a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1998a4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1998a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1998a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1998a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1998ac: 0x8c64fd6c  lw          $a0, -0x294($v1)
    ctx->pc = 0x1998acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD6Cu));
    // 0x1998b0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1998B0u;
    {
        const bool branch_taken_0x1998b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1998b0) {
            ctx->pc = 0x1998C0u;
            goto label_1998c0;
        }
    }
    ctx->pc = 0x1998B8u;
    // 0x1998b8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1998B8u;
    SET_GPR_U32(ctx, 31, 0x1998C0u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1998B8u, 0x1998C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1998C0u;
label_1998c0:
    // 0x1998c0: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1998c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1998c4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1998c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1998c8: 0xac80fd68  sw          $zero, -0x298($a0)
    ctx->pc = 0x1998c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD68u, _value); } while (0);
    // 0x1998cc: 0xac60fd6c  sw          $zero, -0x294($v1)
    ctx->pc = 0x1998ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD6Cu, _value); } while (0);
    // 0x1998d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1998d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1998d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1998D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1998D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1998D4u;
        // 0x1998d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1998D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1998DCu;
    // 0x1998dc: 0x0  nop
    ctx->pc = 0x1998dcu;
    // NOP
    ctx->pc = 0x1998e0u;
}
