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

// Function: sub_0032B280
// Address: 0x32b280 - 0x32b3e0
void sub_0032B280_0x32b280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032B280_0x32b280");
#endif

    switch (ctx->pc) {
        case 0x32b2b4u: goto label_32b2b4;
        case 0x32b2bcu: goto label_32b2bc;
        case 0x32b2d8u: goto label_32b2d8;
        case 0x32b2e8u: goto label_32b2e8;
        case 0x32b308u: goto label_32b308;
        case 0x32b324u: goto label_32b324;
        case 0x32b33cu: goto label_32b33c;
        case 0x32b354u: goto label_32b354;
        case 0x32b364u: goto label_32b364;
        case 0x32b374u: goto label_32b374;
        case 0x32b38cu: goto label_32b38c;
        case 0x32b3a4u: goto label_32b3a4;
        case 0x32b3b4u: goto label_32b3b4;
        default: break;
    }

    ctx->pc = 0x32b280u;

    // 0x32b280: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x32b280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x32b284: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x32b284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x32b288: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x32b288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x32b28c: 0x27a6007c  addiu       $a2, $sp, 0x7C
    ctx->pc = 0x32b28cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x32b290: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x32b290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x32b294: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x32b294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x32b298: 0x27b40060  addiu       $s4, $sp, 0x60
    ctx->pc = 0x32b298u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x32b29c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32b29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x32b2a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32b2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32b2a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32b2a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b2a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32b2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32b2ac: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x32B2ACu;
    SET_GPR_U32(ctx, 31, 0x32B2B4u);
    ctx->pc = 0x32B2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B2ACu;
    // 0x32b2b0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x32B2ACu, 0x32B2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B2B4u;
label_32b2b4:
    // 0x32b2b4: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x32B2B4u;
    SET_GPR_U32(ctx, 31, 0x32B2BCu);
    ctx->pc = 0x32B2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B2B4u;
    // 0x32b2b8: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x32B2B4u, 0x32B2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B2BCu;
label_32b2bc:
    // 0x32b2bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32b2bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b2c0: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x32B2C0u;
    {
        const bool branch_taken_0x32b2c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x32b2c0) {
            ctx->pc = 0x32B2C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32B2C0u;
            // 0x32b2c4: 0x8e33004c  lw          $s3, 0x4C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32B2D8u;
            goto label_32b2d8;
        }
    }
    ctx->pc = 0x32B2C8u;
    // 0x32b2c8: 0x8e33004c  lw          $s3, 0x4C($s1)
    ctx->pc = 0x32b2c8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x32b2cc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x32b2ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b2d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x32B2D0u;
    {
        const bool branch_taken_0x32b2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B2D0u;
        // 0x32b2d4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b2d0) {
            ctx->pc = 0x32B2E0u;
            goto label_32b2e0;
        }
    }
    ctx->pc = 0x32B2D8u;
label_32b2d8:
    // 0x32b2d8: 0x8e320048  lw          $s2, 0x48($s1)
    ctx->pc = 0x32b2d8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x32b2dc: 0x8e310044  lw          $s1, 0x44($s1)
    ctx->pc = 0x32b2dcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_32b2e0:
    // 0x32b2e0: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x32B2E0u;
    SET_GPR_U32(ctx, 31, 0x32B2E8u);
    ctx->pc = 0x32B2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B2E0u;
    // 0x32b2e4: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x32B2E0u, 0x32B2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B2E8u;
label_32b2e8:
    // 0x32b2e8: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32b2e8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32b2ec: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32B2ECu;
    {
        const bool branch_taken_0x32b2ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32b2ec) {
            ctx->pc = 0x32B2FCu;
            goto label_32b2fc;
        }
    }
    ctx->pc = 0x32B2F4u;
    // 0x32b2f4: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x32b2f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x32b2f8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32b2f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_32b2fc:
    // 0x32b2fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32b2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b300: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B300u;
    SET_GPR_U32(ctx, 31, 0x32B308u);
    ctx->pc = 0x32B304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B300u;
    // 0x32b304: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B300u, 0x32B308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B308u;
label_32b308:
    // 0x32b308: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x32b308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x32b30c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32b30cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b310: 0x9042f750  lbu         $v0, -0x8B0($v0)
    ctx->pc = 0x32b310u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC7F750u));
    // 0x32b314: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x32b314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32b318: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32b318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32b31c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B31Cu;
    SET_GPR_U32(ctx, 31, 0x32B324u);
    ctx->pc = 0x32B320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B31Cu;
    // 0x32b320: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B31Cu, 0x32B324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B324u;
label_32b324:
    // 0x32b324: 0x8e620028  lw          $v0, 0x28($s3)
    ctx->pc = 0x32b324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x32b328: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32b328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b32c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x32b32cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x32b330: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x32b330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x32b334: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B334u;
    SET_GPR_U32(ctx, 31, 0x32B33Cu);
    ctx->pc = 0x32B338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B334u;
    // 0x32b338: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B334u, 0x32B33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B33Cu;
label_32b33c:
    // 0x32b33c: 0x8e620028  lw          $v0, 0x28($s3)
    ctx->pc = 0x32b33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x32b340: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32b340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b344: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x32b344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32b348: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x32b348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x32b34c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B34Cu;
    SET_GPR_U32(ctx, 31, 0x32B354u);
    ctx->pc = 0x32B350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B34Cu;
    // 0x32b350: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B34Cu, 0x32B354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B354u;
label_32b354:
    // 0x32b354: 0x92660007  lbu         $a2, 0x7($s3)
    ctx->pc = 0x32b354u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 7)));
    // 0x32b358: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32b358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b35c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B35Cu;
    SET_GPR_U32(ctx, 31, 0x32B364u);
    ctx->pc = 0x32B360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B35Cu;
    // 0x32b360: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B35Cu, 0x32B364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B364u;
label_32b364:
    // 0x32b364: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x32b364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b368: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32b368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b36c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B36Cu;
    SET_GPR_U32(ctx, 31, 0x32B374u);
    ctx->pc = 0x32B370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B36Cu;
    // 0x32b370: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B36Cu, 0x32B374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B374u;
label_32b374:
    // 0x32b374: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x32B374u;
    {
        const bool branch_taken_0x32b374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32b374) {
            ctx->pc = 0x32B3A4u;
            goto label_32b3a4;
        }
    }
    ctx->pc = 0x32B37Cu;
    // 0x32b37c: 0x92260008  lbu         $a2, 0x8($s1)
    ctx->pc = 0x32b37cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x32b380: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32b380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b384: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B384u;
    SET_GPR_U32(ctx, 31, 0x32B38Cu);
    ctx->pc = 0x32B388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B384u;
    // 0x32b388: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B384u, 0x32B38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B38Cu;
label_32b38c:
    // 0x32b38c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x32b38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x32b390: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32b390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b394: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x32b394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x32b398: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32b398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32b39c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B39Cu;
    SET_GPR_U32(ctx, 31, 0x32B3A4u);
    ctx->pc = 0x32B3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B39Cu;
    // 0x32b3a0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B39Cu, 0x32B3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B3A4u;
label_32b3a4:
    // 0x32b3a4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x32b3a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b3a8: 0x24040049  addiu       $a0, $zero, 0x49
    ctx->pc = 0x32b3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x32b3ac: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x32B3ACu;
    SET_GPR_U32(ctx, 31, 0x32B3B4u);
    ctx->pc = 0x32B3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B3ACu;
    // 0x32b3b0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x32B3ACu, 0x32B3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B3B4u;
label_32b3b4:
    // 0x32b3b4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x32b3b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32b3b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32b3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32b3bc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x32b3bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32b3c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x32b3c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32b3c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32b3c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32b3c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32b3c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32b3cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32b3ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32b3d0: 0x3e00008  jr          $ra
    ctx->pc = 0x32B3D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32B3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B3D0u;
        // 0x32b3d4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32B3D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32B3D8u;
    // 0x32b3d8: 0x0  nop
    ctx->pc = 0x32b3d8u;
    // NOP
    // 0x32b3dc: 0x0  nop
    ctx->pc = 0x32b3dcu;
    // NOP
    ctx->pc = 0x32b3e0u;
}
