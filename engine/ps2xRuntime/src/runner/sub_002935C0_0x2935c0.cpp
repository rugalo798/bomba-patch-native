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

// Function: sub_002935C0
// Address: 0x2935c0 - 0x293670
void sub_002935C0_0x2935c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002935C0_0x2935c0");
#endif

    switch (ctx->pc) {
        case 0x29361cu: goto label_29361c;
        case 0x293624u: goto label_293624;
        case 0x293630u: goto label_293630;
        case 0x293648u: goto label_293648;
        case 0x293650u: goto label_293650;
        default: break;
    }

    ctx->pc = 0x2935c0u;

    // 0x2935c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2935c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2935c4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2935c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2935c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2935c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2935cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2935ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2935d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2935d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2935d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2935d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2935d8: 0xac401720  sw          $zero, 0x1720($v0)
    ctx->pc = 0x2935d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1720u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1720u, _value); } while (0);
    // 0x2935dc: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x2935dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x2935e0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2935e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2935e4: 0x2610dfb0  addiu       $s0, $s0, -0x2050
    ctx->pc = 0x2935e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959024));
    // 0x2935e8: 0xa0401b30  sb          $zero, 0x1B30($v0)
    ctx->pc = 0x2935e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1B30u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1B30u, _value); } while (0);
    // 0x2935ec: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2935ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2935f0: 0xa0401b31  sb          $zero, 0x1B31($v0)
    ctx->pc = 0x2935f0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1B31u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1B31u, _value); } while (0);
    // 0x2935f4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2935f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2935f8: 0xa0401b32  sb          $zero, 0x1B32($v0)
    ctx->pc = 0x2935f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1B32u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1B32u, _value); } while (0);
    // 0x2935fc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2935fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293600: 0xa0401b33  sb          $zero, 0x1B33($v0)
    ctx->pc = 0x293600u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1B33u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C1B33u, _value); } while (0);
    // 0x293604: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293608: 0xac401ba0  sw          $zero, 0x1BA0($v0)
    ctx->pc = 0x293608u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1BA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1BA0u, _value); } while (0);
    // 0x29360c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29360cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293610: 0xac401c08  sw          $zero, 0x1C08($v0)
    ctx->pc = 0x293610u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1C08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C08u, _value); } while (0);
    // 0x293614: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293618: 0xac4013e0  sw          $zero, 0x13E0($v0)
    ctx->pc = 0x293618u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C13E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13E0u, _value); } while (0);
label_29361c:
    // 0x29361c: 0xc07fc28  jal         func_1FF0A0
    ctx->pc = 0x29361Cu;
    SET_GPR_U32(ctx, 31, 0x293624u);
    ctx->pc = 0x293620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29361Cu;
    // 0x293620: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF0A0u, 0x29361Cu, 0x293624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293624u;
label_293624:
    // 0x293624: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x293624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x293628: 0xc06ac3c  jal         func_1AB0F0
    ctx->pc = 0x293628u;
    SET_GPR_U32(ctx, 31, 0x293630u);
    ctx->pc = 0x29362Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293628u;
    // 0x29362c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB0F0u, 0x293628u, 0x293630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293630u;
label_293630:
    // 0x293630: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x293630u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x293634: 0x2a220017  slti        $v0, $s1, 0x17
    ctx->pc = 0x293634u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x293638: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x293638u;
    {
        const bool branch_taken_0x293638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29363Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293638u;
        // 0x29363c: 0x26100240  addiu       $s0, $s0, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293638) {
            ctx->pc = 0x29361Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29361c;
        }
    }
    ctx->pc = 0x293640u;
    // 0x293640: 0xc0a9a78  jal         func_2A69E0
    ctx->pc = 0x293640u;
    SET_GPR_U32(ctx, 31, 0x293648u);
    ctx->pc = 0x2A69E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A69E0u, 0x293640u, 0x293648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293648u;
label_293648:
    // 0x293648: 0xc09bda4  jal         func_26F690
    ctx->pc = 0x293648u;
    SET_GPR_U32(ctx, 31, 0x293650u);
    ctx->pc = 0x26F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F690u, 0x293648u, 0x293650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293650u;
label_293650:
    // 0x293650: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x293650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x293654: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x293654u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x293658: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x293658u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29365c: 0x3e00008  jr          $ra
    ctx->pc = 0x29365Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x293660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29365Cu;
        // 0x293660: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29365Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293664u;
    // 0x293664: 0x0  nop
    ctx->pc = 0x293664u;
    // NOP
    // 0x293668: 0x0  nop
    ctx->pc = 0x293668u;
    // NOP
    // 0x29366c: 0x0  nop
    ctx->pc = 0x29366cu;
    // NOP
    ctx->pc = 0x293670u;
}
