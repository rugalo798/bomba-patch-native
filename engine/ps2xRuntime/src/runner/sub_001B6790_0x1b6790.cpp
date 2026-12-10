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

// Function: sub_001B6790
// Address: 0x1b6790 - 0x1b6840
void sub_001B6790_0x1b6790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6790_0x1b6790");
#endif

    switch (ctx->pc) {
        case 0x1b6790u: goto label_1b6790;
        case 0x1b6794u: goto label_1b6794;
        case 0x1b6798u: goto label_1b6798;
        case 0x1b679cu: goto label_1b679c;
        case 0x1b67a0u: goto label_1b67a0;
        case 0x1b67a4u: goto label_1b67a4;
        case 0x1b67a8u: goto label_1b67a8;
        case 0x1b67acu: goto label_1b67ac;
        case 0x1b67b0u: goto label_1b67b0;
        case 0x1b67b4u: goto label_1b67b4;
        case 0x1b67b8u: goto label_1b67b8;
        case 0x1b67bcu: goto label_1b67bc;
        case 0x1b67c0u: goto label_1b67c0;
        case 0x1b67c4u: goto label_1b67c4;
        case 0x1b67c8u: goto label_1b67c8;
        case 0x1b67ccu: goto label_1b67cc;
        case 0x1b67d0u: goto label_1b67d0;
        case 0x1b67d4u: goto label_1b67d4;
        case 0x1b67d8u: goto label_1b67d8;
        case 0x1b67dcu: goto label_1b67dc;
        case 0x1b67e0u: goto label_1b67e0;
        case 0x1b67e4u: goto label_1b67e4;
        case 0x1b67e8u: goto label_1b67e8;
        case 0x1b67ecu: goto label_1b67ec;
        case 0x1b67f0u: goto label_1b67f0;
        case 0x1b67f4u: goto label_1b67f4;
        case 0x1b67f8u: goto label_1b67f8;
        case 0x1b67fcu: goto label_1b67fc;
        case 0x1b6800u: goto label_1b6800;
        case 0x1b6804u: goto label_1b6804;
        case 0x1b6808u: goto label_1b6808;
        case 0x1b680cu: goto label_1b680c;
        case 0x1b6810u: goto label_1b6810;
        case 0x1b6814u: goto label_1b6814;
        case 0x1b6818u: goto label_1b6818;
        case 0x1b681cu: goto label_1b681c;
        case 0x1b6820u: goto label_1b6820;
        case 0x1b6824u: goto label_1b6824;
        case 0x1b6828u: goto label_1b6828;
        case 0x1b682cu: goto label_1b682c;
        case 0x1b6830u: goto label_1b6830;
        case 0x1b6834u: goto label_1b6834;
        case 0x1b6838u: goto label_1b6838;
        case 0x1b683cu: goto label_1b683c;
        default: break;
    }

    ctx->pc = 0x1b6790u;

label_1b6790:
    // 0x1b6790: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b6790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1b6794:
    // 0x1b6794: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b6794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1b6798:
    // 0x1b6798: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b6798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1b679c:
    // 0x1b679c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b679cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1b67a0:
    // 0x1b67a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b67a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1b67a4:
    // 0x1b67a4: 0x1880001f  blez        $a0, . + 4 + (0x1F << 2)
label_1b67a8:
    if (ctx->pc == 0x1B67A8u) {
        ctx->pc = 0x1B67A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B67A4u;
        // 0x1b67a8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B67ACu;
        goto label_1b67ac;
    }
    ctx->pc = 0x1B67A4u;
    {
        const bool branch_taken_0x1b67a4 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1B67A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B67A4u;
        // 0x1b67a8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b67a4) {
            ctx->pc = 0x1B6824u;
            goto label_1b6824;
        }
    }
    ctx->pc = 0x1B67ACu;
label_1b67ac:
    // 0x1b67ac: 0x2c810281  sltiu       $at, $a0, 0x281
    ctx->pc = 0x1b67acu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)641) ? 1 : 0);
label_1b67b0:
    // 0x1b67b0: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
label_1b67b4:
    if (ctx->pc == 0x1B67B4u) {
        ctx->pc = 0x1B67B8u;
        goto label_1b67b8;
    }
    ctx->pc = 0x1B67B0u;
    {
        const bool branch_taken_0x1b67b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b67b0) {
            ctx->pc = 0x1B6824u;
            goto label_1b6824;
        }
    }
    ctx->pc = 0x1B67B8u;
label_1b67b8:
    // 0x1b67b8: 0x1880000f  blez        $a0, . + 4 + (0xF << 2)
label_1b67bc:
    if (ctx->pc == 0x1B67BCu) {
        ctx->pc = 0x1B67BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B67B8u;
        // 0x1b67bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B67C0u;
        goto label_1b67c0;
    }
    ctx->pc = 0x1B67B8u;
    {
        const bool branch_taken_0x1b67b8 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1B67BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B67B8u;
        // 0x1b67bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b67b8) {
            ctx->pc = 0x1B67F8u;
            goto label_1b67f8;
        }
    }
    ctx->pc = 0x1B67C0u;
label_1b67c0:
    // 0x1b67c0: 0x2c810281  sltiu       $at, $a0, 0x281
    ctx->pc = 0x1b67c0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)641) ? 1 : 0);
label_1b67c4:
    // 0x1b67c4: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
label_1b67c8:
    if (ctx->pc == 0x1B67C8u) {
        ctx->pc = 0x1B67CCu;
        goto label_1b67cc;
    }
    ctx->pc = 0x1B67C4u;
    {
        const bool branch_taken_0x1b67c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b67c4) {
            ctx->pc = 0x1B67F8u;
            goto label_1b67f8;
        }
    }
    ctx->pc = 0x1B67CCu;
label_1b67cc:
    // 0x1b67cc: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x1b67ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_1b67d0:
    // 0x1b67d0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b67d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
label_1b67d4:
    // 0x1b67d4: 0x244244d0  addiu       $v0, $v0, 0x44D0
    ctx->pc = 0x1b67d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17616));
label_1b67d8:
    // 0x1b67d8: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1b67d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1b67dc:
    // 0x1b67dc: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x1b67dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1b67e0:
    // 0x1b67e0: 0xc06db18  jal         func_1B6C60
label_1b67e4:
    if (ctx->pc == 0x1B67E4u) {
        ctx->pc = 0x1B67E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B67E0u;
        // 0x1b67e4: 0x26440010  addiu       $a0, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B67E8u;
        goto label_1b67e8;
    }
    ctx->pc = 0x1B67E0u;
    SET_GPR_U32(ctx, 31, 0x1B67E8u);
    ctx->pc = 0x1B67E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B67E0u;
    // 0x1b67e4: 0x26440010  addiu       $a0, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C60u, 0x1B67E0u, 0x1B67E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B67E8u;
label_1b67e8:
    // 0x1b67e8: 0x8f839c24  lw          $v1, -0x63DC($gp)
    ctx->pc = 0x1b67e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941732)));
label_1b67ec:
    // 0x1b67ec: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
label_1b67f0:
    if (ctx->pc == 0x1B67F0u) {
        ctx->pc = 0x1B67F4u;
        goto label_1b67f4;
    }
    ctx->pc = 0x1B67ECu;
    {
        const bool branch_taken_0x1b67ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b67ec) {
            ctx->pc = 0x1B67F8u;
            goto label_1b67f8;
        }
    }
    ctx->pc = 0x1B67F4u;
label_1b67f4:
    // 0x1b67f4: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x1b67f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b67f8:
    // 0x1b67f8: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x1b67f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
label_1b67fc:
    // 0x1b67fc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_1b6800:
    if (ctx->pc == 0x1B6800u) {
        ctx->pc = 0x1B6804u;
        goto label_1b6804;
    }
    ctx->pc = 0x1B67FCu;
    {
        const bool branch_taken_0x1b67fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b67fc) {
            ctx->pc = 0x1B6824u;
            goto label_1b6824;
        }
    }
    ctx->pc = 0x1B6804u;
label_1b6804:
    // 0x1b6804: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1b6804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1b6808:
    // 0x1b6808: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1b680c:
    if (ctx->pc == 0x1B680Cu) {
        ctx->pc = 0x1B6810u;
        goto label_1b6810;
    }
    ctx->pc = 0x1B6808u;
    {
        const bool branch_taken_0x1b6808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6808) {
            ctx->pc = 0x1B6824u;
            goto label_1b6824;
        }
    }
    ctx->pc = 0x1B6810u;
label_1b6810:
    // 0x1b6810: 0x86060000  lh          $a2, 0x0($s0)
    ctx->pc = 0x1b6810u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_1b6814:
    // 0x1b6814: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x1b6814u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1b6818:
    // 0x1b6818: 0x40f809  jalr        $v0
label_1b681c:
    if (ctx->pc == 0x1B681Cu) {
        ctx->pc = 0x1B681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6818u;
        // 0x1b681c: 0x86040004  lh          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6820u;
        goto label_1b6820;
    }
    ctx->pc = 0x1B6818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B6820u);
        ctx->pc = 0x1B681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6818u;
        // 0x1b681c: 0x86040004  lh          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6818u, 0x1B6820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B6820u;
label_1b6820:
    // 0x1b6820: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b6820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b6824:
    // 0x1b6824: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1b6824u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b6828:
    // 0x1b6828: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b6828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1b682c:
    // 0x1b682c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b682cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1b6830:
    // 0x1b6830: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b6830u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1b6834:
    // 0x1b6834: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b6834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1b6838:
    // 0x1b6838: 0x3e00008  jr          $ra
label_1b683c:
    if (ctx->pc == 0x1B683Cu) {
        ctx->pc = 0x1B683Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6838u;
        // 0x1b683c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6840u;
        goto label_fallthrough_0x1b6838;
    }
    ctx->pc = 0x1B6838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B683Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6838u;
        // 0x1b683c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1b6838:
    ctx->pc = 0x1B6840u;
}
