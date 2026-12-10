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

// Function: sub_0024F7D0
// Address: 0x24f7d0 - 0x24f8a0
void sub_0024F7D0_0x24f7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F7D0_0x24f7d0");
#endif

    switch (ctx->pc) {
        case 0x24f7f0u: goto label_24f7f0;
        case 0x24f7f8u: goto label_24f7f8;
        case 0x24f808u: goto label_24f808;
        case 0x24f818u: goto label_24f818;
        case 0x24f828u: goto label_24f828;
        case 0x24f83cu: goto label_24f83c;
        case 0x24f850u: goto label_24f850;
        case 0x24f860u: goto label_24f860;
        default: break;
    }

    ctx->pc = 0x24f7d0u;

    // 0x24f7d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24f7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24f7d4: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x24f7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x24f7d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24f7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24f7dc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x24f7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24f7e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24f7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24f7e4: 0x24a5c98c  addiu       $a1, $a1, -0x3674
    ctx->pc = 0x24f7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953356));
    // 0x24f7e8: 0xc095170  jal         func_2545C0
    ctx->pc = 0x24F7E8u;
    SET_GPR_U32(ctx, 31, 0x24F7F0u);
    ctx->pc = 0x24F7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F7E8u;
    // 0x24f7ec: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2545C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2545C0u, 0x24F7E8u, 0x24F7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F7F0u;
label_24f7f0:
    // 0x24f7f0: 0xc095150  jal         func_254540
    ctx->pc = 0x24F7F0u;
    SET_GPR_U32(ctx, 31, 0x24F7F8u);
    ctx->pc = 0x24F7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F7F0u;
    // 0x24f7f4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254540u, 0x24F7F0u, 0x24F7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F7F8u;
label_24f7f8:
    // 0x24f7f8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24f7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24f7fc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x24f7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24f800: 0xc095168  jal         func_2545A0
    ctx->pc = 0x24F800u;
    SET_GPR_U32(ctx, 31, 0x24F808u);
    ctx->pc = 0x24F804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F800u;
    // 0x24f804: 0xac62c990  sw          $v0, -0x3670($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294953360), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2545A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2545A0u, 0x24F800u, 0x24F808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F808u;
label_24f808:
    // 0x24f808: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24f808u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24f80c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x24f80cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24f810: 0xc095144  jal         func_254510
    ctx->pc = 0x24F810u;
    SET_GPR_U32(ctx, 31, 0x24F818u);
    ctx->pc = 0x24F814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F810u;
    // 0x24f814: 0xac62c994  sw          $v0, -0x366C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294953364), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254510u, 0x24F810u, 0x24F818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F818u;
label_24f818:
    // 0x24f818: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24f818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24f81c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x24f81cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24f820: 0xc095148  jal         func_254520
    ctx->pc = 0x24F820u;
    SET_GPR_U32(ctx, 31, 0x24F828u);
    ctx->pc = 0x24F824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F820u;
    // 0x24f824: 0xac62c998  sw          $v0, -0x3668($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294953368), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254520u, 0x24F820u, 0x24F828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F828u;
label_24f828:
    // 0x24f828: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24f828u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24f82c: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x24f82cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x24f830: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x24f830u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f834: 0xac62c99c  sw          $v0, -0x3664($v1)
    ctx->pc = 0x24f834u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56C99Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C99Cu, _value); } while (0);
    // 0x24f838: 0x2610c980  addiu       $s0, $s0, -0x3680
    ctx->pc = 0x24f838u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953344));
label_24f83c:
    // 0x24f83c: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x24f83cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x24f840: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24F840u;
    {
        const bool branch_taken_0x24f840 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f840) {
            ctx->pc = 0x24F850u;
            goto label_24f850;
        }
    }
    ctx->pc = 0x24F848u;
    // 0x24f848: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x24F848u;
    SET_GPR_U32(ctx, 31, 0x24F850u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x24F848u, 0x24F850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F850u;
label_24f850:
    // 0x24f850: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24f850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24f854: 0x8444c98c  lh          $a0, -0x3674($v0)
    ctx->pc = 0x24f854u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x24f858: 0xc053d10  jal         func_14F440
    ctx->pc = 0x24F858u;
    SET_GPR_U32(ctx, 31, 0x24F860u);
    ctx->pc = 0x24F85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F858u;
    // 0x24f85c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x24F858u, 0x24F860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F860u;
label_24f860:
    // 0x24f860: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x24f860u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x24f864: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x24f864u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x24f868: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x24f868u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x24f86c: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x24F86Cu;
    {
        const bool branch_taken_0x24f86c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x24F870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F86Cu;
        // 0x24f870: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f86c) {
            ctx->pc = 0x24F83Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24f83c;
        }
    }
    ctx->pc = 0x24F874u;
    // 0x24f874: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24f874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24f878: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x24f878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24f87c: 0xa460c9b4  sh          $zero, -0x364C($v1)
    ctx->pc = 0x24f87cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56C9B4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56C9B4u, _value); } while (0);
    // 0x24f880: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24f880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24f884: 0xa064c9b6  sb          $a0, -0x364A($v1)
    ctx->pc = 0x24f884u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56C9B6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56C9B6u, _value); } while (0);
    // 0x24f888: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24f888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24f88c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24f88cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f890: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24f890u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f894: 0x3e00008  jr          $ra
    ctx->pc = 0x24F894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F894u;
        // 0x24f898: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F89Cu;
    // 0x24f89c: 0x0  nop
    ctx->pc = 0x24f89cu;
    // NOP
    ctx->pc = 0x24f8a0u;
}
