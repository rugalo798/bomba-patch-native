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

// Function: sub_001E0650
// Address: 0x1e0650 - 0x1e0a50
void sub_001E0650_0x1e0650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E0650_0x1e0650");
#endif

    switch (ctx->pc) {
        case 0x1e0698u: goto label_1e0698;
        case 0x1e06a8u: goto label_1e06a8;
        case 0x1e06d8u: goto label_1e06d8;
        case 0x1e06ecu: goto label_1e06ec;
        case 0x1e0714u: goto label_1e0714;
        case 0x1e072cu: goto label_1e072c;
        case 0x1e0738u: goto label_1e0738;
        case 0x1e0754u: goto label_1e0754;
        case 0x1e0768u: goto label_1e0768;
        case 0x1e0770u: goto label_1e0770;
        case 0x1e077cu: goto label_1e077c;
        case 0x1e079cu: goto label_1e079c;
        case 0x1e07e4u: goto label_1e07e4;
        case 0x1e0800u: goto label_1e0800;
        case 0x1e0838u: goto label_1e0838;
        case 0x1e086cu: goto label_1e086c;
        case 0x1e08d4u: goto label_1e08d4;
        case 0x1e08f4u: goto label_1e08f4;
        case 0x1e08fcu: goto label_1e08fc;
        case 0x1e095cu: goto label_1e095c;
        case 0x1e09b0u: goto label_1e09b0;
        case 0x1e09ccu: goto label_1e09cc;
        case 0x1e09d8u: goto label_1e09d8;
        case 0x1e09e4u: goto label_1e09e4;
        case 0x1e09ecu: goto label_1e09ec;
        case 0x1e09f8u: goto label_1e09f8;
        case 0x1e0a00u: goto label_1e0a00;
        case 0x1e0a08u: goto label_1e0a08;
        case 0x1e0a18u: goto label_1e0a18;
        default: break;
    }

    ctx->pc = 0x1e0650u;

    // 0x1e0650: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1e0650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1e0654: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1e0654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1e0658: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1e0658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1e065c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1e065cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1e0660: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1e0660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1e0664: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e0664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1e0668: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e0668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e066c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1e066cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0670: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e0670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e0674: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1e0674u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0678: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e0678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e067c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1e067cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0680: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e0680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e0684: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e0684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e0688: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1e0688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e068c: 0xafa800ac  sw          $t0, 0xAC($sp)
    ctx->pc = 0x1e068cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 8));
    // 0x1e0690: 0xc077284  jal         func_1DCA10
    ctx->pc = 0x1E0690u;
    SET_GPR_U32(ctx, 31, 0x1E0698u);
    ctx->pc = 0x1E0694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0690u;
    // 0x1e0694: 0xafa900a8  sw          $t1, 0xA8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCA10u, 0x1E0690u, 0x1E0698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0698u;
label_1e0698:
    // 0x1e0698: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x1e0698u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e069c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1e069cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e06a0: 0xc077278  jal         func_1DC9E0
    ctx->pc = 0x1E06A0u;
    SET_GPR_U32(ctx, 31, 0x1E06A8u);
    ctx->pc = 0x1E06A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E06A0u;
    // 0x1e06a4: 0x17bc3f  dsra32      $s7, $s7, 16 (Delay Slot)
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC9E0u, 0x1E06A0u, 0x1E06A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E06A8u;
label_1e06a8:
    // 0x1e06a8: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1e06a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e06ac: 0x3263ffff  andi        $v1, $s3, 0xFFFF
    ctx->pc = 0x1e06acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x1e06b0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1e06b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e06b4: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1E06B4u;
    {
        const bool branch_taken_0x1e06b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E06B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E06B4u;
        // 0x1e06b8: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e06b4) {
            ctx->pc = 0x1E0768u;
            goto label_1e0768;
        }
    }
    ctx->pc = 0x1E06BCu;
    // 0x1e06bc: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1e06bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1e06c0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e06c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e06c4: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1e06c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e06c8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E06C8u;
    {
        const bool branch_taken_0x1e06c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e06c8) {
            ctx->pc = 0x1E06D8u;
            goto label_1e06d8;
        }
    }
    ctx->pc = 0x1E06D0u;
    // 0x1e06d0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E06D0u;
    {
        const bool branch_taken_0x1e06d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E06D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E06D0u;
        // 0x1e06d4: 0x3053ffff  andi        $s3, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e06d0) {
            ctx->pc = 0x1E06ECu;
            goto label_1e06ec;
        }
    }
    ctx->pc = 0x1E06D8u;
label_1e06d8:
    // 0x1e06d8: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E06D8u;
    {
        const bool branch_taken_0x1e06d8 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x1e06d8) {
            ctx->pc = 0x1E06E4u;
            goto label_1e06e4;
        }
    }
    ctx->pc = 0x1E06E0u;
    // 0x1e06e0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1e06e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e06e4:
    // 0x1e06e4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1e06e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e06e8: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x1e06e8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1e06ec:
    // 0x1e06ec: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1E06ECu;
    {
        const bool branch_taken_0x1e06ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e06ec) {
            ctx->pc = 0x1E0770u;
            goto label_1e0770;
        }
    }
    ctx->pc = 0x1E06F4u;
    // 0x1e06f4: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x1e06f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1e06f8: 0x171c3c  dsll32      $v1, $s7, 16
    ctx->pc = 0x1e06f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) << (32 + 16));
    // 0x1e06fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e06fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e0700: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1e0700u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e0704: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0704u;
    {
        const bool branch_taken_0x1e0704 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0704) {
            ctx->pc = 0x1E0714u;
            goto label_1e0714;
        }
    }
    ctx->pc = 0x1E070Cu;
    // 0x1e070c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E070Cu;
    {
        const bool branch_taken_0x1e070c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E070Cu;
        // 0x1e0710: 0x3843c  dsll32      $s0, $v1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e070c) {
            ctx->pc = 0x1E0728u;
            goto label_1e0728;
        }
    }
    ctx->pc = 0x1E0714u;
label_1e0714:
    // 0x1e0714: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E0714u;
    {
        const bool branch_taken_0x1e0714 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1e0714) {
            ctx->pc = 0x1E0720u;
            goto label_1e0720;
        }
    }
    ctx->pc = 0x1E071Cu;
    // 0x1e071c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e071cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e0720:
    // 0x1e0720: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e0720u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0724: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1e0724u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
label_1e0728:
    // 0x1e0728: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e0728u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1e072c:
    // 0x1e072c: 0x8ea40008  lw          $a0, 0x8($s5)
    ctx->pc = 0x1e072cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1e0730: 0xc052d84  jal         func_14B610
    ctx->pc = 0x1E0730u;
    SET_GPR_U32(ctx, 31, 0x1E0738u);
    ctx->pc = 0x1E0734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0730u;
    // 0x1e0734: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B610u, 0x1E0730u, 0x1E0738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0738u;
label_1e0738:
    // 0x1e0738: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1e0738u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e073c: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x1e073cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1e0740: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e0740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0744: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e0744u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e0748: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e0748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e074c: 0x440000b  bltz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E074Cu;
    {
        const bool branch_taken_0x1e074c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1E0750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E074Cu;
        // 0x1e0750: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e074c) {
            ctx->pc = 0x1E077Cu;
            goto label_1e077c;
        }
    }
    ctx->pc = 0x1E0754u;
label_1e0754:
    // 0x1e0754: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x1e0754u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e0758: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E0758u;
    {
        const bool branch_taken_0x1e0758 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0758) {
            ctx->pc = 0x1E0780u;
            goto label_1e0780;
        }
    }
    ctx->pc = 0x1E0760u;
    // 0x1e0760: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1E0760u;
    {
        const bool branch_taken_0x1e0760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0760u;
        // 0x1e0764: 0x42040  sll         $a0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0760) {
            ctx->pc = 0x1E0754u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0754;
        }
    }
    ctx->pc = 0x1E0768u;
label_1e0768:
    // 0x1e0768: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x1E0768u;
    {
        const bool branch_taken_0x1e0768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E076Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0768u;
        // 0x1e076c: 0x3233ffff  andi        $s3, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0768) {
            ctx->pc = 0x1E06ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e06ec;
        }
    }
    ctx->pc = 0x1E0770u;
label_1e0770:
    // 0x1e0770: 0x17843c  dsll32      $s0, $s7, 16
    ctx->pc = 0x1e0770u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 23) << (32 + 16));
    // 0x1e0774: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1E0774u;
    {
        const bool branch_taken_0x1e0774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0774u;
        // 0x1e0778: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0774) {
            ctx->pc = 0x1E072Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e072c;
        }
    }
    ctx->pc = 0x1E077Cu;
label_1e077c:
    // 0x1e077c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e077cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e0780:
    // 0x1e0780: 0x4843c  dsll32      $s0, $a0, 16
    ctx->pc = 0x1e0780u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1e0784: 0x11943c  dsll32      $s2, $s1, 16
    ctx->pc = 0x1e0784u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1e0788: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e0788u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1e078c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1e078cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x1e0790: 0x2122018  mult        $a0, $s0, $s2
    ctx->pc = 0x1e0790u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1e0794: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1E0794u;
    SET_GPR_U32(ctx, 31, 0x1E079Cu);
    ctx->pc = 0x1E0798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0794u;
    // 0x1e0798: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1E0794u, 0x1E079Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E079Cu;
label_1e079c:
    // 0x1e079c: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x1e079cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1e07a0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1e07a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e07a4: 0x10200079  beqz        $at, . + 4 + (0x79 << 2)
    ctx->pc = 0x1E07A4u;
    {
        const bool branch_taken_0x1e07a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E07A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E07A4u;
        // 0x1e07a8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e07a4) {
            ctx->pc = 0x1E098Cu;
            goto label_1e098c;
        }
    }
    ctx->pc = 0x1E07ACu;
    // 0x1e07ac: 0x173c3c  dsll32      $a3, $s7, 16
    ctx->pc = 0x1e07acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 23) << (32 + 16));
    // 0x1e07b0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1e07b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1e07b4: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1e07b4u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1e07b8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1e07b8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e07bc: 0xe22824  and         $a1, $a3, $v0
    ctx->pc = 0x1e07bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x1e07c0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1e07c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e07c4: 0x44942000  mtc1        $s4, $f4
    ctx->pc = 0x1e07c4u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1e07c8: 0x3266ffff  andi        $a2, $s3, 0xFFFF
    ctx->pc = 0x1e07c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x1e07cc: 0x44931000  mtc1        $s3, $f2
    ctx->pc = 0x1e07ccu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1e07d0: 0x24e8fff8  addiu       $t0, $a3, -0x8
    ctx->pc = 0x1e07d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967288));
    // 0x1e07d4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1e07d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e07d8: 0x32840001  andi        $a0, $s4, 0x1
    ctx->pc = 0x1e07d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x1e07dc: 0x32630001  andi        $v1, $s3, 0x1
    ctx->pc = 0x1e07dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x1e07e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e07e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e07e4:
    // 0x1e07e4: 0x1c6082a  slt         $at, $t6, $a2
    ctx->pc = 0x1e07e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1e07e8: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x1E07E8u;
    {
        const bool branch_taken_0x1e07e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e07e8) {
            ctx->pc = 0x1E086Cu;
            goto label_1e086c;
        }
    }
    ctx->pc = 0x1E07F0u;
    // 0x1e07f0: 0x6800003  bltz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E07F0u;
    {
        const bool branch_taken_0x1e07f0 = (GPR_S64(ctx, 20) < 0);
        if (branch_taken_0x1e07f0) {
            ctx->pc = 0x1E0800u;
            goto label_1e0800;
        }
    }
    ctx->pc = 0x1E07F8u;
    // 0x1e07f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E07F8u;
    {
        const bool branch_taken_0x1e07f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E07FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E07F8u;
        // 0x1e07fc: 0x468020e0  cvt.s.w     $f3, $f4 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e07f8) {
            ctx->pc = 0x1E0818u;
            goto label_1e0818;
        }
    }
    ctx->pc = 0x1E0800u;
label_1e0800:
    // 0x1e0800: 0x145842  srl         $t3, $s4, 1
    ctx->pc = 0x1e0800u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 20), 1));
    // 0x1e0804: 0x1645825  or          $t3, $t3, $a0
    ctx->pc = 0x1e0804u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 4));
    // 0x1e0808: 0x448b0000  mtc1        $t3, $f0
    ctx->pc = 0x1e0808u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e080c: 0x0  nop
    ctx->pc = 0x1e080cu;
    // NOP
    // 0x1e0810: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x1e0810u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1e0814: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x1e0814u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_1e0818:
    // 0x1e0818: 0xce5823  subu        $t3, $a2, $t6
    ctx->pc = 0x1e0818u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
    // 0x1e081c: 0x448b0000  mtc1        $t3, $f0
    ctx->pc = 0x1e081cu;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e0820: 0x0  nop
    ctx->pc = 0x1e0820u;
    // NOP
    // 0x1e0824: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e0824u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e0828: 0x6600003  bltz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0828u;
    {
        const bool branch_taken_0x1e0828 = (GPR_S64(ctx, 19) < 0);
        ctx->pc = 0x1E082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0828u;
        // 0x1e082c: 0x460018c2  mul.s       $f3, $f3, $f0 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0828) {
            ctx->pc = 0x1E0838u;
            goto label_1e0838;
        }
    }
    ctx->pc = 0x1E0830u;
    // 0x1e0830: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E0830u;
    {
        const bool branch_taken_0x1e0830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0830u;
        // 0x1e0834: 0x46801020  cvt.s.w     $f0, $f2 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0830) {
            ctx->pc = 0x1E0850u;
            goto label_1e0850;
        }
    }
    ctx->pc = 0x1E0838u;
label_1e0838:
    // 0x1e0838: 0x135842  srl         $t3, $s3, 1
    ctx->pc = 0x1e0838u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 19), 1));
    // 0x1e083c: 0x1635825  or          $t3, $t3, $v1
    ctx->pc = 0x1e083cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 3));
    // 0x1e0840: 0x448b0000  mtc1        $t3, $f0
    ctx->pc = 0x1e0840u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e0844: 0x0  nop
    ctx->pc = 0x1e0844u;
    // NOP
    // 0x1e0848: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e0848u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e084c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1e084cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1e0850:
    // 0x1e0850: 0x0  nop
    ctx->pc = 0x1e0850u;
    // NOP
    // 0x1e0854: 0x0  nop
    ctx->pc = 0x1e0854u;
    // NOP
    // 0x1e0858: 0x46001803  div.s       $f0, $f3, $f0
    ctx->pc = 0x1e0858u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[3], ctx->f[0]); }
    // 0x1e085c: 0x0  nop
    ctx->pc = 0x1e085cu;
    // NOP
    // 0x1e0860: 0x0  nop
    ctx->pc = 0x1e0860u;
    // NOP
    // 0x1e0864: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E0864u;
    {
        const bool branch_taken_0x1e0864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0864) {
            ctx->pc = 0x1E0870u;
            goto label_1e0870;
        }
    }
    ctx->pc = 0x1E086Cu;
label_1e086c:
    // 0x1e086c: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x1e086cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_1e0870:
    // 0x1e0870: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e0870u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e0874: 0x2c96021  addu        $t4, $s6, $t1
    ctx->pc = 0x1e0874u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 9)));
    // 0x1e0878: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x1e0878u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1e087c: 0x3ca6821  addu        $t5, $fp, $t2
    ctx->pc = 0x1e087cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 10)));
    // 0x1e0880: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1e0880u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0884: 0x440b0000  mfc1        $t3, $f0
    ctx->pc = 0x1e0884u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x1e0888: 0x0  nop
    ctx->pc = 0x1e0888u;
    // NOP
    // 0x1e088c: 0xb5e3c  dsll32      $t3, $t3, 24
    ctx->pc = 0x1e088cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 24));
    // 0x1e0890: 0xb5e3f  dsra32      $t3, $t3, 24
    ctx->pc = 0x1e0890u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 24));
    // 0x1e0894: 0x10200038  beqz        $at, . + 4 + (0x38 << 2)
    ctx->pc = 0x1E0894u;
    {
        const bool branch_taken_0x1e0894 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0894u;
        // 0x1e0898: 0x18b6021  addu        $t4, $t4, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0894) {
            ctx->pc = 0x1E0978u;
            goto label_1e0978;
        }
    }
    ctx->pc = 0x1E089Cu;
    // 0x1e089c: 0x28e10009  slti        $at, $a3, 0x9
    ctx->pc = 0x1e089cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1e08a0: 0x1420002b  bnez        $at, . + 4 + (0x2B << 2)
    ctx->pc = 0x1E08A0u;
    {
        const bool branch_taken_0x1e08a0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e08a0) {
            ctx->pc = 0x1E0950u;
            goto label_1e0950;
        }
    }
    ctx->pc = 0x1E08A8u;
    // 0x1e08a8: 0xe0082a  slt         $at, $a3, $zero
    ctx->pc = 0x1e08a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x1e08ac: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1e08acu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e08b0: 0x14200055  bnez        $at, . + 4 + (0x55 << 2)
    ctx->pc = 0x1E08B0u;
    {
        const bool branch_taken_0x1e08b0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E08B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E08B0u;
        // 0x1e08b4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e08b0) {
            ctx->pc = 0x1E0A08u;
            goto label_1e0a08;
        }
    }
    ctx->pc = 0x1E08B8u;
    // 0x1e08b8: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x1e08b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x1e08bc: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x1e08bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x1e08c0: 0xe1082a  slt         $at, $a3, $at
    ctx->pc = 0x1e08c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1e08c4: 0x10200050  beqz        $at, . + 4 + (0x50 << 2)
    ctx->pc = 0x1E08C4u;
    {
        const bool branch_taken_0x1e08c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e08c4) {
            ctx->pc = 0x1E0A08u;
            goto label_1e0a08;
        }
    }
    ctx->pc = 0x1E08CCu;
    // 0x1e08cc: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x1E08CCu;
    {
        const bool branch_taken_0x1e08cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E08D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E08CCu;
        // 0x1e08d0: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e08cc) {
            ctx->pc = 0x1E0A08u;
            goto label_1e0a08;
        }
    }
    ctx->pc = 0x1E08D4u;
label_1e08d4:
    // 0x1e08d4: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E08D4u;
    {
        const bool branch_taken_0x1e08d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E08D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E08D4u;
        // 0x1e08d8: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e08d4) {
            ctx->pc = 0x1E08E8u;
            goto label_1e08e8;
        }
    }
    ctx->pc = 0x1E08DCu;
    // 0x1e08dc: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E08DCu;
    {
        const bool branch_taken_0x1e08dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e08dc) {
            ctx->pc = 0x1E08E8u;
            goto label_1e08e8;
        }
    }
    ctx->pc = 0x1E08E4u;
    // 0x1e08e4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1e08e4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e08e8:
    // 0x1e08e8: 0x12e00002  beqz        $s7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E08E8u;
    {
        const bool branch_taken_0x1e08e8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e08e8) {
            ctx->pc = 0x1E08F4u;
            goto label_1e08f4;
        }
    }
    ctx->pc = 0x1E08F0u;
    // 0x1e08f0: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x1e08f0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e08f4:
    // 0x1e08f4: 0x11600016  beqz        $t3, . + 4 + (0x16 << 2)
    ctx->pc = 0x1E08F4u;
    {
        const bool branch_taken_0x1e08f4 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e08f4) {
            ctx->pc = 0x1E0950u;
            goto label_1e0950;
        }
    }
    ctx->pc = 0x1E08FCu;
label_1e08fc:
    // 0x1e08fc: 0x81b70000  lb          $s7, 0x0($t5)
    ctx->pc = 0x1e08fcu;
    SET_GPR_S32(ctx, 23, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1e0900: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x1e0900u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x1e0904: 0x1e8582a  slt         $t3, $t7, $t0
    ctx->pc = 0x1e0904u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1e0908: 0xa1970000  sb          $s7, 0x0($t4)
    ctx->pc = 0x1e0908u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 23));
    // 0x1e090c: 0x81b70001  lb          $s7, 0x1($t5)
    ctx->pc = 0x1e090cu;
    SET_GPR_S32(ctx, 23, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 1)));
    // 0x1e0910: 0xa1970001  sb          $s7, 0x1($t4)
    ctx->pc = 0x1e0910u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 1), (uint8_t)GPR_U32(ctx, 23));
    // 0x1e0914: 0x81b70002  lb          $s7, 0x2($t5)
    ctx->pc = 0x1e0914u;
    SET_GPR_S32(ctx, 23, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 2)));
    // 0x1e0918: 0xa1970002  sb          $s7, 0x2($t4)
    ctx->pc = 0x1e0918u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 2), (uint8_t)GPR_U32(ctx, 23));
    // 0x1e091c: 0x81b70003  lb          $s7, 0x3($t5)
    ctx->pc = 0x1e091cu;
    SET_GPR_S32(ctx, 23, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 3)));
    // 0x1e0920: 0xa1970003  sb          $s7, 0x3($t4)
    ctx->pc = 0x1e0920u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 3), (uint8_t)GPR_U32(ctx, 23));
    // 0x1e0924: 0x81b70004  lb          $s7, 0x4($t5)
    ctx->pc = 0x1e0924u;
    SET_GPR_S32(ctx, 23, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1e0928: 0xa1970004  sb          $s7, 0x4($t4)
    ctx->pc = 0x1e0928u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 4), (uint8_t)GPR_U32(ctx, 23));
    // 0x1e092c: 0x81b70005  lb          $s7, 0x5($t5)
    ctx->pc = 0x1e092cu;
    SET_GPR_S32(ctx, 23, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 5)));
    // 0x1e0930: 0xa1970005  sb          $s7, 0x5($t4)
    ctx->pc = 0x1e0930u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 5), (uint8_t)GPR_U32(ctx, 23));
    // 0x1e0934: 0x81b70006  lb          $s7, 0x6($t5)
    ctx->pc = 0x1e0934u;
    SET_GPR_S32(ctx, 23, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 6)));
    // 0x1e0938: 0xa1970006  sb          $s7, 0x6($t4)
    ctx->pc = 0x1e0938u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 6), (uint8_t)GPR_U32(ctx, 23));
    // 0x1e093c: 0x81b70007  lb          $s7, 0x7($t5)
    ctx->pc = 0x1e093cu;
    SET_GPR_S32(ctx, 23, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 7)));
    // 0x1e0940: 0xa1970007  sb          $s7, 0x7($t4)
    ctx->pc = 0x1e0940u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 7), (uint8_t)GPR_U32(ctx, 23));
    // 0x1e0944: 0x25ad0008  addiu       $t5, $t5, 0x8
    ctx->pc = 0x1e0944u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
    // 0x1e0948: 0x1560ffec  bnez        $t3, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1E0948u;
    {
        const bool branch_taken_0x1e0948 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E094Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0948u;
        // 0x1e094c: 0x258c0008  addiu       $t4, $t4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0948) {
            ctx->pc = 0x1E08FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e08fc;
        }
    }
    ctx->pc = 0x1E0950u;
label_1e0950:
    // 0x1e0950: 0x1e7082a  slt         $at, $t7, $a3
    ctx->pc = 0x1e0950u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1e0954: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E0954u;
    {
        const bool branch_taken_0x1e0954 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0954) {
            ctx->pc = 0x1E0978u;
            goto label_1e0978;
        }
    }
    ctx->pc = 0x1E095Cu;
label_1e095c:
    // 0x1e095c: 0x81b70000  lb          $s7, 0x0($t5)
    ctx->pc = 0x1e095cu;
    SET_GPR_S32(ctx, 23, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1e0960: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1e0960u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1e0964: 0x1e7582a  slt         $t3, $t7, $a3
    ctx->pc = 0x1e0964u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1e0968: 0xa1970000  sb          $s7, 0x0($t4)
    ctx->pc = 0x1e0968u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 23));
    // 0x1e096c: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1e096cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1e0970: 0x1560fffa  bnez        $t3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E0970u;
    {
        const bool branch_taken_0x1e0970 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0970u;
        // 0x1e0974: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0970) {
            ctx->pc = 0x1E095Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e095c;
        }
    }
    ctx->pc = 0x1E0978u;
label_1e0978:
    // 0x1e0978: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1e0978u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1e097c: 0x1d2582a  slt         $t3, $t6, $s2
    ctx->pc = 0x1e097cu;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1e0980: 0x1475021  addu        $t2, $t2, $a3
    ctx->pc = 0x1e0980u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
    // 0x1e0984: 0x1560ff97  bnez        $t3, . + 4 + (-0x69 << 2)
    ctx->pc = 0x1E0984u;
    {
        const bool branch_taken_0x1e0984 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0984u;
        // 0x1e0988: 0x1304821  addu        $t1, $t1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0984) {
            ctx->pc = 0x1E07E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e07e4;
        }
    }
    ctx->pc = 0x1E098Cu;
label_1e098c:
    // 0x1e098c: 0x8fa700a8  lw          $a3, 0xA8($sp)
    ctx->pc = 0x1e098cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1e0990: 0x118c3c  dsll32      $s1, $s1, 16
    ctx->pc = 0x1e0990u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1e0994: 0x10843c  dsll32      $s0, $s0, 16
    ctx->pc = 0x1e0994u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0998: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1e0998u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1e099c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e099cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1e09a0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e09a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e09a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e09a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e09a8: 0xc0533b4  jal         func_14CED0
    ctx->pc = 0x1E09A8u;
    SET_GPR_U32(ctx, 31, 0x1E09B0u);
    ctx->pc = 0x1E09ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E09A8u;
    // 0x1e09ac: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CED0u, 0x1E09A8u, 0x1E09B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E09B0u;
label_1e09b0:
    // 0x1e09b0: 0x8fa500ac  lw          $a1, 0xAC($sp)
    ctx->pc = 0x1e09b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1e09b4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1e09b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e09b8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1e09b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e09bc: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1e09bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e09c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e09c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e09c4: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1E09C4u;
    SET_GPR_U32(ctx, 31, 0x1E09CCu);
    ctx->pc = 0x1E09C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E09C4u;
    // 0x1e09c8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1E09C4u, 0x1E09CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E09CCu;
label_1e09cc:
    // 0x1e09cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e09ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e09d0: 0xc053140  jal         func_14C500
    ctx->pc = 0x1E09D0u;
    SET_GPR_U32(ctx, 31, 0x1E09D8u);
    ctx->pc = 0x1E09D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E09D0u;
    // 0x1e09d4: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C500u, 0x1E09D0u, 0x1E09D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E09D8u;
label_1e09d8:
    // 0x1e09d8: 0x8ea50008  lw          $a1, 0x8($s5)
    ctx->pc = 0x1e09d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1e09dc: 0xc05311c  jal         func_14C470
    ctx->pc = 0x1E09DCu;
    SET_GPR_U32(ctx, 31, 0x1E09E4u);
    ctx->pc = 0x1E09E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E09DCu;
    // 0x1e09e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C470u, 0x1E09DCu, 0x1E09E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E09E4u;
label_1e09e4:
    // 0x1e09e4: 0xc077478  jal         func_1DD1E0
    ctx->pc = 0x1E09E4u;
    SET_GPR_U32(ctx, 31, 0x1E09ECu);
    ctx->pc = 0x1E09E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E09E4u;
    // 0x1e09e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD1E0u, 0x1E09E4u, 0x1E09ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E09ECu;
label_1e09ec:
    // 0x1e09ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e09ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e09f0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E09F0u;
    SET_GPR_U32(ctx, 31, 0x1E09F8u);
    ctx->pc = 0x1E09F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E09F0u;
    // 0x1e09f4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E09F0u, 0x1E09F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E09F8u;
label_1e09f8:
    // 0x1e09f8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E09F8u;
    SET_GPR_U32(ctx, 31, 0x1E0A00u);
    ctx->pc = 0x1E09FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E09F8u;
    // 0x1e09fc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E09F8u, 0x1E0A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0A00u;
label_1e0a00:
    // 0x1e0a00: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E0A00u;
    {
        const bool branch_taken_0x1e0a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0A00u;
        // 0x1e0a04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0a00) {
            ctx->pc = 0x1E0A18u;
            goto label_1e0a18;
        }
    }
    ctx->pc = 0x1E0A08u;
label_1e0a08:
    // 0x1e0a08: 0x12e0ffba  beqz        $s7, . + 4 + (-0x46 << 2)
    ctx->pc = 0x1E0A08u;
    {
        const bool branch_taken_0x1e0a08 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0a08) {
            ctx->pc = 0x1E08F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e08f4;
        }
    }
    ctx->pc = 0x1E0A10u;
    // 0x1e0a10: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x1E0A10u;
    {
        const bool branch_taken_0x1e0a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0a10) {
            ctx->pc = 0x1E08D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e08d4;
        }
    }
    ctx->pc = 0x1E0A18u;
label_1e0a18:
    // 0x1e0a18: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1e0a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e0a1c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1e0a1cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e0a20: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1e0a20u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e0a24: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1e0a24u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e0a28: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e0a28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e0a2c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e0a2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e0a30: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e0a30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e0a34: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e0a34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e0a38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e0a38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e0a3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e0a3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e0a40: 0x3e00008  jr          $ra
    ctx->pc = 0x1E0A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E0A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0A40u;
        // 0x1e0a44: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E0A48u;
    // 0x1e0a48: 0x0  nop
    ctx->pc = 0x1e0a48u;
    // NOP
    // 0x1e0a4c: 0x0  nop
    ctx->pc = 0x1e0a4cu;
    // NOP
    ctx->pc = 0x1e0a50u;
}
