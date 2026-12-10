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

// Function: sub_002B91B0
// Address: 0x2b91b0 - 0x2b9250
void sub_002B91B0_0x2b91b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B91B0_0x2b91b0");
#endif

    switch (ctx->pc) {
        case 0x2b91e0u: goto label_2b91e0;
        case 0x2b91ecu: goto label_2b91ec;
        case 0x2b9208u: goto label_2b9208;
        case 0x2b9210u: goto label_2b9210;
        case 0x2b9220u: goto label_2b9220;
        case 0x2b9228u: goto label_2b9228;
        case 0x2b9230u: goto label_2b9230;
        default: break;
    }

    ctx->pc = 0x2b91b0u;

    // 0x2b91b0: 0x8053d1c  j           func_14F470
    ctx->pc = 0x2B91B0u;
    ctx->pc = 0x2B91B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B91B0u;
    // 0x2b91b4: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F470u;
    sub_0014F470_0x14f470(rdram, ctx, runtime); return;
    ctx->pc = 0x2B91B8u;
    // 0x2b91b8: 0x0  nop
    ctx->pc = 0x2b91b8u;
    // NOP
    // 0x2b91bc: 0x0  nop
    ctx->pc = 0x2b91bcu;
    // NOP
    // 0x2b91c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b91c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b91c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b91c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b91c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b91c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b91cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b91ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b91d0: 0x14820015  bne         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2B91D0u;
    {
        const bool branch_taken_0x2b91d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B91D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B91D0u;
        // 0x2b91d4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b91d0) {
            ctx->pc = 0x2B9228u;
            goto label_2b9228;
        }
    }
    ctx->pc = 0x2B91D8u;
    // 0x2b91d8: 0xc0ae7a8  jal         func_2B9EA0
    ctx->pc = 0x2B91D8u;
    SET_GPR_U32(ctx, 31, 0x2B91E0u);
    ctx->pc = 0x2B91DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B91D8u;
    // 0x2b91dc: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9EA0u, 0x2B91D8u, 0x2B91E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B91E0u;
label_2b91e0:
    // 0x2b91e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b91e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b91e4: 0xc0ae76c  jal         func_2B9DB0
    ctx->pc = 0x2B91E4u;
    SET_GPR_U32(ctx, 31, 0x2B91ECu);
    ctx->pc = 0x2B91E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B91E4u;
    // 0x2b91e8: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9DB0u, 0x2B91E4u, 0x2B91ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B91ECu;
label_2b91ec:
    // 0x2b91ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b91ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b91f0: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x2b91f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2b91f4: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x2b91f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x2b91f8: 0x2222821  addu        $a1, $s1, $v0
    ctx->pc = 0x2b91f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2b91fc: 0x3c02fff8  lui         $v0, 0xFFF8
    ctx->pc = 0x2b91fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65528 << 16));
    // 0x2b9200: 0xc0ae7d0  jal         func_2B9F40
    ctx->pc = 0x2B9200u;
    SET_GPR_U32(ctx, 31, 0x2B9208u);
    ctx->pc = 0x2B9204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9200u;
    // 0x2b9204: 0x2023021  addu        $a2, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9F40u, 0x2B9200u, 0x2B9208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9208u;
label_2b9208:
    // 0x2b9208: 0xc0ae744  jal         func_2B9D10
    ctx->pc = 0x2B9208u;
    SET_GPR_U32(ctx, 31, 0x2B9210u);
    ctx->pc = 0x2B920Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9208u;
    // 0x2b920c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9D10u, 0x2B9208u, 0x2B9210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9210u;
label_2b9210:
    // 0x2b9210: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2b9210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9214: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b9214u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9218: 0xc0ae7d0  jal         func_2B9F40
    ctx->pc = 0x2B9218u;
    SET_GPR_U32(ctx, 31, 0x2B9220u);
    ctx->pc = 0x2B921Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9218u;
    // 0x2b921c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9F40u, 0x2B9218u, 0x2B9220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9220u;
label_2b9220:
    // 0x2b9220: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B9220u;
    {
        const bool branch_taken_0x2b9220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9220u;
        // 0x2b9224: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9220) {
            ctx->pc = 0x2B9234u;
            goto label_2b9234;
        }
    }
    ctx->pc = 0x2B9228u;
label_2b9228:
    // 0x2b9228: 0xc0ae744  jal         func_2B9D10
    ctx->pc = 0x2B9228u;
    SET_GPR_U32(ctx, 31, 0x2B9230u);
    ctx->pc = 0x2B922Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9228u;
    // 0x2b922c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9D10u, 0x2B9228u, 0x2B9230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9230u;
label_2b9230:
    // 0x2b9230: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b9230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2b9234:
    // 0x2b9234: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b9234u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b9238: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b9238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b923c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B923Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B923Cu;
        // 0x2b9240: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B923Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9244u;
    // 0x2b9244: 0x0  nop
    ctx->pc = 0x2b9244u;
    // NOP
    // 0x2b9248: 0x0  nop
    ctx->pc = 0x2b9248u;
    // NOP
    // 0x2b924c: 0x0  nop
    ctx->pc = 0x2b924cu;
    // NOP
    ctx->pc = 0x2b9250u;
}
