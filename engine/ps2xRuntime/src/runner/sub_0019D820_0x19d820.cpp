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

// Function: sub_0019D820
// Address: 0x19d820 - 0x19d910
void sub_0019D820_0x19d820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D820_0x19d820");
#endif

    switch (ctx->pc) {
        case 0x19d860u: goto label_19d860;
        case 0x19d878u: goto label_19d878;
        case 0x19d898u: goto label_19d898;
        case 0x19d8a0u: goto label_19d8a0;
        case 0x19d8a8u: goto label_19d8a8;
        case 0x19d8b0u: goto label_19d8b0;
        case 0x19d8b8u: goto label_19d8b8;
        case 0x19d8c4u: goto label_19d8c4;
        case 0x19d8d0u: goto label_19d8d0;
        case 0x19d8d8u: goto label_19d8d8;
        case 0x19d8e0u: goto label_19d8e0;
        default: break;
    }

    ctx->pc = 0x19d820u;

    // 0x19d820: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x19d820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19d824: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d828: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x19d828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x19d82c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x19d82cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x19d830: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x19d830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x19d834: 0x2442fdd8  addiu       $v0, $v0, -0x228
    ctx->pc = 0x19d834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966744));
    // 0x19d838: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19d838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19d83c: 0x2494713e  addiu       $s4, $a0, 0x713E
    ctx->pc = 0x19d83cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 28990));
    // 0x19d840: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19d840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19d844: 0x439821  addu        $s3, $v0, $v1
    ctx->pc = 0x19d844u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19d848: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19d848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19d84c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19d84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19d850: 0x8e720000  lw          $s2, 0x0($s3)
    ctx->pc = 0x19d850u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x19d854: 0x24904266  addiu       $s0, $a0, 0x4266
    ctx->pc = 0x19d854u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 16998));
    // 0x19d858: 0xc050250  jal         func_140940
    ctx->pc = 0x19D858u;
    SET_GPR_U32(ctx, 31, 0x19D860u);
    ctx->pc = 0x19D85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D858u;
    // 0x19d85c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x19D858u, 0x19D860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D860u;
label_19d860:
    // 0x19d860: 0x12400020  beqz        $s2, . + 4 + (0x20 << 2)
    ctx->pc = 0x19D860u;
    {
        const bool branch_taken_0x19d860 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D860u;
        // 0x19d864: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d860) {
            ctx->pc = 0x19D8E4u;
            goto label_19d8e4;
        }
    }
    ctx->pc = 0x19D868u;
    // 0x19d868: 0x1220001e  beqz        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x19D868u;
    {
        const bool branch_taken_0x19d868 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d868) {
            ctx->pc = 0x19D8E4u;
            goto label_19d8e4;
        }
    }
    ctx->pc = 0x19D870u;
    // 0x19d870: 0xc0522e8  jal         func_148BA0
    ctx->pc = 0x19D870u;
    SET_GPR_U32(ctx, 31, 0x19D878u);
    ctx->pc = 0x19D874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D870u;
    // 0x19d874: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148BA0u, 0x19D870u, 0x19D878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D878u;
label_19d878:
    // 0x19d878: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x19d878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19d87c: 0x5043000a  beql        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x19D87Cu;
    {
        const bool branch_taken_0x19d87c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x19d87c) {
            ctx->pc = 0x19D880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19D87Cu;
            // 0x19d880: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19D8A8u;
            goto label_19d8a8;
        }
    }
    ctx->pc = 0x19D884u;
    // 0x19d884: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x19d884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19d888: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19D888u;
    {
        const bool branch_taken_0x19d888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x19d888) {
            ctx->pc = 0x19D88Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19D888u;
            // 0x19d88c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19D898u;
            goto label_19d898;
        }
    }
    ctx->pc = 0x19D890u;
    // 0x19d890: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x19D890u;
    {
        const bool branch_taken_0x19d890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d890) {
            ctx->pc = 0x19D8E4u;
            goto label_19d8e4;
        }
    }
    ctx->pc = 0x19D898u;
label_19d898:
    // 0x19d898: 0xc053090  jal         func_14C240
    ctx->pc = 0x19D898u;
    SET_GPR_U32(ctx, 31, 0x19D8A0u);
    ctx->pc = 0x19D89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D898u;
    // 0x19d89c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C240u, 0x19D898u, 0x19D8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D8A0u;
label_19d8a0:
    // 0x19d8a0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x19D8A0u;
    {
        const bool branch_taken_0x19d8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d8a0) {
            ctx->pc = 0x19D8E4u;
            goto label_19d8e4;
        }
    }
    ctx->pc = 0x19D8A8u;
label_19d8a8:
    // 0x19d8a8: 0xc050284  jal         func_140A10
    ctx->pc = 0x19D8A8u;
    SET_GPR_U32(ctx, 31, 0x19D8B0u);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x19D8A8u, 0x19D8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D8B0u;
label_19d8b0:
    // 0x19d8b0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19D8B0u;
    SET_GPR_U32(ctx, 31, 0x19D8B8u);
    ctx->pc = 0x19D8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D8B0u;
    // 0x19d8b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19D8B0u, 0x19D8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D8B8u;
label_19d8b8:
    // 0x19d8b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x19d8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d8bc: 0xc0518d8  jal         func_146360
    ctx->pc = 0x19D8BCu;
    SET_GPR_U32(ctx, 31, 0x19D8C4u);
    ctx->pc = 0x19D8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D8BCu;
    // 0x19d8c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146360u, 0x19D8BCu, 0x19D8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D8C4u;
label_19d8c4:
    // 0x19d8c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19d8c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d8c8: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x19D8C8u;
    SET_GPR_U32(ctx, 31, 0x19D8D0u);
    ctx->pc = 0x19D8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D8C8u;
    // 0x19d8cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x19D8C8u, 0x19D8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D8D0u;
label_19d8d0:
    // 0x19d8d0: 0xc050218  jal         func_140860
    ctx->pc = 0x19D8D0u;
    SET_GPR_U32(ctx, 31, 0x19D8D8u);
    ctx->pc = 0x19D8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D8D0u;
    // 0x19d8d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140860u, 0x19D8D0u, 0x19D8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D8D8u;
label_19d8d8:
    // 0x19d8d8: 0xc050200  jal         func_140800
    ctx->pc = 0x19D8D8u;
    SET_GPR_U32(ctx, 31, 0x19D8E0u);
    ctx->pc = 0x19D8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D8D8u;
    // 0x19d8dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x19D8D8u, 0x19D8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D8E0u;
label_19d8e0:
    // 0x19d8e0: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x19d8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
label_19d8e4:
    // 0x19d8e4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x19d8e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19d8e8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x19d8e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19d8ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19d8ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19d8f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19d8f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19d8f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19d8f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19d8f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19d8f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19d8fc: 0x3e00008  jr          $ra
    ctx->pc = 0x19D8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D8FCu;
        // 0x19d900: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D904u;
    // 0x19d904: 0x0  nop
    ctx->pc = 0x19d904u;
    // NOP
    // 0x19d908: 0x0  nop
    ctx->pc = 0x19d908u;
    // NOP
    // 0x19d90c: 0x0  nop
    ctx->pc = 0x19d90cu;
    // NOP
    ctx->pc = 0x19d910u;
}
