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

// Function: sub_002D0720
// Address: 0x2d0720 - 0x2d09f0
void sub_002D0720_0x2d0720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D0720_0x2d0720");
#endif

    switch (ctx->pc) {
        case 0x2d0764u: goto label_2d0764;
        case 0x2d0770u: goto label_2d0770;
        case 0x2d07a0u: goto label_2d07a0;
        case 0x2d07a4u: goto label_2d07a4;
        case 0x2d07c4u: goto label_2d07c4;
        case 0x2d07d4u: goto label_2d07d4;
        case 0x2d07e0u: goto label_2d07e0;
        case 0x2d07e8u: goto label_2d07e8;
        case 0x2d07f0u: goto label_2d07f0;
        case 0x2d07fcu: goto label_2d07fc;
        case 0x2d082cu: goto label_2d082c;
        case 0x2d0830u: goto label_2d0830;
        case 0x2d0850u: goto label_2d0850;
        case 0x2d0860u: goto label_2d0860;
        case 0x2d086cu: goto label_2d086c;
        case 0x2d0874u: goto label_2d0874;
        case 0x2d0880u: goto label_2d0880;
        case 0x2d0898u: goto label_2d0898;
        case 0x2d08a4u: goto label_2d08a4;
        case 0x2d08c0u: goto label_2d08c0;
        case 0x2d08c8u: goto label_2d08c8;
        case 0x2d08d0u: goto label_2d08d0;
        case 0x2d08dcu: goto label_2d08dc;
        case 0x2d0900u: goto label_2d0900;
        case 0x2d0910u: goto label_2d0910;
        case 0x2d091cu: goto label_2d091c;
        case 0x2d0934u: goto label_2d0934;
        case 0x2d093cu: goto label_2d093c;
        case 0x2d0944u: goto label_2d0944;
        case 0x2d0950u: goto label_2d0950;
        case 0x2d0958u: goto label_2d0958;
        case 0x2d097cu: goto label_2d097c;
        case 0x2d098cu: goto label_2d098c;
        case 0x2d0998u: goto label_2d0998;
        case 0x2d09b0u: goto label_2d09b0;
        case 0x2d09b8u: goto label_2d09b8;
        case 0x2d09c0u: goto label_2d09c0;
        case 0x2d09ccu: goto label_2d09cc;
        case 0x2d09d4u: goto label_2d09d4;
        default: break;
    }

    ctx->pc = 0x2d0720u;

    // 0x2d0720: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2d0720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2d0724: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2d0724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2d0728: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d0728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d072c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d072cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d0730: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d0730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d0734: 0x14a00066  bnez        $a1, . + 4 + (0x66 << 2)
    ctx->pc = 0x2D0734u;
    {
        const bool branch_taken_0x2d0734 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D0738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0734u;
        // 0x2d0738: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0734) {
            ctx->pc = 0x2D08D0u;
            goto label_2d08d0;
        }
    }
    ctx->pc = 0x2D073Cu;
    // 0x2d073c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2d073cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2d0740: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2d0740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d0744: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2d0744u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x2d0748: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2d0748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d074c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2d074cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d0750: 0x54620025  bnel        $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2D0750u;
    {
        const bool branch_taken_0x2d0750 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d0750) {
            ctx->pc = 0x2D0754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0750u;
            // 0x2d0754: 0x3c020065  lui         $v0, 0x65 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)101 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D07E8u;
            goto label_2d07e8;
        }
    }
    ctx->pc = 0x2D0758u;
    // 0x2d0758: 0x3c020065  lui         $v0, 0x65
    ctx->pc = 0x2d0758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)101 << 16));
    // 0x2d075c: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2D075Cu;
    SET_GPR_U32(ctx, 31, 0x2D0764u);
    ctx->pc = 0x2D0760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D075Cu;
    // 0x2d0760: 0x34440039  ori         $a0, $v0, 0x39 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2D075Cu, 0x2D0764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0764u;
label_2d0764:
    // 0x2d0764: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x2d0764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2d0768: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D0768u;
    {
        const bool branch_taken_0x2d0768 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D076Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0768u;
        // 0x2d076c: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0768) {
            ctx->pc = 0x2D078Cu;
            goto label_2d078c;
        }
    }
    ctx->pc = 0x2D0770u;
label_2d0770:
    // 0x2d0770: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x2d0770u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d0774: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2d0774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2d0778: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2d0778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2d077c: 0x0  nop
    ctx->pc = 0x2d077cu;
    // NOP
    // 0x2d0780: 0x0  nop
    ctx->pc = 0x2d0780u;
    // NOP
    // 0x2d0784: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D0784u;
    {
        const bool branch_taken_0x2d0784 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d0784) {
            ctx->pc = 0x2D0770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0770;
        }
    }
    ctx->pc = 0x2D078Cu;
label_2d078c:
    // 0x2d078c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d078cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d0790: 0x50800052  beql        $a0, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x2D0790u;
    {
        const bool branch_taken_0x2d0790 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d0790) {
            ctx->pc = 0x2D0794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0790u;
            // 0x2d0794: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D08DCu;
            goto label_2d08dc;
        }
    }
    ctx->pc = 0x2D0798u;
    // 0x2d0798: 0xc07a000  jal         func_1E8000
    ctx->pc = 0x2D0798u;
    SET_GPR_U32(ctx, 31, 0x2D07A0u);
    ctx->pc = 0x2D079Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0798u;
    // 0x2d079c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8000u, 0x2D0798u, 0x2D07A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D07A0u;
label_2d07a0:
    // 0x2d07a0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2d07a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d07a4:
    // 0x2d07a4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d07a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d07a8: 0x244256d0  addiu       $v0, $v0, 0x56D0
    ctx->pc = 0x2d07a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22224));
    // 0x2d07ac: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2d07acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2d07b0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d07b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d07b4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2d07b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d07b8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2d07b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d07bc: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D07BCu;
    SET_GPR_U32(ctx, 31, 0x2D07C4u);
    ctx->pc = 0x2D07C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D07BCu;
    // 0x2d07c0: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D07BCu, 0x2D07C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D07C4u;
label_2d07c4:
    // 0x2d07c4: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d07c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d07c8: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2d07c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2d07cc: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2D07CCu;
    SET_GPR_U32(ctx, 31, 0x2D07D4u);
    ctx->pc = 0x2D07D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D07CCu;
    // 0x2d07d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2D07CCu, 0x2D07D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D07D4u;
label_2d07d4:
    // 0x2d07d4: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d07d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d07d8: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D07D8u;
    SET_GPR_U32(ctx, 31, 0x2D07E0u);
    ctx->pc = 0x2D07DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D07D8u;
    // 0x2d07dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D07D8u, 0x2D07E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D07E0u;
label_2d07e0:
    // 0x2d07e0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2D07E0u;
    {
        const bool branch_taken_0x2d07e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D07E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D07E0u;
        // 0x2d07e4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d07e0) {
            ctx->pc = 0x2D0870u;
            goto label_2d0870;
        }
    }
    ctx->pc = 0x2D07E8u;
label_2d07e8:
    // 0x2d07e8: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2D07E8u;
    SET_GPR_U32(ctx, 31, 0x2D07F0u);
    ctx->pc = 0x2D07ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D07E8u;
    // 0x2d07ec: 0x3444003d  ori         $a0, $v0, 0x3D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2D07E8u, 0x2D07F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D07F0u;
label_2d07f0:
    // 0x2d07f0: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x2d07f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2d07f4: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D07F4u;
    {
        const bool branch_taken_0x2d07f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D07F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D07F4u;
        // 0x2d07f8: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d07f4) {
            ctx->pc = 0x2D0818u;
            goto label_2d0818;
        }
    }
    ctx->pc = 0x2D07FCu;
label_2d07fc:
    // 0x2d07fc: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x2d07fcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d0800: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2d0800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2d0804: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2d0804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2d0808: 0x0  nop
    ctx->pc = 0x2d0808u;
    // NOP
    // 0x2d080c: 0x0  nop
    ctx->pc = 0x2d080cu;
    // NOP
    // 0x2d0810: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D0810u;
    {
        const bool branch_taken_0x2d0810 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d0810) {
            ctx->pc = 0x2D07FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d07fc;
        }
    }
    ctx->pc = 0x2D0818u;
label_2d0818:
    // 0x2d0818: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d0818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d081c: 0x5080004e  beql        $a0, $zero, . + 4 + (0x4E << 2)
    ctx->pc = 0x2D081Cu;
    {
        const bool branch_taken_0x2d081c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d081c) {
            ctx->pc = 0x2D0820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D081Cu;
            // 0x2d0820: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0958u;
            goto label_2d0958;
        }
    }
    ctx->pc = 0x2D0824u;
    // 0x2d0824: 0xc07a000  jal         func_1E8000
    ctx->pc = 0x2D0824u;
    SET_GPR_U32(ctx, 31, 0x2D082Cu);
    ctx->pc = 0x2D0828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0824u;
    // 0x2d0828: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8000u, 0x2D0824u, 0x2D082Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D082Cu;
label_2d082c:
    // 0x2d082c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2d082cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d0830:
    // 0x2d0830: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d0830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d0834: 0x244256d0  addiu       $v0, $v0, 0x56D0
    ctx->pc = 0x2d0834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22224));
    // 0x2d0838: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2d0838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2d083c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d083cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d0840: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2d0840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d0844: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2d0844u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d0848: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D0848u;
    SET_GPR_U32(ctx, 31, 0x2D0850u);
    ctx->pc = 0x2D084Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0848u;
    // 0x2d084c: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D0848u, 0x2D0850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0850u;
label_2d0850:
    // 0x2d0850: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d0850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d0854: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x2d0854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2d0858: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2D0858u;
    SET_GPR_U32(ctx, 31, 0x2D0860u);
    ctx->pc = 0x2D085Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0858u;
    // 0x2d085c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2D0858u, 0x2D0860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0860u;
label_2d0860:
    // 0x2d0860: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d0860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d0864: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D0864u;
    SET_GPR_U32(ctx, 31, 0x2D086Cu);
    ctx->pc = 0x2D0868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0864u;
    // 0x2d0868: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D0864u, 0x2D086Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D086Cu;
label_2d086c:
    // 0x2d086c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d086cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d0870:
    // 0x2d0870: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x2d0870u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d0874:
    // 0x2d0874: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x2d0874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x2d0878: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D0878u;
    SET_GPR_U32(ctx, 31, 0x2D0880u);
    ctx->pc = 0x2D087Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0878u;
    // 0x2d087c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D0878u, 0x2D0880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0880u;
label_2d0880:
    // 0x2d0880: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2d0880u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2d0884: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2d0884u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d0888: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D0888u;
    {
        const bool branch_taken_0x2d0888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D088Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0888u;
        // 0x2d088c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0888) {
            ctx->pc = 0x2D0874u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0874;
        }
    }
    ctx->pc = 0x2D0890u;
    // 0x2d0890: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d0890u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0894: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x2d0894u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d0898:
    // 0x2d0898: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x2d0898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x2d089c: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D089Cu;
    SET_GPR_U32(ctx, 31, 0x2D08A4u);
    ctx->pc = 0x2D08A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D089Cu;
    // 0x2d08a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D089Cu, 0x2D08A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D08A4u;
label_2d08a4:
    // 0x2d08a4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2d08a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2d08a8: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2d08a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d08ac: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D08ACu;
    {
        const bool branch_taken_0x2d08ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D08B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D08ACu;
        // 0x2d08b0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d08ac) {
            ctx->pc = 0x2D0898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0898;
        }
    }
    ctx->pc = 0x2D08B4u;
    // 0x2d08b4: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x2d08b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2d08b8: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D08B8u;
    SET_GPR_U32(ctx, 31, 0x2D08C0u);
    ctx->pc = 0x2D08BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D08B8u;
    // 0x2d08bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D08B8u, 0x2D08C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D08C0u;
label_2d08c0:
    // 0x2d08c0: 0xc0b427c  jal         func_2D09F0
    ctx->pc = 0x2D08C0u;
    SET_GPR_U32(ctx, 31, 0x2D08C8u);
    ctx->pc = 0x2D08C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D08C0u;
    // 0x2d08c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D09F0u, 0x2D08C0u, 0x2D08C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D08C8u;
label_2d08c8:
    // 0x2d08c8: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x2D08C8u;
    {
        const bool branch_taken_0x2d08c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D08CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D08C8u;
        // 0x2d08cc: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d08c8) {
            ctx->pc = 0x2D09D8u;
            goto label_2d09d8;
        }
    }
    ctx->pc = 0x2D08D0u;
label_2d08d0:
    // 0x2d08d0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2d08d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2d08d4: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2D08D4u;
    {
        const bool branch_taken_0x2d08d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D08D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D08D4u;
        // 0x2d08d8: 0xae030008  sw          $v1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d08d4) {
            ctx->pc = 0x2D09D4u;
            goto label_2d09d4;
        }
    }
    ctx->pc = 0x2D08DCu;
label_2d08dc:
    // 0x2d08dc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d08dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d08e0: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2d08e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d08e4: 0x54830002  bnel        $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D08E4u;
    {
        const bool branch_taken_0x2d08e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d08e4) {
            ctx->pc = 0x2D08E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D08E4u;
            // 0x2d08e8: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D08F0u;
            goto label_2d08f0;
        }
    }
    ctx->pc = 0x2D08ECu;
    // 0x2d08ec: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x2d08ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_2d08f0:
    // 0x2d08f0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x2d08f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2d08f4: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x2d08f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2d08f8: 0xc07a034  jal         func_1E80D0
    ctx->pc = 0x2D08F8u;
    SET_GPR_U32(ctx, 31, 0x2D0900u);
    ctx->pc = 0x2D08FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D08F8u;
    // 0x2d08fc: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E80D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E80D0u, 0x2D08F8u, 0x2D0900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0900u;
label_2d0900:
    // 0x2d0900: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x2d0900u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x2d0904: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d0904u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d0908: 0xc079fc4  jal         func_1E7F10
    ctx->pc = 0x2D0908u;
    SET_GPR_U32(ctx, 31, 0x2D0910u);
    ctx->pc = 0x2D090Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0908u;
    // 0x2d090c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F10u, 0x2D0908u, 0x2D0910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0910u;
label_2d0910:
    // 0x2d0910: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d0910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d0914: 0xc079fb0  jal         func_1E7EC0
    ctx->pc = 0x2D0914u;
    SET_GPR_U32(ctx, 31, 0x2D091Cu);
    ctx->pc = 0x2D0918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0914u;
    // 0x2d0918: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7EC0u, 0x2D0914u, 0x2D091Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D091Cu;
label_2d091c:
    // 0x2d091c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2d091cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2d0920: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D0920u;
    {
        const bool branch_taken_0x2d0920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d0920) {
            ctx->pc = 0x2D0924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0920u;
            // 0x2d0924: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D093Cu;
            goto label_2d093c;
        }
    }
    ctx->pc = 0x2D0928u;
    // 0x2d0928: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d0928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d092c: 0xc081858  jal         func_206160
    ctx->pc = 0x2D092Cu;
    SET_GPR_U32(ctx, 31, 0x2D0934u);
    ctx->pc = 0x2D0930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D092Cu;
    // 0x2d0930: 0x27a5007c  addiu       $a1, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D092Cu, 0x2D0934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0934u;
label_2d0934:
    // 0x2d0934: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D0934u;
    {
        const bool branch_taken_0x2d0934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0934u;
        // 0x2d0938: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0934) {
            ctx->pc = 0x2D0948u;
            goto label_2d0948;
        }
    }
    ctx->pc = 0x2D093Cu;
label_2d093c:
    // 0x2d093c: 0xc081858  jal         func_206160
    ctx->pc = 0x2D093Cu;
    SET_GPR_U32(ctx, 31, 0x2D0944u);
    ctx->pc = 0x2D0940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D093Cu;
    // 0x2d0940: 0x27a5007c  addiu       $a1, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D093Cu, 0x2D0944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0944u;
label_2d0944:
    // 0x2d0944: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d0944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2d0948:
    // 0x2d0948: 0xc079fe0  jal         func_1E7F80
    ctx->pc = 0x2D0948u;
    SET_GPR_U32(ctx, 31, 0x2D0950u);
    ctx->pc = 0x2D094Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0948u;
    // 0x2d094c: 0x27a5007c  addiu       $a1, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F80u, 0x2D0948u, 0x2D0950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0950u;
label_2d0950:
    // 0x2d0950: 0x1000ff94  b           . + 4 + (-0x6C << 2)
    ctx->pc = 0x2D0950u;
    {
        const bool branch_taken_0x2d0950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0950u;
        // 0x2d0954: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0950) {
            ctx->pc = 0x2D07A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d07a4;
        }
    }
    ctx->pc = 0x2D0958u;
label_2d0958:
    // 0x2d0958: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d0958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d095c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2d095cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d0960: 0x54830002  bnel        $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D0960u;
    {
        const bool branch_taken_0x2d0960 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d0960) {
            ctx->pc = 0x2D0964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0960u;
            // 0x2d0964: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D096Cu;
            goto label_2d096c;
        }
    }
    ctx->pc = 0x2D0968u;
    // 0x2d0968: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x2d0968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_2d096c:
    // 0x2d096c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x2d096cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2d0970: 0x27a60068  addiu       $a2, $sp, 0x68
    ctx->pc = 0x2d0970u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2d0974: 0xc07a034  jal         func_1E80D0
    ctx->pc = 0x2D0974u;
    SET_GPR_U32(ctx, 31, 0x2D097Cu);
    ctx->pc = 0x2D0978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0974u;
    // 0x2d0978: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E80D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E80D0u, 0x2D0974u, 0x2D097Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D097Cu;
label_2d097c:
    // 0x2d097c: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x2d097cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x2d0980: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d0980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d0984: 0xc079fc4  jal         func_1E7F10
    ctx->pc = 0x2D0984u;
    SET_GPR_U32(ctx, 31, 0x2D098Cu);
    ctx->pc = 0x2D0988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0984u;
    // 0x2d0988: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F10u, 0x2D0984u, 0x2D098Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D098Cu;
label_2d098c:
    // 0x2d098c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d098cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2d0990: 0xc079fb0  jal         func_1E7EC0
    ctx->pc = 0x2D0990u;
    SET_GPR_U32(ctx, 31, 0x2D0998u);
    ctx->pc = 0x2D0994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0990u;
    // 0x2d0994: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7EC0u, 0x2D0990u, 0x2D0998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0998u;
label_2d0998:
    // 0x2d0998: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2d0998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2d099c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D099Cu;
    {
        const bool branch_taken_0x2d099c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d099c) {
            ctx->pc = 0x2D09A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D099Cu;
            // 0x2d09a0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D09B8u;
            goto label_2d09b8;
        }
    }
    ctx->pc = 0x2D09A4u;
    // 0x2d09a4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d09a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d09a8: 0xc081858  jal         func_206160
    ctx->pc = 0x2D09A8u;
    SET_GPR_U32(ctx, 31, 0x2D09B0u);
    ctx->pc = 0x2D09ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D09A8u;
    // 0x2d09ac: 0x27a50078  addiu       $a1, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D09A8u, 0x2D09B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D09B0u;
label_2d09b0:
    // 0x2d09b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D09B0u;
    {
        const bool branch_taken_0x2d09b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D09B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D09B0u;
        // 0x2d09b4: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d09b0) {
            ctx->pc = 0x2D09C4u;
            goto label_2d09c4;
        }
    }
    ctx->pc = 0x2D09B8u;
label_2d09b8:
    // 0x2d09b8: 0xc081858  jal         func_206160
    ctx->pc = 0x2D09B8u;
    SET_GPR_U32(ctx, 31, 0x2D09C0u);
    ctx->pc = 0x2D09BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D09B8u;
    // 0x2d09bc: 0x27a50078  addiu       $a1, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D09B8u, 0x2D09C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D09C0u;
label_2d09c0:
    // 0x2d09c0: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2d09c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2d09c4:
    // 0x2d09c4: 0xc079fe0  jal         func_1E7F80
    ctx->pc = 0x2D09C4u;
    SET_GPR_U32(ctx, 31, 0x2D09CCu);
    ctx->pc = 0x2D09C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D09C4u;
    // 0x2d09c8: 0x27a50078  addiu       $a1, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F80u, 0x2D09C4u, 0x2D09CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D09CCu;
label_2d09cc:
    // 0x2d09cc: 0x1000ff98  b           . + 4 + (-0x68 << 2)
    ctx->pc = 0x2D09CCu;
    {
        const bool branch_taken_0x2d09cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D09D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D09CCu;
        // 0x2d09d0: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d09cc) {
            ctx->pc = 0x2D0830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0830;
        }
    }
    ctx->pc = 0x2D09D4u;
label_2d09d4:
    // 0x2d09d4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2d09d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2d09d8:
    // 0x2d09d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d09d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d09dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d09dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d09e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d09e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d09e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D09E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D09E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D09E4u;
        // 0x2d09e8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D09E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D09ECu;
    // 0x2d09ec: 0x0  nop
    ctx->pc = 0x2d09ecu;
    // NOP
    ctx->pc = 0x2d09f0u;
}
