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

// Function: sub_00147980
// Address: 0x147980 - 0x147ad0
void sub_00147980_0x147980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00147980_0x147980");
#endif

    switch (ctx->pc) {
        case 0x1479a4u: goto label_1479a4;
        case 0x1479b0u: goto label_1479b0;
        case 0x1479bcu: goto label_1479bc;
        case 0x1479e0u: goto label_1479e0;
        case 0x1479ecu: goto label_1479ec;
        case 0x147a08u: goto label_147a08;
        case 0x147a14u: goto label_147a14;
        default: break;
    }

    ctx->pc = 0x147980u;

    // 0x147980: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x147980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x147984: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x147984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x147988: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x147988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14798c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14798cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x147990: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x147990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x147994: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x147994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x147998: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x147998u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14799c: 0xc05024c  jal         func_140930
    ctx->pc = 0x14799Cu;
    SET_GPR_U32(ctx, 31, 0x1479A4u);
    ctx->pc = 0x1479A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14799Cu;
    // 0x1479a0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x14799Cu, 0x1479A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1479A4u;
label_1479a4:
    // 0x1479a4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1479a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1479a8: 0xc050248  jal         func_140920
    ctx->pc = 0x1479A8u;
    SET_GPR_U32(ctx, 31, 0x1479B0u);
    ctx->pc = 0x1479ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1479A8u;
    // 0x1479ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x1479A8u, 0x1479B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1479B0u;
label_1479b0:
    // 0x1479b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1479b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1479b4: 0xc050238  jal         func_1408E0
    ctx->pc = 0x1479B4u;
    SET_GPR_U32(ctx, 31, 0x1479BCu);
    ctx->pc = 0x1479B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1479B4u;
    // 0x1479b8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x1479B4u, 0x1479BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1479BCu;
label_1479bc:
    // 0x1479bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1479bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1479c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1479c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1479c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1479c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1479c8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1479c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1479cc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1479ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1479d0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1479d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1479d4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1479d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1479d8: 0xc0532a0  jal         func_14CA80
    ctx->pc = 0x1479D8u;
    SET_GPR_U32(ctx, 31, 0x1479E0u);
    ctx->pc = 0x1479DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1479D8u;
    // 0x1479dc: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA80u, 0x1479D8u, 0x1479E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1479E0u;
label_1479e0:
    // 0x1479e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1479e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1479e4: 0xc050238  jal         func_1408E0
    ctx->pc = 0x1479E4u;
    SET_GPR_U32(ctx, 31, 0x1479ECu);
    ctx->pc = 0x1479E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1479E4u;
    // 0x1479e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x1479E4u, 0x1479ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1479ECu;
label_1479ec:
    // 0x1479ec: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x1479ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1479f0: 0x1020002f  beqz        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x1479F0u;
    {
        const bool branch_taken_0x1479f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1479F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1479F0u;
        // 0x1479f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1479f0) {
            ctx->pc = 0x147AB0u;
            goto label_147ab0;
        }
    }
    ctx->pc = 0x1479F8u;
    // 0x1479f8: 0x2404ffe0  addiu       $a0, $zero, -0x20
    ctx->pc = 0x1479f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x1479fc: 0x2403fc1f  addiu       $v1, $zero, -0x3E1
    ctx->pc = 0x1479fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966303));
    // 0x147a00: 0x240bff83  addiu       $t3, $zero, -0x7D
    ctx->pc = 0x147a00u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x147a04: 0x2409ff7f  addiu       $t1, $zero, -0x81
    ctx->pc = 0x147a04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
label_147a08:
    // 0x147a08: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x147a08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x147a0c: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x147A0Cu;
    {
        const bool branch_taken_0x147a0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x147A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147A0Cu;
        // 0x147a10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147a0c) {
            ctx->pc = 0x147AA0u;
            goto label_147aa0;
        }
    }
    ctx->pc = 0x147A14u;
label_147a14:
    // 0x147a14: 0x922a0000  lbu         $t2, 0x0($s1)
    ctx->pc = 0x147a14u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x147a18: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x147a18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x147a1c: 0x90480000  lbu         $t0, 0x0($v0)
    ctx->pc = 0x147a1cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x147a20: 0xd3382a  slt         $a3, $a2, $s3
    ctx->pc = 0x147a20u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x147a24: 0xa50c3  sra         $t2, $t2, 3
    ctx->pc = 0x147a24u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 3));
    // 0x147a28: 0x314a001f  andi        $t2, $t2, 0x1F
    ctx->pc = 0x147a28u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)31);
    // 0x147a2c: 0x1044024  and         $t0, $t0, $a0
    ctx->pc = 0x147a2cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 4));
    // 0x147a30: 0x10a4025  or          $t0, $t0, $t2
    ctx->pc = 0x147a30u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 10));
    // 0x147a34: 0xa0480000  sb          $t0, 0x0($v0)
    ctx->pc = 0x147a34u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x147a38: 0x922a0001  lbu         $t2, 0x1($s1)
    ctx->pc = 0x147a38u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x147a3c: 0x94480000  lhu         $t0, 0x0($v0)
    ctx->pc = 0x147a3cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x147a40: 0xa50c3  sra         $t2, $t2, 3
    ctx->pc = 0x147a40u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 3));
    // 0x147a44: 0x314a001f  andi        $t2, $t2, 0x1F
    ctx->pc = 0x147a44u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)31);
    // 0x147a48: 0x1034024  and         $t0, $t0, $v1
    ctx->pc = 0x147a48u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 3));
    // 0x147a4c: 0xa5140  sll         $t2, $t2, 5
    ctx->pc = 0x147a4cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 5));
    // 0x147a50: 0x10a4025  or          $t0, $t0, $t2
    ctx->pc = 0x147a50u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 10));
    // 0x147a54: 0xa4480000  sh          $t0, 0x0($v0)
    ctx->pc = 0x147a54u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x147a58: 0x922a0002  lbu         $t2, 0x2($s1)
    ctx->pc = 0x147a58u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x147a5c: 0x90480001  lbu         $t0, 0x1($v0)
    ctx->pc = 0x147a5cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x147a60: 0xa50c3  sra         $t2, $t2, 3
    ctx->pc = 0x147a60u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 3));
    // 0x147a64: 0x314a001f  andi        $t2, $t2, 0x1F
    ctx->pc = 0x147a64u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)31);
    // 0x147a68: 0x10b4024  and         $t0, $t0, $t3
    ctx->pc = 0x147a68u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 11));
    // 0x147a6c: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x147a6cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x147a70: 0x10a4025  or          $t0, $t0, $t2
    ctx->pc = 0x147a70u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 10));
    // 0x147a74: 0xa0480001  sb          $t0, 0x1($v0)
    ctx->pc = 0x147a74u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x147a78: 0x922a0003  lbu         $t2, 0x3($s1)
    ctx->pc = 0x147a78u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x147a7c: 0x90480001  lbu         $t0, 0x1($v0)
    ctx->pc = 0x147a7cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x147a80: 0xa502b  sltu        $t2, $zero, $t2
    ctx->pc = 0x147a80u;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x147a84: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x147a84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x147a88: 0xa51c0  sll         $t2, $t2, 7
    ctx->pc = 0x147a88u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 7));
    // 0x147a8c: 0x1094024  and         $t0, $t0, $t1
    ctx->pc = 0x147a8cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 9));
    // 0x147a90: 0x10a4025  or          $t0, $t0, $t2
    ctx->pc = 0x147a90u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 10));
    // 0x147a94: 0xa0480001  sb          $t0, 0x1($v0)
    ctx->pc = 0x147a94u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x147a98: 0x14e0ffde  bnez        $a3, . + 4 + (-0x22 << 2)
    ctx->pc = 0x147A98u;
    {
        const bool branch_taken_0x147a98 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x147A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147A98u;
        // 0x147a9c: 0x24420002  addiu       $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147a98) {
            ctx->pc = 0x147A14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147a14;
        }
    }
    ctx->pc = 0x147AA0u;
label_147aa0:
    // 0x147aa0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x147aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x147aa4: 0xb2302a  slt         $a2, $a1, $s2
    ctx->pc = 0x147aa4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x147aa8: 0x14c0ffd7  bnez        $a2, . + 4 + (-0x29 << 2)
    ctx->pc = 0x147AA8u;
    {
        const bool branch_taken_0x147aa8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x147aa8) {
            ctx->pc = 0x147A08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147a08;
        }
    }
    ctx->pc = 0x147AB0u;
label_147ab0:
    // 0x147ab0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x147ab0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147ab4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x147ab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x147ab8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x147ab8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x147abc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x147abcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x147ac0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x147ac0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x147ac4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x147ac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x147ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x147AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x147ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147AC8u;
        // 0x147acc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x147AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x147AD0u;
}
