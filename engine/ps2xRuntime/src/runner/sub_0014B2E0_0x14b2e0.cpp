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

// Function: sub_0014B2E0
// Address: 0x14b2e0 - 0x14b590
void sub_0014B2E0_0x14b2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B2E0_0x14b2e0");
#endif

    switch (ctx->pc) {
        case 0x14b33cu: goto label_14b33c;
        case 0x14b344u: goto label_14b344;
        case 0x14b350u: goto label_14b350;
        case 0x14b370u: goto label_14b370;
        case 0x14b3a8u: goto label_14b3a8;
        case 0x14b3b8u: goto label_14b3b8;
        case 0x14b3c4u: goto label_14b3c4;
        case 0x14b420u: goto label_14b420;
        case 0x14b430u: goto label_14b430;
        case 0x14b43cu: goto label_14b43c;
        case 0x14b498u: goto label_14b498;
        case 0x14b558u: goto label_14b558;
        case 0x14b560u: goto label_14b560;
        default: break;
    }

    ctx->pc = 0x14b2e0u;

    // 0x14b2e0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x14b2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x14b2e4: 0x12a1021  addu        $v0, $t1, $t2
    ctx->pc = 0x14b2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x14b2e8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x14b2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x14b2ec: 0x122082a  slt         $at, $t1, $v0
    ctx->pc = 0x14b2ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14b2f0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x14b2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x14b2f4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x14b2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x14b2f8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x14b2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x14b2fc: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x14b2fcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b300: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x14b300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14b304: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14b304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14b308: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x14b308u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b30c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14b30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14b310: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x14b310u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b314: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14b314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14b318: 0x295b023  subu        $s6, $s4, $s5
    ctx->pc = 0x14b318u;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
    // 0x14b31c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14b31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14b320: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x14b320u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b324: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14b324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14b328: 0xafa500bc  sw          $a1, 0xBC($sp)
    ctx->pc = 0x14b328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 5));
    // 0x14b32c: 0xafa600b8  sw          $a2, 0xB8($sp)
    ctx->pc = 0x14b32cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 6));
    // 0x14b330: 0x10200087  beqz        $at, . + 4 + (0x87 << 2)
    ctx->pc = 0x14B330u;
    {
        const bool branch_taken_0x14b330 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B330u;
        // 0x14b334: 0x7fa200a0  sq          $v0, 0xA0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b330) {
            ctx->pc = 0x14B550u;
            goto label_14b550;
        }
    }
    ctx->pc = 0x14B338u;
    // 0x14b338: 0x98080  sll         $s0, $t1, 2
    ctx->pc = 0x14b338u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
label_14b33c:
    // 0x14b33c: 0xc050230  jal         func_1408C0
    ctx->pc = 0x14B33Cu;
    SET_GPR_U32(ctx, 31, 0x14B344u);
    ctx->pc = 0x14B340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B33Cu;
    // 0x14b340: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x14B33Cu, 0x14B344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B344u;
label_14b344:
    // 0x14b344: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x14b344u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b348: 0xc050244  jal         func_140910
    ctx->pc = 0x14B348u;
    SET_GPR_U32(ctx, 31, 0x14B350u);
    ctx->pc = 0x14B34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B348u;
    // 0x14b34c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14B348u, 0x14B350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B350u;
label_14b350:
    // 0x14b350: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14b350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14b354: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x14B354u;
    {
        const bool branch_taken_0x14b354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14b354) {
            ctx->pc = 0x14B3A0u;
            goto label_14b3a0;
        }
    }
    ctx->pc = 0x14B35Cu;
    // 0x14b35c: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x14b35cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14b360: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14B360u;
    {
        const bool branch_taken_0x14b360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14b360) {
            ctx->pc = 0x14B370u;
            goto label_14b370;
        }
    }
    ctx->pc = 0x14B368u;
    // 0x14b368: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x14B368u;
    {
        const bool branch_taken_0x14b368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14b368) {
            ctx->pc = 0x14B3A8u;
            goto label_14b3a8;
        }
    }
    ctx->pc = 0x14B370u;
label_14b370:
    // 0x14b370: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14b370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14b374: 0x3264001f  andi        $a0, $s3, 0x1F
    ctx->pc = 0x14b374u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)31);
    // 0x14b378: 0x24639190  addiu       $v1, $v1, -0x6E70
    ctx->pc = 0x14b378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939024));
    // 0x14b37c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14b37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14b380: 0x2402ffe0  addiu       $v0, $zero, -0x20
    ctx->pc = 0x14b380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x14b384: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x14b384u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14b388: 0x2621024  and         $v0, $s3, $v0
    ctx->pc = 0x14b388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x14b38c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x14b38cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x14b390: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14b390u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14b394: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14B394u;
    {
        const bool branch_taken_0x14b394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B394u;
        // 0x14b398: 0x2229021  addu        $s2, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b394) {
            ctx->pc = 0x14B3B0u;
            goto label_14b3b0;
        }
    }
    ctx->pc = 0x14B39Cu;
    // 0x14b39c: 0x0  nop
    ctx->pc = 0x14b39cu;
    // NOP
label_14b3a0:
    // 0x14b3a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14B3A0u;
    {
        const bool branch_taken_0x14b3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B3A0u;
        // 0x14b3a4: 0x2309021  addu        $s2, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b3a0) {
            ctx->pc = 0x14B3B0u;
            goto label_14b3b0;
        }
    }
    ctx->pc = 0x14B3A8u;
label_14b3a8:
    // 0x14b3a8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x14b3a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b3ac: 0x0  nop
    ctx->pc = 0x14b3acu;
    // NOP
label_14b3b0:
    // 0x14b3b0: 0xc050230  jal         func_1408C0
    ctx->pc = 0x14B3B0u;
    SET_GPR_U32(ctx, 31, 0x14B3B8u);
    ctx->pc = 0x14B3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B3B0u;
    // 0x14b3b4: 0x8fa400bc  lw          $a0, 0xBC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x14B3B0u, 0x14B3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B3B8u;
label_14b3b8:
    // 0x14b3b8: 0x8fa400bc  lw          $a0, 0xBC($sp)
    ctx->pc = 0x14b3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x14b3bc: 0xc050244  jal         func_140910
    ctx->pc = 0x14B3BCu;
    SET_GPR_U32(ctx, 31, 0x14B3C4u);
    ctx->pc = 0x14B3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B3BCu;
    // 0x14b3c0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14B3BCu, 0x14B3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B3C4u;
label_14b3c4:
    // 0x14b3c4: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14b3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14b3c8: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x14B3C8u;
    {
        const bool branch_taken_0x14b3c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14b3c8) {
            ctx->pc = 0x14B418u;
            goto label_14b418;
        }
    }
    ctx->pc = 0x14B3D0u;
    // 0x14b3d0: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x14b3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14b3d4: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x14B3D4u;
    {
        const bool branch_taken_0x14b3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14b3d4) {
            ctx->pc = 0x14B3E8u;
            goto label_14b3e8;
        }
    }
    ctx->pc = 0x14B3DCu;
    // 0x14b3dc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x14B3DCu;
    {
        const bool branch_taken_0x14b3dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14b3dc) {
            ctx->pc = 0x14B420u;
            goto label_14b420;
        }
    }
    ctx->pc = 0x14B3E4u;
    // 0x14b3e4: 0x0  nop
    ctx->pc = 0x14b3e4u;
    // NOP
label_14b3e8:
    // 0x14b3e8: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14b3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14b3ec: 0x3264001f  andi        $a0, $s3, 0x1F
    ctx->pc = 0x14b3ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)31);
    // 0x14b3f0: 0x24639190  addiu       $v1, $v1, -0x6E70
    ctx->pc = 0x14b3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939024));
    // 0x14b3f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14b3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14b3f8: 0x2402ffe0  addiu       $v0, $zero, -0x20
    ctx->pc = 0x14b3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x14b3fc: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x14b3fcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14b400: 0x2621024  and         $v0, $s3, $v0
    ctx->pc = 0x14b400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x14b404: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x14b404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x14b408: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14b408u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14b40c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14B40Cu;
    {
        const bool branch_taken_0x14b40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B40Cu;
        // 0x14b410: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b40c) {
            ctx->pc = 0x14B428u;
            goto label_14b428;
        }
    }
    ctx->pc = 0x14B414u;
    // 0x14b414: 0x0  nop
    ctx->pc = 0x14b414u;
    // NOP
label_14b418:
    // 0x14b418: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14B418u;
    {
        const bool branch_taken_0x14b418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B418u;
        // 0x14b41c: 0x2308821  addu        $s1, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b418) {
            ctx->pc = 0x14B428u;
            goto label_14b428;
        }
    }
    ctx->pc = 0x14B420u;
label_14b420:
    // 0x14b420: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14b420u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b424: 0x0  nop
    ctx->pc = 0x14b424u;
    // NOP
label_14b428:
    // 0x14b428: 0xc050230  jal         func_1408C0
    ctx->pc = 0x14B428u;
    SET_GPR_U32(ctx, 31, 0x14B430u);
    ctx->pc = 0x14B42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B428u;
    // 0x14b42c: 0x8fa400b8  lw          $a0, 0xB8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x14B428u, 0x14B430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B430u;
label_14b430:
    // 0x14b430: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x14b430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x14b434: 0xc050244  jal         func_140910
    ctx->pc = 0x14B434u;
    SET_GPR_U32(ctx, 31, 0x14B43Cu);
    ctx->pc = 0x14B438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B434u;
    // 0x14b438: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14B434u, 0x14B43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B43Cu;
label_14b43c:
    // 0x14b43c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14b43cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14b440: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x14B440u;
    {
        const bool branch_taken_0x14b440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14b440) {
            ctx->pc = 0x14B490u;
            goto label_14b490;
        }
    }
    ctx->pc = 0x14B448u;
    // 0x14b448: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x14b448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14b44c: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x14B44Cu;
    {
        const bool branch_taken_0x14b44c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14b44c) {
            ctx->pc = 0x14B460u;
            goto label_14b460;
        }
    }
    ctx->pc = 0x14B454u;
    // 0x14b454: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x14B454u;
    {
        const bool branch_taken_0x14b454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14b454) {
            ctx->pc = 0x14B498u;
            goto label_14b498;
        }
    }
    ctx->pc = 0x14B45Cu;
    // 0x14b45c: 0x0  nop
    ctx->pc = 0x14b45cu;
    // NOP
label_14b460:
    // 0x14b460: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14b460u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14b464: 0x3264001f  andi        $a0, $s3, 0x1F
    ctx->pc = 0x14b464u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)31);
    // 0x14b468: 0x24639190  addiu       $v1, $v1, -0x6E70
    ctx->pc = 0x14b468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939024));
    // 0x14b46c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14b46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14b470: 0x2402ffe0  addiu       $v0, $zero, -0x20
    ctx->pc = 0x14b470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x14b474: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x14b474u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14b478: 0x2621024  and         $v0, $s3, $v0
    ctx->pc = 0x14b478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x14b47c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x14b47cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x14b480: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14b480u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14b484: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14B484u;
    {
        const bool branch_taken_0x14b484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B484u;
        // 0x14b488: 0x3c21021  addu        $v0, $fp, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b484) {
            ctx->pc = 0x14B4A0u;
            goto label_14b4a0;
        }
    }
    ctx->pc = 0x14B48Cu;
    // 0x14b48c: 0x0  nop
    ctx->pc = 0x14b48cu;
    // NOP
label_14b490:
    // 0x14b490: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14B490u;
    {
        const bool branch_taken_0x14b490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B490u;
        // 0x14b494: 0x3d01021  addu        $v0, $fp, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b490) {
            ctx->pc = 0x14B4A0u;
            goto label_14b4a0;
        }
    }
    ctx->pc = 0x14B498u;
label_14b498:
    // 0x14b498: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14b498u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b49c: 0x0  nop
    ctx->pc = 0x14b49cu;
    // NOP
label_14b4a0:
    // 0x14b4a0: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x14b4a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x14b4a4: 0x761818  mult        $v1, $v1, $s6
    ctx->pc = 0x14b4a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x14b4a8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x14b4a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14b4ac: 0x0  nop
    ctx->pc = 0x14b4acu;
    // NOP
    // 0x14b4b0: 0x70751801  maddu       $v1, $v1, $s5
    ctx->pc = 0x14b4b0u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); uint64_t prod = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 21); uint64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x14b4b4: 0x74001a  div         $zero, $v1, $s4
    ctx->pc = 0x14b4b4u;
    { int32_t divisor = GPR_S32(ctx, 20);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x14b4b8: 0x0  nop
    ctx->pc = 0x14b4b8u;
    // NOP
    // 0x14b4bc: 0x0  nop
    ctx->pc = 0x14b4bcu;
    // NOP
    // 0x14b4c0: 0x1812  mflo        $v1
    ctx->pc = 0x14b4c0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x14b4c4: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x14b4c4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x14b4c8: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x14b4c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x14b4cc: 0x70761818  mult1       $v1, $v1, $s6
    ctx->pc = 0x14b4ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 22); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x14b4d0: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x14b4d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x14b4d4: 0x0  nop
    ctx->pc = 0x14b4d4u;
    // NOP
    // 0x14b4d8: 0x70751821  maddu1      $v1, $v1, $s5
    ctx->pc = 0x14b4d8u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); uint64_t prod = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 21); uint64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x14b4dc: 0x74001a  div         $zero, $v1, $s4
    ctx->pc = 0x14b4dcu;
    { int32_t divisor = GPR_S32(ctx, 20);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x14b4e0: 0x0  nop
    ctx->pc = 0x14b4e0u;
    // NOP
    // 0x14b4e4: 0x0  nop
    ctx->pc = 0x14b4e4u;
    // NOP
    // 0x14b4e8: 0x1812  mflo        $v1
    ctx->pc = 0x14b4e8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x14b4ec: 0xa2430001  sb          $v1, 0x1($s2)
    ctx->pc = 0x14b4ecu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x14b4f0: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x14b4f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x14b4f4: 0x70761818  mult1       $v1, $v1, $s6
    ctx->pc = 0x14b4f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 22); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x14b4f8: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x14b4f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x14b4fc: 0x0  nop
    ctx->pc = 0x14b4fcu;
    // NOP
    // 0x14b500: 0x70751821  maddu1      $v1, $v1, $s5
    ctx->pc = 0x14b500u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); uint64_t prod = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 21); uint64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x14b504: 0x74001a  div         $zero, $v1, $s4
    ctx->pc = 0x14b504u;
    { int32_t divisor = GPR_S32(ctx, 20);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x14b508: 0x0  nop
    ctx->pc = 0x14b508u;
    // NOP
    // 0x14b50c: 0x0  nop
    ctx->pc = 0x14b50cu;
    // NOP
    // 0x14b510: 0x1812  mflo        $v1
    ctx->pc = 0x14b510u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x14b514: 0xa2430002  sb          $v1, 0x2($s2)
    ctx->pc = 0x14b514u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x14b518: 0x92230003  lbu         $v1, 0x3($s1)
    ctx->pc = 0x14b518u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x14b51c: 0x70761818  mult1       $v1, $v1, $s6
    ctx->pc = 0x14b51cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 22); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x14b520: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x14b520u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x14b524: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x14b524u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x14b528: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x14b528u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x14b52c: 0x70551021  maddu1      $v0, $v0, $s5
    ctx->pc = 0x14b52cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); uint64_t prod = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 21); uint64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x14b530: 0x54001a  div         $zero, $v0, $s4
    ctx->pc = 0x14b530u;
    { int32_t divisor = GPR_S32(ctx, 20);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x14b534: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x14b534u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x14b538: 0x0  nop
    ctx->pc = 0x14b538u;
    // NOP
    // 0x14b53c: 0x1812  mflo        $v1
    ctx->pc = 0x14b53cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x14b540: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x14b540u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14b544: 0x1440ff7d  bnez        $v0, . + 4 + (-0x83 << 2)
    ctx->pc = 0x14B544u;
    {
        const bool branch_taken_0x14b544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14B548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B544u;
        // 0x14b548: 0xa2430003  sb          $v1, 0x3($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b544) {
            ctx->pc = 0x14B33Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b33c;
        }
    }
    ctx->pc = 0x14B54Cu;
    // 0x14b54c: 0x0  nop
    ctx->pc = 0x14b54cu;
    // NOP
label_14b550:
    // 0x14b550: 0xc050240  jal         func_140900
    ctx->pc = 0x14B550u;
    SET_GPR_U32(ctx, 31, 0x14B558u);
    ctx->pc = 0x14B554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B550u;
    // 0x14b554: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x14B550u, 0x14B558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B558u;
label_14b558:
    // 0x14b558: 0xc050200  jal         func_140800
    ctx->pc = 0x14B558u;
    SET_GPR_U32(ctx, 31, 0x14B560u);
    ctx->pc = 0x14B55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B558u;
    // 0x14b55c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x14B558u, 0x14B560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B560u;
label_14b560:
    // 0x14b560: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x14b560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x14b564: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x14b564u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x14b568: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x14b568u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x14b56c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x14b56cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x14b570: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x14b570u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14b574: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14b574u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14b578: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14b578u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14b57c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14b57cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14b580: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14b580u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b584: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14b584u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b588: 0x3e00008  jr          $ra
    ctx->pc = 0x14B588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14B58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B588u;
        // 0x14b58c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B590u;
}
