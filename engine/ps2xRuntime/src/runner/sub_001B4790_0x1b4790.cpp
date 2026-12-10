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

// Function: sub_001B4790
// Address: 0x1b4790 - 0x1b49c0
void sub_001B4790_0x1b4790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4790_0x1b4790");
#endif

    switch (ctx->pc) {
        case 0x1b47e4u: goto label_1b47e4;
        case 0x1b47f0u: goto label_1b47f0;
        case 0x1b4800u: goto label_1b4800;
        case 0x1b4808u: goto label_1b4808;
        case 0x1b4820u: goto label_1b4820;
        case 0x1b4828u: goto label_1b4828;
        case 0x1b4868u: goto label_1b4868;
        case 0x1b4874u: goto label_1b4874;
        case 0x1b487cu: goto label_1b487c;
        case 0x1b4884u: goto label_1b4884;
        case 0x1b489cu: goto label_1b489c;
        case 0x1b48a8u: goto label_1b48a8;
        case 0x1b48b4u: goto label_1b48b4;
        case 0x1b48c8u: goto label_1b48c8;
        case 0x1b48d8u: goto label_1b48d8;
        case 0x1b48e0u: goto label_1b48e0;
        case 0x1b48f0u: goto label_1b48f0;
        case 0x1b48fcu: goto label_1b48fc;
        case 0x1b4918u: goto label_1b4918;
        case 0x1b493cu: goto label_1b493c;
        case 0x1b4948u: goto label_1b4948;
        case 0x1b4950u: goto label_1b4950;
        case 0x1b4968u: goto label_1b4968;
        case 0x1b4978u: goto label_1b4978;
        case 0x1b4984u: goto label_1b4984;
        case 0x1b498cu: goto label_1b498c;
        default: break;
    }

    ctx->pc = 0x1b4790u;

    // 0x1b4790: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1b4790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1b4794: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1b4794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1b4798: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1b4798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1b479c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1b479cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1b47a0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1b47a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1b47a4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1b47a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1b47a8: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1b47a8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b47ac: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b47acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b47b0: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1b47b0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b47b4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b47b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b47b8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1b47b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b47bc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b47bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b47c0: 0x3c140038  lui         $s4, 0x38
    ctx->pc = 0x1b47c0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)56 << 16));
    // 0x1b47c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b47c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b47c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b47c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b47cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b47ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b47d0: 0x8c5eaba4  lw          $fp, -0x545C($v0)
    ctx->pc = 0x1b47d0u;
    SET_GPR_S32(ctx, 30, (int32_t)FAST_READ32(0x37ABA4u));
    // 0x1b47d4: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1b47d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1b47d8: 0x8c42ab70  lw          $v0, -0x5490($v0)
    ctx->pc = 0x1b47d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x37AB70u));
    // 0x1b47dc: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1B47DCu;
    {
        const bool branch_taken_0x1b47dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B47E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B47DCu;
        // 0x1b47e0: 0x2694ab70  addiu       $s4, $s4, -0x5490 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294945648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b47dc) {
            ctx->pc = 0x1B48A8u;
            goto label_1b48a8;
        }
    }
    ctx->pc = 0x1B47E4u;
label_1b47e4:
    // 0x1b47e4: 0x13c0004c  beqz        $fp, . + 4 + (0x4C << 2)
    ctx->pc = 0x1B47E4u;
    {
        const bool branch_taken_0x1b47e4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b47e4) {
            ctx->pc = 0x1B4918u;
            goto label_1b4918;
        }
    }
    ctx->pc = 0x1B47ECu;
    // 0x1b47ec: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x1b47ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1b47f0:
    // 0x1b47f0: 0x10800057  beqz        $a0, . + 4 + (0x57 << 2)
    ctx->pc = 0x1B47F0u;
    {
        const bool branch_taken_0x1b47f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b47f0) {
            ctx->pc = 0x1B4950u;
            goto label_1b4950;
        }
    }
    ctx->pc = 0x1B47F8u;
    // 0x1b47f8: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B47F8u;
    SET_GPR_U32(ctx, 31, 0x1B4800u);
    ctx->pc = 0x1B47FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B47F8u;
    // 0x1b47fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B47F8u, 0x1B4800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4800u;
label_1b4800:
    // 0x1b4800: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x1B4800u;
    {
        const bool branch_taken_0x1b4800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4800u;
        // 0x1b4804: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4800) {
            ctx->pc = 0x1B4954u;
            goto label_1b4954;
        }
    }
    ctx->pc = 0x1B4808u;
label_1b4808:
    // 0x1b4808: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B4808u;
    {
        const bool branch_taken_0x1b4808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4808) {
            ctx->pc = 0x1B4820u;
            goto label_1b4820;
        }
    }
    ctx->pc = 0x1B4810u;
    // 0x1b4810: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1b4810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1b4814: 0x10550002  beq         $v0, $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B4814u;
    {
        const bool branch_taken_0x1b4814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x1b4814) {
            ctx->pc = 0x1B4820u;
            goto label_1b4820;
        }
    }
    ctx->pc = 0x1B481Cu;
    // 0x1b481c: 0xae150020  sw          $s5, 0x20($s0)
    ctx->pc = 0x1b481cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 21));
label_1b4820:
    // 0x1b4820: 0xc06cf54  jal         func_1B3D50
    ctx->pc = 0x1B4820u;
    SET_GPR_U32(ctx, 31, 0x1B4828u);
    ctx->pc = 0x1B4824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4820u;
    // 0x1b4824: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3D50u, 0x1B4820u, 0x1B4828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4828u;
label_1b4828:
    // 0x1b4828: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1b4828u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1b482c: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1b482cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1b4830: 0x8c63aba4  lw          $v1, -0x545C($v1)
    ctx->pc = 0x1b4830u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x37ABA4u));
    // 0x1b4834: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1B4834u;
    {
        const bool branch_taken_0x1b4834 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4834u;
        // 0x1b4838: 0x2610ab70  addiu       $s0, $s0, -0x5490 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4834) {
            ctx->pc = 0x1B4888u;
            goto label_1b4888;
        }
    }
    ctx->pc = 0x1B483Cu;
    // 0x1b483c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x1b483cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1b4840: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b4840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b4844: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B4844u;
    {
        const bool branch_taken_0x1b4844 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b4844) {
            ctx->pc = 0x1B4868u;
            goto label_1b4868;
        }
    }
    ctx->pc = 0x1B484Cu;
    // 0x1b484c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b484cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4850: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B4850u;
    {
        const bool branch_taken_0x1b4850 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b4850) {
            ctx->pc = 0x1B4868u;
            goto label_1b4868;
        }
    }
    ctx->pc = 0x1B4858u;
    // 0x1b4858: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B4858u;
    {
        const bool branch_taken_0x1b4858 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4858) {
            ctx->pc = 0x1B4868u;
            goto label_1b4868;
        }
    }
    ctx->pc = 0x1B4860u;
    // 0x1b4860: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1B4860u;
    {
        const bool branch_taken_0x1b4860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4860u;
        // 0x1b4864: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4860) {
            ctx->pc = 0x1B487Cu;
            goto label_1b487c;
        }
    }
    ctx->pc = 0x1B4868u;
label_1b4868:
    // 0x1b4868: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1b4868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b486c: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B486Cu;
    SET_GPR_U32(ctx, 31, 0x1B4874u);
    ctx->pc = 0x1B4870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B486Cu;
    // 0x1b4870: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B486Cu, 0x1B4874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4874u;
label_1b4874:
    // 0x1b4874: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B4874u;
    {
        const bool branch_taken_0x1b4874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4874u;
        // 0x1b4878: 0xa216002c  sb          $s6, 0x2C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4874) {
            ctx->pc = 0x1B4888u;
            goto label_1b4888;
        }
    }
    ctx->pc = 0x1B487Cu;
label_1b487c:
    // 0x1b487c: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B487Cu;
    SET_GPR_U32(ctx, 31, 0x1B4884u);
    ctx->pc = 0x1B4880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B487Cu;
    // 0x1b4880: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B487Cu, 0x1B4884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4884u;
label_1b4884:
    // 0x1b4884: 0xa216002c  sb          $s6, 0x2C($s0)
    ctx->pc = 0x1b4884u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 22));
label_1b4888:
    // 0x1b4888: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1b4888u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1b488c: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1b488cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1b4890: 0x8c63aba4  lw          $v1, -0x545C($v1)
    ctx->pc = 0x1b4890u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x37ABA4u));
    // 0x1b4894: 0x14600038  bnez        $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x1B4894u;
    {
        const bool branch_taken_0x1b4894 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4894u;
        // 0x1b4898: 0x2610ab70  addiu       $s0, $s0, -0x5490 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4894) {
            ctx->pc = 0x1B4978u;
            goto label_1b4978;
        }
    }
    ctx->pc = 0x1B489Cu;
label_1b489c:
    // 0x1b489c: 0x8e830034  lw          $v1, 0x34($s4)
    ctx->pc = 0x1b489cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
    // 0x1b48a0: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x1B48A0u;
    {
        const bool branch_taken_0x1b48a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B48A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B48A0u;
        // 0x1b48a4: 0xa283002f  sb          $v1, 0x2F($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 47), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b48a0) {
            ctx->pc = 0x1B498Cu;
            goto label_1b498c;
        }
    }
    ctx->pc = 0x1B48A8u;
label_1b48a8:
    // 0x1b48a8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1b48a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1b48ac: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x1B48ACu;
    SET_GPR_U32(ctx, 31, 0x1B48B4u);
    ctx->pc = 0x1B48B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B48ACu;
    // 0x1b48b0: 0x3444002b  ori         $a0, $v0, 0x2B (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x1B48ACu, 0x1B48B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B48B4u;
label_1b48b4:
    // 0x1b48b4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1b48b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b48b8: 0x1260ffca  beqz        $s3, . + 4 + (-0x36 << 2)
    ctx->pc = 0x1B48B8u;
    {
        const bool branch_taken_0x1b48b8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b48b8) {
            ctx->pc = 0x1B47E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b47e4;
        }
    }
    ctx->pc = 0x1B48C0u;
    // 0x1b48c0: 0xc072ce8  jal         func_1CB3A0
    ctx->pc = 0x1B48C0u;
    SET_GPR_U32(ctx, 31, 0x1B48C8u);
    ctx->pc = 0x1B48C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B48C0u;
    // 0x1b48c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB3A0u, 0x1B48C0u, 0x1B48C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B48C8u;
label_1b48c8:
    // 0x1b48c8: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1b48c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1b48cc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b48ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b48d0: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x1b48d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b48d4: 0x2610abb0  addiu       $s0, $s0, -0x5450
    ctx->pc = 0x1b48d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945712));
label_1b48d8:
    // 0x1b48d8: 0xc0738fc  jal         func_1CE3F0
    ctx->pc = 0x1B48D8u;
    SET_GPR_U32(ctx, 31, 0x1B48E0u);
    ctx->pc = 0x1B48DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B48D8u;
    // 0x1b48dc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3F0u, 0x1B48D8u, 0x1B48E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B48E0u;
label_1b48e0:
    // 0x1b48e0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1b48e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1b48e4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1b48e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b48e8: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x1B48E8u;
    SET_GPR_U32(ctx, 31, 0x1B48F0u);
    ctx->pc = 0x1B48ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B48E8u;
    // 0x1b48ec: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x1B48E8u, 0x1B48F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B48F0u;
label_1b48f0:
    // 0x1b48f0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1b48f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b48f4: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B48F4u;
    SET_GPR_U32(ctx, 31, 0x1B48FCu);
    ctx->pc = 0x1B48F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B48F4u;
    // 0x1b48f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B48F4u, 0x1B48FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B48FCu;
label_1b48fc:
    // 0x1b48fc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b48fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b4900: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1b4900u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1b4904: 0x2a420004  slti        $v0, $s2, 0x4
    ctx->pc = 0x1b4904u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b4908: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1B4908u;
    {
        const bool branch_taken_0x1b4908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4908u;
        // 0x1b490c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4908) {
            ctx->pc = 0x1B48D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b48d8;
        }
    }
    ctx->pc = 0x1B4910u;
    // 0x1b4910: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x1B4910u;
    {
        const bool branch_taken_0x1b4910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4910) {
            ctx->pc = 0x1B47E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b47e4;
        }
    }
    ctx->pc = 0x1B4918u;
label_1b4918:
    // 0x1b4918: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1b4918u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1b491c: 0x3c09003b  lui         $t1, 0x3B
    ctx->pc = 0x1b491cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)59 << 16));
    // 0x1b4920: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b4920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4924: 0x24a549c0  addiu       $a1, $a1, 0x49C0
    ctx->pc = 0x1b4924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18880));
    // 0x1b4928: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b4928u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b492c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b492cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4930: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b4930u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4934: 0xc06dde0  jal         func_1B7780
    ctx->pc = 0x1B4934u;
    SET_GPR_U32(ctx, 31, 0x1B493Cu);
    ctx->pc = 0x1B4938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4934u;
    // 0x1b4938: 0x25293ac0  addiu       $t1, $t1, 0x3AC0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 15040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7780u, 0x1B4934u, 0x1B493Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B493Cu;
label_1b493c:
    // 0x1b493c: 0xae82001c  sw          $v0, 0x1C($s4)
    ctx->pc = 0x1b493cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 2));
    // 0x1b4940: 0xc06dd3c  jal         func_1B74F0
    ctx->pc = 0x1B4940u;
    SET_GPR_U32(ctx, 31, 0x1B4948u);
    ctx->pc = 0x1B4944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4940u;
    // 0x1b4944: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74F0u, 0x1B4940u, 0x1B4948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4948u;
label_1b4948:
    // 0x1b4948: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    ctx->pc = 0x1B4948u;
    {
        const bool branch_taken_0x1b4948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4948u;
        // 0x1b494c: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4948) {
            ctx->pc = 0x1B47F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b47f0;
        }
    }
    ctx->pc = 0x1B4950u;
label_1b4950:
    // 0x1b4950: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b4950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b4954:
    // 0x1b4954: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1b4954u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1b4958: 0xae820034  sw          $v0, 0x34($s4)
    ctx->pc = 0x1b4958u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
    // 0x1b495c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1b495cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4960: 0xc06cf84  jal         func_1B3E10
    ctx->pc = 0x1B4960u;
    SET_GPR_U32(ctx, 31, 0x1B4968u);
    ctx->pc = 0x1B4964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4960u;
    // 0x1b4964: 0x2610ab70  addiu       $s0, $s0, -0x5490 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3E10u, 0x1B4960u, 0x1B4968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4968u;
label_1b4968:
    // 0x1b4968: 0x1040ffad  beqz        $v0, . + 4 + (-0x53 << 2)
    ctx->pc = 0x1B4968u;
    {
        const bool branch_taken_0x1b4968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4968) {
            ctx->pc = 0x1B4820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4820;
        }
    }
    ctx->pc = 0x1B4970u;
    // 0x1b4970: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x1B4970u;
    {
        const bool branch_taken_0x1b4970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4970u;
        // 0x1b4974: 0x8e020034  lw          $v0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4970) {
            ctx->pc = 0x1B4808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4808;
        }
    }
    ctx->pc = 0x1B4978u;
label_1b4978:
    // 0x1b4978: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1b4978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1b497c: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B497Cu;
    SET_GPR_U32(ctx, 31, 0x1B4984u);
    ctx->pc = 0x1B4980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B497Cu;
    // 0x1b4980: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B497Cu, 0x1B4984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4984u;
label_1b4984:
    // 0x1b4984: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x1B4984u;
    {
        const bool branch_taken_0x1b4984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4984u;
        // 0x1b4988: 0xa200002d  sb          $zero, 0x2D($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 45), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4984) {
            ctx->pc = 0x1B489Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b489c;
        }
    }
    ctx->pc = 0x1B498Cu;
label_1b498c:
    // 0x1b498c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1b498cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b4990: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1b4990u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b4994: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1b4994u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b4998: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1b4998u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b499c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b499cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b49a0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b49a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b49a4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b49a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b49a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b49a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b49ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b49acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b49b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b49b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b49b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B49B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B49B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B49B4u;
        // 0x1b49b8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B49B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B49BCu;
    // 0x1b49bc: 0x0  nop
    ctx->pc = 0x1b49bcu;
    // NOP
    ctx->pc = 0x1b49c0u;
}
