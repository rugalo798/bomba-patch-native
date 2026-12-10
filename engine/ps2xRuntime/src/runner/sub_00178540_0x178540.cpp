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

// Function: sub_00178540
// Address: 0x178540 - 0x1785c0
void sub_00178540_0x178540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178540_0x178540");
#endif

    switch (ctx->pc) {
        case 0x178574u: goto label_178574;
        case 0x178580u: goto label_178580;
        case 0x178590u: goto label_178590;
        case 0x1785a0u: goto label_1785a0;
        case 0x1785a8u: goto label_1785a8;
        default: break;
    }

    ctx->pc = 0x178540u;

    // 0x178540: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x178540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x178544: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x178544u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x178548: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x178548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x17854c: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x17854cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x178550: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x178550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x178554: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x178554u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x178558: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x178558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17855c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x17855cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178560: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x178560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x178564: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x178564u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x178568: 0xae060004  sw          $a2, 0x4($s0)
    ctx->pc = 0x178568u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
    // 0x17856c: 0xc04f1e0  jal         func_13C780
    ctx->pc = 0x17856Cu;
    SET_GPR_U32(ctx, 31, 0x178574u);
    ctx->pc = 0x178570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17856Cu;
    // 0x178570: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C780u, 0x17856Cu, 0x178574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178574u;
label_178574:
    // 0x178574: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x178574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x178578: 0xc053d10  jal         func_14F440
    ctx->pc = 0x178578u;
    SET_GPR_U32(ctx, 31, 0x178580u);
    ctx->pc = 0x17857Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178578u;
    // 0x17857c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x178578u, 0x178580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178580u;
label_178580:
    // 0x178580: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x178580u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x178584: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x178584u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x178588: 0xc04f124  jal         func_13C490
    ctx->pc = 0x178588u;
    SET_GPR_U32(ctx, 31, 0x178590u);
    ctx->pc = 0x17858Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178588u;
    // 0x17858c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C490u, 0x178588u, 0x178590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178590u;
label_178590:
    // 0x178590: 0x26220090  addiu       $v0, $s1, 0x90
    ctx->pc = 0x178590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
    // 0x178594: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x178594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x178598: 0xc04f1fc  jal         func_13C7F0
    ctx->pc = 0x178598u;
    SET_GPR_U32(ctx, 31, 0x1785A0u);
    ctx->pc = 0x17859Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178598u;
    // 0x17859c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C7F0u, 0x178598u, 0x1785A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1785A0u;
label_1785a0:
    // 0x1785a0: 0xc04bc98  jal         func_12F260
    ctx->pc = 0x1785A0u;
    SET_GPR_U32(ctx, 31, 0x1785A8u);
    ctx->pc = 0x1785A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1785A0u;
    // 0x1785a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F260u, 0x1785A0u, 0x1785A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1785A8u;
label_1785a8:
    // 0x1785a8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x1785a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x1785ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1785acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1785b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1785b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1785b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1785b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1785b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1785B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1785BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1785B8u;
        // 0x1785bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1785B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1785C0u;
}
