#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D0788
// Address: 0x8d0788 - 0x8d08f8
void title_sub_008D0788_0x8d0788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D0788_0x8d0788");
#endif

    switch (ctx->pc) {
        case 0x8d0788u: goto label_8d0788;
        case 0x8d078cu: goto label_8d078c;
        case 0x8d0790u: goto label_8d0790;
        case 0x8d0794u: goto label_8d0794;
        case 0x8d0798u: goto label_8d0798;
        case 0x8d079cu: goto label_8d079c;
        case 0x8d07a0u: goto label_8d07a0;
        case 0x8d07a4u: goto label_8d07a4;
        case 0x8d07a8u: goto label_8d07a8;
        case 0x8d07acu: goto label_8d07ac;
        case 0x8d07b0u: goto label_8d07b0;
        case 0x8d07b4u: goto label_8d07b4;
        case 0x8d07b8u: goto label_8d07b8;
        case 0x8d07bcu: goto label_8d07bc;
        case 0x8d07c0u: goto label_8d07c0;
        case 0x8d07c4u: goto label_8d07c4;
        case 0x8d07c8u: goto label_8d07c8;
        case 0x8d07ccu: goto label_8d07cc;
        case 0x8d07d0u: goto label_8d07d0;
        case 0x8d07d4u: goto label_8d07d4;
        case 0x8d07d8u: goto label_8d07d8;
        case 0x8d07dcu: goto label_8d07dc;
        case 0x8d07e0u: goto label_8d07e0;
        case 0x8d07e4u: goto label_8d07e4;
        case 0x8d07e8u: goto label_8d07e8;
        case 0x8d07ecu: goto label_8d07ec;
        case 0x8d07f0u: goto label_8d07f0;
        case 0x8d07f4u: goto label_8d07f4;
        case 0x8d07f8u: goto label_8d07f8;
        case 0x8d07fcu: goto label_8d07fc;
        case 0x8d0800u: goto label_8d0800;
        case 0x8d0804u: goto label_8d0804;
        case 0x8d0808u: goto label_8d0808;
        case 0x8d080cu: goto label_8d080c;
        case 0x8d0810u: goto label_8d0810;
        case 0x8d0814u: goto label_8d0814;
        case 0x8d0818u: goto label_8d0818;
        case 0x8d081cu: goto label_8d081c;
        case 0x8d0820u: goto label_8d0820;
        case 0x8d0824u: goto label_8d0824;
        case 0x8d0828u: goto label_8d0828;
        case 0x8d082cu: goto label_8d082c;
        case 0x8d0830u: goto label_8d0830;
        case 0x8d0834u: goto label_8d0834;
        case 0x8d0838u: goto label_8d0838;
        case 0x8d083cu: goto label_8d083c;
        case 0x8d0840u: goto label_8d0840;
        case 0x8d0844u: goto label_8d0844;
        case 0x8d0848u: goto label_8d0848;
        case 0x8d084cu: goto label_8d084c;
        case 0x8d0850u: goto label_8d0850;
        case 0x8d0854u: goto label_8d0854;
        case 0x8d0858u: goto label_8d0858;
        case 0x8d085cu: goto label_8d085c;
        case 0x8d0860u: goto label_8d0860;
        case 0x8d0864u: goto label_8d0864;
        case 0x8d0868u: goto label_8d0868;
        case 0x8d086cu: goto label_8d086c;
        case 0x8d0870u: goto label_8d0870;
        case 0x8d0874u: goto label_8d0874;
        case 0x8d0878u: goto label_8d0878;
        case 0x8d087cu: goto label_8d087c;
        case 0x8d0880u: goto label_8d0880;
        case 0x8d0884u: goto label_8d0884;
        case 0x8d0888u: goto label_8d0888;
        case 0x8d088cu: goto label_8d088c;
        case 0x8d0890u: goto label_8d0890;
        case 0x8d0894u: goto label_8d0894;
        case 0x8d0898u: goto label_8d0898;
        case 0x8d089cu: goto label_8d089c;
        case 0x8d08a0u: goto label_8d08a0;
        case 0x8d08a4u: goto label_8d08a4;
        case 0x8d08a8u: goto label_8d08a8;
        case 0x8d08acu: goto label_8d08ac;
        case 0x8d08b0u: goto label_8d08b0;
        case 0x8d08b4u: goto label_8d08b4;
        case 0x8d08b8u: goto label_8d08b8;
        case 0x8d08bcu: goto label_8d08bc;
        case 0x8d08c0u: goto label_8d08c0;
        case 0x8d08c4u: goto label_8d08c4;
        case 0x8d08c8u: goto label_8d08c8;
        case 0x8d08ccu: goto label_8d08cc;
        case 0x8d08d0u: goto label_8d08d0;
        case 0x8d08d4u: goto label_8d08d4;
        case 0x8d08d8u: goto label_8d08d8;
        case 0x8d08dcu: goto label_8d08dc;
        case 0x8d08e0u: goto label_8d08e0;
        case 0x8d08e4u: goto label_8d08e4;
        case 0x8d08e8u: goto label_8d08e8;
        case 0x8d08ecu: goto label_8d08ec;
        case 0x8d08f0u: goto label_8d08f0;
        case 0x8d08f4u: goto label_8d08f4;
        default: break;
    }

    ctx->pc = 0x8d0788u;

label_8d0788:
    // 0x8d0788: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x8d0788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_8d078c:
    // 0x8d078c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x8d078cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_8d0790:
    // 0x8d0790: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x8d0790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_8d0794:
    // 0x8d0794: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x8d0794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_8d0798:
    // 0x8d0798: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x8d0798u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_8d079c:
    // 0x8d079c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x8d079cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_8d07a0:
    // 0x8d07a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x8d07a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8d07a4:
    // 0x8d07a4: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x8d07a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
label_8d07a8:
    // 0x8d07a8: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x8d07a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
label_8d07ac:
    // 0x8d07ac: 0x10c20004  beq         $a2, $v0, . + 4 + (0x4 << 2)
label_8d07b0:
    if (ctx->pc == 0x8D07B0u) {
        ctx->pc = 0x8D07B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D07ACu;
        // 0x8d07b0: 0x8e510040  lw          $s1, 0x40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D07B4u;
        goto label_8d07b4;
    }
    ctx->pc = 0x8D07ACu;
    {
        const bool branch_taken_0x8d07ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x8D07B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D07ACu;
        // 0x8d07b0: 0x8e510040  lw          $s1, 0x40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d07ac) {
            ctx->pc = 0x8D07C0u;
            goto label_8d07c0;
        }
    }
    ctx->pc = 0x8D07B4u;
label_8d07b4:
    // 0x8d07b4: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x8d07b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_8d07b8:
    // 0x8d07b8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_8d07bc:
    if (ctx->pc == 0x8D07BCu) {
        ctx->pc = 0x8D07BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D07B8u;
        // 0x8d07bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D07C0u;
        goto label_8d07c0;
    }
    ctx->pc = 0x8D07B8u;
    {
        const bool branch_taken_0x8d07b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D07BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D07B8u;
        // 0x8d07bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d07b8) {
            ctx->pc = 0x8D07FCu;
            goto label_8d07fc;
        }
    }
    ctx->pc = 0x8D07C0u;
label_8d07c0:
    // 0x8d07c0: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x8d07c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_8d07c4:
    // 0x8d07c4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_8d07c8:
    if (ctx->pc == 0x8D07C8u) {
        ctx->pc = 0x8D07C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D07C4u;
        // 0x8d07c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D07CCu;
        goto label_8d07cc;
    }
    ctx->pc = 0x8D07C4u;
    {
        const bool branch_taken_0x8d07c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D07C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D07C4u;
        // 0x8d07c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d07c4) {
            ctx->pc = 0x8D07D8u;
            goto label_8d07d8;
        }
    }
    ctx->pc = 0x8D07CCu;
label_8d07cc:
    // 0x8d07cc: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x8d07ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_8d07d0:
    // 0x8d07d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d07d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d07d4:
    // 0x8d07d4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x8d07d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_8d07d8:
    // 0x8d07d8: 0xc234134  jal         func_8D04D0
label_8d07dc:
    if (ctx->pc == 0x8D07DCu) {
        ctx->pc = 0x8D07DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D07D8u;
        // 0x8d07dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D07E0u;
        goto label_8d07e0;
    }
    ctx->pc = 0x8D07D8u;
    SET_GPR_U32(ctx, 31, 0x8D07E0u);
    ctx->pc = 0x8D07DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D07D8u;
    // 0x8d07dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D04D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D04D0u, 0x8D07D8u, 0x8D07E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D07E0u;
label_8d07e0:
    // 0x8d07e0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_8d07e4:
    if (ctx->pc == 0x8D07E4u) {
        ctx->pc = 0x8D07E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D07E0u;
        // 0x8d07e4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D07E8u;
        goto label_8d07e8;
    }
    ctx->pc = 0x8D07E0u;
    {
        const bool branch_taken_0x8d07e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D07E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D07E0u;
        // 0x8d07e4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d07e0) {
            ctx->pc = 0x8D07F4u;
            goto label_8d07f4;
        }
    }
    ctx->pc = 0x8D07E8u;
label_8d07e8:
    // 0x8d07e8: 0xc23440e  jal         func_8D1038
label_8d07ec:
    if (ctx->pc == 0x8D07ECu) {
        ctx->pc = 0x8D07ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D07E8u;
        // 0x8d07ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D07F0u;
        goto label_8d07f0;
    }
    ctx->pc = 0x8D07E8u;
    SET_GPR_U32(ctx, 31, 0x8D07F0u);
    ctx->pc = 0x8D07ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D07E8u;
    // 0x8d07ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D1038u, 0x8D07E8u, 0x8D07F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D07F0u;
label_8d07f0:
    // 0x8d07f0: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x8d07f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_8d07f4:
    // 0x8d07f4: 0x1000001b  b           . + 4 + (0x1B << 2)
label_8d07f8:
    if (ctx->pc == 0x8D07F8u) {
        ctx->pc = 0x8D07F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D07F4u;
        // 0x8d07f8: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D07FCu;
        goto label_8d07fc;
    }
    ctx->pc = 0x8D07F4u;
    {
        const bool branch_taken_0x8d07f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D07F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D07F4u;
        // 0x8d07f8: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d07f4) {
            ctx->pc = 0x8D0864u;
            goto label_8d0864;
        }
    }
    ctx->pc = 0x8D07FCu;
label_8d07fc:
    // 0x8d07fc: 0xc234134  jal         func_8D04D0
label_8d0800:
    if (ctx->pc == 0x8D0800u) {
        ctx->pc = 0x8D0800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D07FCu;
        // 0x8d0800: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0804u;
        goto label_8d0804;
    }
    ctx->pc = 0x8D07FCu;
    SET_GPR_U32(ctx, 31, 0x8D0804u);
    ctx->pc = 0x8D0800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D07FCu;
    // 0x8d0800: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D04D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D04D0u, 0x8D07FCu, 0x8D0804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D0804u;
label_8d0804:
    // 0x8d0804: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8d0804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d0808:
    // 0x8d0808: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x8d0808u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8d080c:
    // 0x8d080c: 0x12400014  beqz        $s2, . + 4 + (0x14 << 2)
label_8d0810:
    if (ctx->pc == 0x8D0810u) {
        ctx->pc = 0x8D0810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D080Cu;
        // 0x8d0810: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0814u;
        goto label_8d0814;
    }
    ctx->pc = 0x8D080Cu;
    {
        const bool branch_taken_0x8d080c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D0810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D080Cu;
        // 0x8d0810: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d080c) {
            ctx->pc = 0x8D0860u;
            goto label_8d0860;
        }
    }
    ctx->pc = 0x8D0814u;
label_8d0814:
    // 0x8d0814: 0x8e460040  lw          $a2, 0x40($s2)
    ctx->pc = 0x8d0814u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
label_8d0818:
    // 0x8d0818: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
label_8d081c:
    if (ctx->pc == 0x8D081Cu) {
        ctx->pc = 0x8D081Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0818u;
        // 0x8d081c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0820u;
        goto label_8d0820;
    }
    ctx->pc = 0x8D0818u;
    {
        const bool branch_taken_0x8d0818 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D081Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0818u;
        // 0x8d081c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0818) {
            ctx->pc = 0x8D0864u;
            goto label_8d0864;
        }
    }
    ctx->pc = 0x8D0820u;
label_8d0820:
    // 0x8d0820: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x8d0820u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
label_8d0824:
    // 0x8d0824: 0x50e00010  beql        $a3, $zero, . + 4 + (0x10 << 2)
label_8d0828:
    if (ctx->pc == 0x8D0828u) {
        ctx->pc = 0x8D0828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0824u;
        // 0x8d0828: 0x8e220878  lw          $v0, 0x878($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D082Cu;
        goto label_8d082c;
    }
    ctx->pc = 0x8D0824u;
    {
        const bool branch_taken_0x8d0824 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d0824) {
            ctx->pc = 0x8D0828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D0824u;
            // 0x8d0828: 0x8e220878  lw          $v0, 0x878($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D0868u;
            goto label_8d0868;
        }
    }
    ctx->pc = 0x8D082Cu;
label_8d082c:
    // 0x8d082c: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x8d082cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_8d0830:
    // 0x8d0830: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x8d0830u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_8d0834:
    // 0x8d0834: 0x40e02d  daddu       $gp, $v0, $zero
    ctx->pc = 0x8d0834u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8d0838:
    // 0x8d0838: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x8d0838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_8d083c:
    // 0x8d083c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x8d083cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_8d0840:
    // 0x8d0840: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x8d0840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_8d0844:
    // 0x8d0844: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x8d0844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_8d0848:
    // 0x8d0848: 0x624018  mult        $t0, $v1, $v0
    ctx->pc = 0x8d0848u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
label_8d084c:
    // 0x8d084c: 0x1061821  addu        $v1, $t0, $a2
    ctx->pc = 0x8d084cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_8d0850:
    // 0x8d0850: 0xe0f809  jalr        $a3
label_8d0854:
    if (ctx->pc == 0x8D0854u) {
        ctx->pc = 0x8D0854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0850u;
        // 0x8d0854: 0x8c660010  lw          $a2, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0858u;
        goto label_8d0858;
    }
    ctx->pc = 0x8D0850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x8D0858u);
        ctx->pc = 0x8D0854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0850u;
        // 0x8d0854: 0x8c660010  lw          $a2, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0850u, 0x8D0858u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x8D0858u;
label_8d0858:
    // 0x8d0858: 0x380182d  daddu       $v1, $gp, $zero
    ctx->pc = 0x8d0858u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_8d085c:
    // 0x8d085c: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x8d085cu;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8d0860:
    // 0x8d0860: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x8d0860u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d0864:
    // 0x8d0864: 0x8e220878  lw          $v0, 0x878($s1)
    ctx->pc = 0x8d0864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2168)));
label_8d0868:
    // 0x8d0868: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
label_8d086c:
    if (ctx->pc == 0x8D086Cu) {
        ctx->pc = 0x8D086Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0868u;
        // 0x8d086c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0870u;
        goto label_8d0870;
    }
    ctx->pc = 0x8D0868u;
    {
        const bool branch_taken_0x8d0868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D086Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0868u;
        // 0x8d086c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0868) {
            ctx->pc = 0x8D08DCu;
            goto label_8d08dc;
        }
    }
    ctx->pc = 0x8D0870u;
label_8d0870:
    // 0x8d0870: 0x8e250128  lw          $a1, 0x128($s1)
    ctx->pc = 0x8d0870u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 296)));
label_8d0874:
    // 0x8d0874: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8d0874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8d0878:
    // 0x8d0878: 0xc234712  jal         func_8D1C48
label_8d087c:
    if (ctx->pc == 0x8D087Cu) {
        ctx->pc = 0x8D087Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0878u;
        // 0x8d087c: 0x8e260004  lw          $a2, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0880u;
        goto label_8d0880;
    }
    ctx->pc = 0x8D0878u;
    SET_GPR_U32(ctx, 31, 0x8D0880u);
    ctx->pc = 0x8D087Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D0878u;
    // 0x8d087c: 0x8e260004  lw          $a2, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D1C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D1C48u, 0x8D0878u, 0x8D0880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D0880u;
label_8d0880:
    // 0x8d0880: 0x8e230184  lw          $v1, 0x184($s1)
    ctx->pc = 0x8d0880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
label_8d0884:
    // 0x8d0884: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8d0884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_8d0888:
    // 0x8d0888: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
label_8d088c:
    if (ctx->pc == 0x8D088Cu) {
        ctx->pc = 0x8D088Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0888u;
        // 0x8d088c: 0x8e2300c0  lw          $v1, 0xC0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0890u;
        goto label_8d0890;
    }
    ctx->pc = 0x8D0888u;
    {
        const bool branch_taken_0x8d0888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x8d0888) {
            ctx->pc = 0x8D088Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D0888u;
            // 0x8d088c: 0x8e2300c0  lw          $v1, 0xC0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D08A8u;
            goto label_8d08a8;
        }
    }
    ctx->pc = 0x8D0890u;
label_8d0890:
    // 0x8d0890: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
label_8d0894:
    if (ctx->pc == 0x8D0894u) {
        ctx->pc = 0x8D0894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0890u;
        // 0x8d0894: 0x8e2300c0  lw          $v1, 0xC0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0898u;
        goto label_8d0898;
    }
    ctx->pc = 0x8D0890u;
    {
        const bool branch_taken_0x8d0890 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d0890) {
            ctx->pc = 0x8D0894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D0890u;
            // 0x8d0894: 0x8e2300c0  lw          $v1, 0xC0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D08A8u;
            goto label_8d08a8;
        }
    }
    ctx->pc = 0x8D0898u;
label_8d0898:
    // 0x8d0898: 0x8e220130  lw          $v0, 0x130($s1)
    ctx->pc = 0x8d0898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 304)));
label_8d089c:
    // 0x8d089c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x8d089cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_8d08a0:
    // 0x8d08a0: 0xae220130  sw          $v0, 0x130($s1)
    ctx->pc = 0x8d08a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 304), GPR_U32(ctx, 2));
label_8d08a4:
    // 0x8d08a4: 0x8e2300c0  lw          $v1, 0xC0($s1)
    ctx->pc = 0x8d08a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_8d08a8:
    // 0x8d08a8: 0x8e220128  lw          $v0, 0x128($s1)
    ctx->pc = 0x8d08a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 296)));
label_8d08ac:
    // 0x8d08ac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x8d08acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_8d08b0:
    // 0x8d08b0: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x8d08b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
label_8d08b4:
    // 0x8d08b4: 0x8e230130  lw          $v1, 0x130($s1)
    ctx->pc = 0x8d08b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 304)));
label_8d08b8:
    // 0x8d08b8: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
label_8d08bc:
    if (ctx->pc == 0x8D08BCu) {
        ctx->pc = 0x8D08BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D08B8u;
        // 0x8d08bc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D08C0u;
        goto label_8d08c0;
    }
    ctx->pc = 0x8D08B8u;
    {
        const bool branch_taken_0x8d08b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D08BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D08B8u;
        // 0x8d08bc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d08b8) {
            ctx->pc = 0x8D08DCu;
            goto label_8d08dc;
        }
    }
    ctx->pc = 0x8D08C0u;
label_8d08c0:
    // 0x8d08c0: 0x8e220128  lw          $v0, 0x128($s1)
    ctx->pc = 0x8d08c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 296)));
label_8d08c4:
    // 0x8d08c4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x8d08c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_8d08c8:
    // 0x8d08c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8d08c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_8d08cc:
    // 0x8d08cc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x8d08ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_8d08d0:
    // 0x8d08d0: 0xae220128  sw          $v0, 0x128($s1)
    ctx->pc = 0x8d08d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 296), GPR_U32(ctx, 2));
label_8d08d4:
    // 0x8d08d4: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x8d08d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_8d08d8:
    // 0x8d08d8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x8d08d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_8d08dc:
    // 0x8d08dc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x8d08dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_8d08e0:
    // 0x8d08e0: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x8d08e0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_8d08e4:
    // 0x8d08e4: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x8d08e4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_8d08e8:
    // 0x8d08e8: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x8d08e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_8d08ec:
    // 0x8d08ec: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x8d08ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_8d08f0:
    // 0x8d08f0: 0x3e00008  jr          $ra
label_8d08f4:
    if (ctx->pc == 0x8D08F4u) {
        ctx->pc = 0x8D08F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D08F0u;
        // 0x8d08f4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D08F8u;
        goto label_fallthrough_0x8d08f0;
    }
    ctx->pc = 0x8D08F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D08F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D08F0u;
        // 0x8d08f4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D08F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x8d08f0:
    ctx->pc = 0x8D08F8u;
}
