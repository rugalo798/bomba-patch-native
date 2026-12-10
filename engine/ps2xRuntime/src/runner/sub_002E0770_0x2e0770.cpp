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

// Function: sub_002E0770
// Address: 0x2e0770 - 0x2e0a40
void sub_002E0770_0x2e0770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E0770_0x2e0770");
#endif

    switch (ctx->pc) {
        case 0x2e07a4u: goto label_2e07a4;
        case 0x2e07d0u: goto label_2e07d0;
        case 0x2e07e8u: goto label_2e07e8;
        case 0x2e07f4u: goto label_2e07f4;
        case 0x2e0808u: goto label_2e0808;
        case 0x2e0844u: goto label_2e0844;
        case 0x2e0850u: goto label_2e0850;
        case 0x2e0858u: goto label_2e0858;
        case 0x2e086cu: goto label_2e086c;
        case 0x2e0898u: goto label_2e0898;
        case 0x2e089cu: goto label_2e089c;
        case 0x2e08a0u: goto label_2e08a0;
        case 0x2e08acu: goto label_2e08ac;
        case 0x2e08b8u: goto label_2e08b8;
        case 0x2e08c8u: goto label_2e08c8;
        case 0x2e08d0u: goto label_2e08d0;
        case 0x2e08d8u: goto label_2e08d8;
        case 0x2e08ecu: goto label_2e08ec;
        case 0x2e0910u: goto label_2e0910;
        case 0x2e0920u: goto label_2e0920;
        case 0x2e0928u: goto label_2e0928;
        case 0x2e094cu: goto label_2e094c;
        case 0x2e0964u: goto label_2e0964;
        case 0x2e098cu: goto label_2e098c;
        case 0x2e0994u: goto label_2e0994;
        case 0x2e09a4u: goto label_2e09a4;
        case 0x2e09b0u: goto label_2e09b0;
        case 0x2e09b8u: goto label_2e09b8;
        case 0x2e09c8u: goto label_2e09c8;
        case 0x2e09d4u: goto label_2e09d4;
        case 0x2e09e0u: goto label_2e09e0;
        case 0x2e09fcu: goto label_2e09fc;
        case 0x2e0a08u: goto label_2e0a08;
        case 0x2e0a10u: goto label_2e0a10;
        default: break;
    }

    ctx->pc = 0x2e0770u;

    // 0x2e0770: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2e0770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2e0774: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2e0774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2e0778: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2e0778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2e077c: 0x27a30098  addiu       $v1, $sp, 0x98
    ctx->pc = 0x2e077cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x2e0780: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2e0780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2e0784: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2e0784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2e0788: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2e0788u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e078c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2e078cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2e0790: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2e0790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2e0794: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2e0794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2e0798: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2e0798u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2e079c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2E079Cu;
    {
        const bool branch_taken_0x2e079c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E07A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E079Cu;
        // 0x2e07a0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e079c) {
            ctx->pc = 0x2E07C0u;
            goto label_2e07c0;
        }
    }
    ctx->pc = 0x2E07A4u;
label_2e07a4:
    // 0x2e07a4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2e07a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2e07a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e07a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2e07ac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e07acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2e07b0: 0x0  nop
    ctx->pc = 0x2e07b0u;
    // NOP
    // 0x2e07b4: 0x0  nop
    ctx->pc = 0x2e07b4u;
    // NOP
    // 0x2e07b8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2E07B8u;
    {
        const bool branch_taken_0x2e07b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e07b8) {
            ctx->pc = 0x2E07A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e07a4;
        }
    }
    ctx->pc = 0x2E07C0u;
label_2e07c0:
    // 0x2e07c0: 0x26840010  addiu       $a0, $s4, 0x10
    ctx->pc = 0x2e07c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x2e07c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e07c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e07c8: 0xc0b6654  jal         func_2D9950
    ctx->pc = 0x2E07C8u;
    SET_GPR_U32(ctx, 31, 0x2E07D0u);
    ctx->pc = 0x2E07CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E07C8u;
    // 0x2e07cc: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9950u, 0x2E07C8u, 0x2E07D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E07D0u;
label_2e07d0:
    // 0x2e07d0: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x2e07d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x2e07d4: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x2e07d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2e07d8: 0xafa0008c  sw          $zero, 0x8C($sp)
    ctx->pc = 0x2e07d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
    // 0x2e07dc: 0x8e8400a8  lw          $a0, 0xA8($s4)
    ctx->pc = 0x2e07dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 168)));
    // 0x2e07e0: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2E07E0u;
    SET_GPR_U32(ctx, 31, 0x2E07E8u);
    ctx->pc = 0x2E07E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E07E0u;
    // 0x2e07e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2E07E0u, 0x2E07E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E07E8u;
label_2e07e8:
    // 0x2e07e8: 0x26840010  addiu       $a0, $s4, 0x10
    ctx->pc = 0x2e07e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x2e07ec: 0xc0b65f8  jal         func_2D97E0
    ctx->pc = 0x2E07ECu;
    SET_GPR_U32(ctx, 31, 0x2E07F4u);
    ctx->pc = 0x2E07F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E07ECu;
    // 0x2e07f0: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D97E0u, 0x2E07ECu, 0x2E07F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E07F4u;
label_2e07f4:
    // 0x2e07f4: 0x82880004  lb          $t0, 0x4($s4)
    ctx->pc = 0x2e07f4u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x2e07f8: 0xc7ac00a0  lwc1        $f12, 0xA0($sp)
    ctx->pc = 0x2e07f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2e07fc: 0x27a30090  addiu       $v1, $sp, 0x90
    ctx->pc = 0x2e07fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2e0800: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2E0800u;
    {
        const bool branch_taken_0x2e0800 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0800u;
        // 0x2e0804: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0800) {
            ctx->pc = 0x2E0824u;
            goto label_2e0824;
        }
    }
    ctx->pc = 0x2E0808u;
label_2e0808:
    // 0x2e0808: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2e0808u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2e080c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e080cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2e0810: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2e0814: 0x0  nop
    ctx->pc = 0x2e0814u;
    // NOP
    // 0x2e0818: 0x0  nop
    ctx->pc = 0x2e0818u;
    // NOP
    // 0x2e081c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2E081Cu;
    {
        const bool branch_taken_0x2e081c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e081c) {
            ctx->pc = 0x2E0808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e0808;
        }
    }
    ctx->pc = 0x2E0824u;
label_2e0824:
    // 0x2e0824: 0x1088c0  sll         $s1, $s0, 3
    ctx->pc = 0x2e0824u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2e0828: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x2e0828u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2e082c: 0x2341021  addu        $v0, $s1, $s4
    ctx->pc = 0x2e082cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x2e0830: 0x27a70098  addiu       $a3, $sp, 0x98
    ctx->pc = 0x2e0830u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x2e0834: 0x8c4400b8  lw          $a0, 0xB8($v0)
    ctx->pc = 0x2e0834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 184)));
    // 0x2e0838: 0x8c4500bc  lw          $a1, 0xBC($v0)
    ctx->pc = 0x2e0838u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
    // 0x2e083c: 0xc0b6f34  jal         func_2DBCD0
    ctx->pc = 0x2E083Cu;
    SET_GPR_U32(ctx, 31, 0x2E0844u);
    ctx->pc = 0x2E0840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E083Cu;
    // 0x2e0840: 0x245000bc  addiu       $s0, $v0, 0xBC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBCD0u, 0x2E083Cu, 0x2E0844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0844u;
label_2e0844:
    // 0x2e0844: 0x26840010  addiu       $a0, $s4, 0x10
    ctx->pc = 0x2e0844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x2e0848: 0xc0b67f4  jal         func_2D9FD0
    ctx->pc = 0x2E0848u;
    SET_GPR_U32(ctx, 31, 0x2E0850u);
    ctx->pc = 0x2E084Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0848u;
    // 0x2e084c: 0x27a50098  addiu       $a1, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9FD0u, 0x2E0848u, 0x2E0850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0850u;
label_2e0850:
    // 0x2e0850: 0xc0b66fc  jal         func_2D9BF0
    ctx->pc = 0x2E0850u;
    SET_GPR_U32(ctx, 31, 0x2E0858u);
    ctx->pc = 0x2E0854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0850u;
    // 0x2e0854: 0x26840010  addiu       $a0, $s4, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9BF0u, 0x2E0850u, 0x2E0858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0858u;
label_2e0858:
    // 0x2e0858: 0x8e8400b0  lw          $a0, 0xB0($s4)
    ctx->pc = 0x2e0858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 176)));
    // 0x2e085c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E085Cu;
    {
        const bool branch_taken_0x2e085c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e085c) {
            ctx->pc = 0x2E0870u;
            goto label_2e0870;
        }
    }
    ctx->pc = 0x2E0864u;
    // 0x2e0864: 0xc06d500  jal         func_1B5400
    ctx->pc = 0x2E0864u;
    SET_GPR_U32(ctx, 31, 0x2E086Cu);
    ctx->pc = 0x1B5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5400u, 0x2E0864u, 0x2E086Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E086Cu;
label_2e086c:
    // 0x2e086c: 0xae8000b0  sw          $zero, 0xB0($s4)
    ctx->pc = 0x2e086cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 176), GPR_U32(ctx, 0));
label_2e0870:
    // 0x2e0870: 0xc7a100a4  lwc1        $f1, 0xA4($sp)
    ctx->pc = 0x2e0870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e0874: 0xc7a0009c  lwc1        $f0, 0x9C($sp)
    ctx->pc = 0x2e0874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e0878: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2e0878u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e087c: 0x45030014  bc1tl       . + 4 + (0x14 << 2)
    ctx->pc = 0x2E087Cu;
    {
        const bool branch_taken_0x2e087c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e087c) {
            ctx->pc = 0x2E0880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E087Cu;
            // 0x2e0880: 0x26840010  addiu       $a0, $s4, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E08D0u;
            goto label_2e08d0;
        }
    }
    ctx->pc = 0x2E0884u;
    // 0x2e0884: 0x8e8400b4  lw          $a0, 0xB4($s4)
    ctx->pc = 0x2e0884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 180)));
    // 0x2e0888: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E0888u;
    {
        const bool branch_taken_0x2e0888 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0888) {
            ctx->pc = 0x2E089Cu;
            goto label_2e089c;
        }
    }
    ctx->pc = 0x2E0890u;
    // 0x2e0890: 0xc07a3b0  jal         func_1E8EC0
    ctx->pc = 0x2E0890u;
    SET_GPR_U32(ctx, 31, 0x2E0898u);
    ctx->pc = 0x1E8EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8EC0u, 0x2E0890u, 0x2E0898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0898u;
label_2e0898:
    // 0x2e0898: 0xae8000b4  sw          $zero, 0xB4($s4)
    ctx->pc = 0x2e0898u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 180), GPR_U32(ctx, 0));
label_2e089c:
    // 0x2e089c: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x2e089cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
label_2e08a0:
    // 0x2e08a0: 0x26840010  addiu       $a0, $s4, 0x10
    ctx->pc = 0x2e08a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x2e08a4: 0xc0b668c  jal         func_2D9A30
    ctx->pc = 0x2E08A4u;
    SET_GPR_U32(ctx, 31, 0x2E08ACu);
    ctx->pc = 0x2E08A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E08A4u;
    // 0x2e08a8: 0xae800008  sw          $zero, 0x8($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9A30u, 0x2E08A4u, 0x2E08ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E08ACu;
label_2e08ac:
    // 0x2e08ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2e08acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e08b0: 0xc081858  jal         func_206160
    ctx->pc = 0x2E08B0u;
    SET_GPR_U32(ctx, 31, 0x2E08B8u);
    ctx->pc = 0x2E08B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E08B0u;
    // 0x2e08b4: 0x27a500ac  addiu       $a1, $sp, 0xAC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2E08B0u, 0x2E08B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E08B8u;
label_2e08b8:
    // 0x2e08b8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2e08b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2e08bc: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x2e08bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2e08c0: 0x1460003d  bnez        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x2E08C0u;
    {
        const bool branch_taken_0x2e08c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E08C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E08C0u;
        // 0x2e08c4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e08c0) {
            ctx->pc = 0x2E09B8u;
            goto label_2e09b8;
        }
    }
    ctx->pc = 0x2E08C8u;
label_2e08c8:
    // 0x2e08c8: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x2E08C8u;
    {
        const bool branch_taken_0x2e08c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e08c8) {
            ctx->pc = 0x2E0A10u;
            goto label_2e0a10;
        }
    }
    ctx->pc = 0x2E08D0u;
label_2e08d0:
    // 0x2e08d0: 0xc0b69a4  jal         func_2DA690
    ctx->pc = 0x2E08D0u;
    SET_GPR_U32(ctx, 31, 0x2E08D8u);
    ctx->pc = 0x2DA690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA690u, 0x2E08D0u, 0x2E08D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E08D8u;
label_2e08d8:
    // 0x2e08d8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2e08d8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x2e08dc: 0x26840010  addiu       $a0, $s4, 0x10
    ctx->pc = 0x2e08dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x2e08e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e08e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e08e4: 0xc0b6654  jal         func_2D9950
    ctx->pc = 0x2E08E4u;
    SET_GPR_U32(ctx, 31, 0x2E08ECu);
    ctx->pc = 0x2E08E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E08E4u;
    // 0x2e08e8: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9950u, 0x2E08E4u, 0x2E08ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E08ECu;
label_2e08ec:
    // 0x2e08ec: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x2e08ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x2e08f0: 0x3c02c040  lui         $v0, 0xC040
    ctx->pc = 0x2e08f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49216 << 16));
    // 0x2e08f4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2e08f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2e08f8: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x2e08f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2e08fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2e08fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e0900: 0x0  nop
    ctx->pc = 0x2e0900u;
    // NOP
    // 0x2e0904: 0x46140b00  add.s       $f12, $f1, $f20
    ctx->pc = 0x2e0904u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x2e0908: 0xc06d510  jal         func_1B5440
    ctx->pc = 0x2E0908u;
    SET_GPR_U32(ctx, 31, 0x2E0910u);
    ctx->pc = 0x2E090Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0908u;
    // 0x2e090c: 0x46140340  add.s       $f13, $f0, $f20 (Delay Slot)
    ctx->f[13] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5440u, 0x2E0908u, 0x2E0910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0910u;
label_2e0910:
    // 0x2e0910: 0xae8200b0  sw          $v0, 0xB0($s4)
    ctx->pc = 0x2e0910u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 176), GPR_U32(ctx, 2));
    // 0x2e0914: 0x8e8200b4  lw          $v0, 0xB4($s4)
    ctx->pc = 0x2e0914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 180)));
    // 0x2e0918: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x2E0918u;
    {
        const bool branch_taken_0x2e0918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0918) {
            ctx->pc = 0x2E091Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0918u;
            // 0x2e091c: 0x8e840074  lw          $a0, 0x74($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 116)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E098Cu;
            goto label_2e098c;
        }
    }
    ctx->pc = 0x2E0920u;
label_2e0920:
    // 0x2e0920: 0xc0b65f0  jal         func_2D97C0
    ctx->pc = 0x2E0920u;
    SET_GPR_U32(ctx, 31, 0x2E0928u);
    ctx->pc = 0x2E0924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0920u;
    // 0x2e0924: 0x26840010  addiu       $a0, $s4, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D97C0u, 0x2E0920u, 0x2E0928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0928u;
label_2e0928:
    // 0x2e0928: 0x82820005  lb          $v0, 0x5($s4)
    ctx->pc = 0x2e0928u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2e092c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2e092cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x2e0930: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x2e0930u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2e0934: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x2e0934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x2e0938: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x2e0938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
    // 0x2e093c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x2e093cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2e0940: 0x1020ffd6  beqz        $at, . + 4 + (-0x2A << 2)
    ctx->pc = 0x2E0940u;
    {
        const bool branch_taken_0x2e0940 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0940u;
        // 0x2e0944: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0940) {
            ctx->pc = 0x2E089Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e089c;
        }
    }
    ctx->pc = 0x2E0948u;
    // 0x2e0948: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2e0948u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e094c:
    // 0x2e094c: 0xc68c0008  lwc1        $f12, 0x8($s4)
    ctx->pc = 0x2e094cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2e0950: 0x2831021  addu        $v0, $s4, $v1
    ctx->pc = 0x2e0950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x2e0954: 0x8c4200b8  lw          $v0, 0xB8($v0)
    ctx->pc = 0x2e0954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 184)));
    // 0x2e0958: 0x46146340  add.s       $f13, $f12, $f20
    ctx->pc = 0x2e0958u;
    ctx->f[13] = FPU_ADD_S(ctx->f[12], ctx->f[20]);
    // 0x2e095c: 0xc0b6f54  jal         func_2DBD50
    ctx->pc = 0x2E095Cu;
    SET_GPR_U32(ctx, 31, 0x2E0964u);
    ctx->pc = 0x2E0960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E095Cu;
    // 0x2e0960: 0x522021  addu        $a0, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBD50u, 0x2E095Cu, 0x2E0964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0964u;
label_2e0964:
    // 0x2e0964: 0x82820005  lb          $v0, 0x5($s4)
    ctx->pc = 0x2e0964u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2e0968: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2e0968u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2e096c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x2e096cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2e0970: 0x2831021  addu        $v0, $s4, $v1
    ctx->pc = 0x2e0970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x2e0974: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x2e0974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
    // 0x2e0978: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x2e0978u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2e097c: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x2E097Cu;
    {
        const bool branch_taken_0x2e097c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E0980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E097Cu;
        // 0x2e0980: 0x26520024  addiu       $s2, $s2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e097c) {
            ctx->pc = 0x2E094Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e094c;
        }
    }
    ctx->pc = 0x2E0984u;
    // 0x2e0984: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x2E0984u;
    {
        const bool branch_taken_0x2e0984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0984u;
        // 0x2e0988: 0xae80000c  sw          $zero, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0984) {
            ctx->pc = 0x2E08A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e08a0;
        }
    }
    ctx->pc = 0x2E098Cu;
label_2e098c:
    // 0x2e098c: 0xc07a3cc  jal         func_1E8F30
    ctx->pc = 0x2E098Cu;
    SET_GPR_U32(ctx, 31, 0x2E0994u);
    ctx->pc = 0x1E8F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8F30u, 0x2E098Cu, 0x2E0994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0994u;
label_2e0994:
    // 0x2e0994: 0xae8200b4  sw          $v0, 0xB4($s4)
    ctx->pc = 0x2e0994u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 180), GPR_U32(ctx, 2));
    // 0x2e0998: 0x8e8400b4  lw          $a0, 0xB4($s4)
    ctx->pc = 0x2e0998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 180)));
    // 0x2e099c: 0xc07a3a0  jal         func_1E8E80
    ctx->pc = 0x2E099Cu;
    SET_GPR_U32(ctx, 31, 0x2E09A4u);
    ctx->pc = 0x2E09A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E099Cu;
    // 0x2e09a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8E80u, 0x2E099Cu, 0x2E09A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E09A4u;
label_2e09a4:
    // 0x2e09a4: 0x8e8400b4  lw          $a0, 0xB4($s4)
    ctx->pc = 0x2e09a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 180)));
    // 0x2e09a8: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2E09A8u;
    SET_GPR_U32(ctx, 31, 0x2E09B0u);
    ctx->pc = 0x2E09ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E09A8u;
    // 0x2e09ac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2E09A8u, 0x2E09B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E09B0u;
label_2e09b0:
    // 0x2e09b0: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x2E09B0u;
    {
        const bool branch_taken_0x2e09b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e09b0) {
            ctx->pc = 0x2E0920u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e0920;
        }
    }
    ctx->pc = 0x2E09B8u;
label_2e09b8:
    // 0x2e09b8: 0x2911021  addu        $v0, $s4, $s1
    ctx->pc = 0x2e09b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x2e09bc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2e09bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e09c0: 0x245100b8  addiu       $s1, $v0, 0xB8
    ctx->pc = 0x2e09c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 184));
    // 0x2e09c4: 0x245000bc  addiu       $s0, $v0, 0xBC
    ctx->pc = 0x2e09c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 188));
label_2e09c8:
    // 0x2e09c8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e09c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2e09cc: 0xc0b6e88  jal         func_2DBA20
    ctx->pc = 0x2E09CCu;
    SET_GPR_U32(ctx, 31, 0x2E09D4u);
    ctx->pc = 0x2E09D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E09CCu;
    // 0x2e09d0: 0x522021  addu        $a0, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA20u, 0x2E09CCu, 0x2E09D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E09D4u;
label_2e09d4:
    // 0x2e09d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e09d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e09d8: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2E09D8u;
    {
        const bool branch_taken_0x2e09d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e09d8) {
            ctx->pc = 0x2E09DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E09D8u;
            // 0x2e09dc: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E09FCu;
            goto label_2e09fc;
        }
    }
    ctx->pc = 0x2E09E0u;
label_2e09e0:
    // 0x2e09e0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2e09e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2e09e4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2e09e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2e09e8: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x2e09e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2e09ec: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x2E09ECu;
    {
        const bool branch_taken_0x2e09ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E09F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E09ECu;
        // 0x2e09f0: 0x26520024  addiu       $s2, $s2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e09ec) {
            ctx->pc = 0x2E09C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e09c8;
        }
    }
    ctx->pc = 0x2E09F4u;
    // 0x2e09f4: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x2E09F4u;
    {
        const bool branch_taken_0x2e09f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e09f4) {
            ctx->pc = 0x2E08C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e08c8;
        }
    }
    ctx->pc = 0x2E09FCu;
label_2e09fc:
    // 0x2e09fc: 0x27a500ac  addiu       $a1, $sp, 0xAC
    ctx->pc = 0x2e09fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x2e0a00: 0xc0b6e8c  jal         func_2DBA30
    ctx->pc = 0x2E0A00u;
    SET_GPR_U32(ctx, 31, 0x2E0A08u);
    ctx->pc = 0x2E0A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0A00u;
    // 0x2e0a04: 0x522021  addu        $a0, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2E0A00u, 0x2E0A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0A08u;
label_2e0a08:
    // 0x2e0a08: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2E0A08u;
    {
        const bool branch_taken_0x2e0a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0a08) {
            ctx->pc = 0x2E09E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e09e0;
        }
    }
    ctx->pc = 0x2E0A10u;
label_2e0a10:
    // 0x2e0a10: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2e0a10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2e0a14: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2e0a14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2e0a18: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2e0a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2e0a1c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2e0a1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2e0a20: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2e0a20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e0a24: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2e0a24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e0a28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2e0a28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e0a2c: 0x3e00008  jr          $ra
    ctx->pc = 0x2E0A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E0A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0A2Cu;
        // 0x2e0a30: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E0A34u;
    // 0x2e0a34: 0x0  nop
    ctx->pc = 0x2e0a34u;
    // NOP
    // 0x2e0a38: 0x0  nop
    ctx->pc = 0x2e0a38u;
    // NOP
    // 0x2e0a3c: 0x0  nop
    ctx->pc = 0x2e0a3cu;
    // NOP
    ctx->pc = 0x2e0a40u;
}
