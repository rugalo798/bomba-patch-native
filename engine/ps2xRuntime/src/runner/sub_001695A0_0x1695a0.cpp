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

// Function: sub_001695A0
// Address: 0x1695a0 - 0x169610
void sub_001695A0_0x1695a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001695A0_0x1695a0");
#endif

    switch (ctx->pc) {
        case 0x1695f8u: goto label_1695f8;
        default: break;
    }

    ctx->pc = 0x1695a0u;

    // 0x1695a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1695a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1695a4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1695a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1695a8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1695a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1695ac: 0x3c10004f  lui         $s0, 0x4F
    ctx->pc = 0x1695acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)79 << 16));
    // 0x1695b0: 0x2442e340  addiu       $v0, $v0, -0x1CC0
    ctx->pc = 0x1695b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959936));
    // 0x1695b4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1695b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1695b8: 0x2610e440  addiu       $s0, $s0, -0x1BC0
    ctx->pc = 0x1695b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960192));
    // 0x1695bc: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x1695bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x1695c0: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1695c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4EE340u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EE340u, _value); } while (0);
    // 0x1695c4: 0x24648900  addiu       $a0, $v1, -0x7700
    ctx->pc = 0x1695c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936832));
    // 0x1695c8: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x1695c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4EE344u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EE344u, _value); } while (0);
    // 0x1695cc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1695ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1695d0: 0xac460008  sw          $a2, 0x8($v0)
    ctx->pc = 0x1695d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4EE348u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EE348u, _value); } while (0);
    // 0x1695d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1695d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1695d8: 0xac47000c  sw          $a3, 0xC($v0)
    ctx->pc = 0x1695d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4EE34Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EE34Cu, _value); } while (0);
    // 0x1695dc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1695dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1695e0: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x1695e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1695e4: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x1695e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1695e8: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x1695e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1695ec: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1695ecu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1695f0: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x1695F0u;
    SET_GPR_U32(ctx, 31, 0x1695F8u);
    ctx->pc = 0x1695F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1695F0u;
    // 0x1695f4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x1695F0u, 0x1695F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1695F8u;
label_1695f8:
    // 0x1695f8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1695f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1695fc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1695fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x169600: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x169600u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x169604: 0x3e00008  jr          $ra
    ctx->pc = 0x169604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169604u;
        // 0x169608: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16960Cu;
    // 0x16960c: 0x0  nop
    ctx->pc = 0x16960cu;
    // NOP
    ctx->pc = 0x169610u;
}
