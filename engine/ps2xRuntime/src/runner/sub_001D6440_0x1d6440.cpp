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

// Function: sub_001D6440
// Address: 0x1d6440 - 0x1d6600
void sub_001D6440_0x1d6440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D6440_0x1d6440");
#endif

    switch (ctx->pc) {
        case 0x1d6470u: goto label_1d6470;
        case 0x1d6478u: goto label_1d6478;
        case 0x1d64f4u: goto label_1d64f4;
        case 0x1d6500u: goto label_1d6500;
        case 0x1d6508u: goto label_1d6508;
        case 0x1d654cu: goto label_1d654c;
        case 0x1d6568u: goto label_1d6568;
        case 0x1d657cu: goto label_1d657c;
        case 0x1d6598u: goto label_1d6598;
        case 0x1d65a8u: goto label_1d65a8;
        case 0x1d65b0u: goto label_1d65b0;
        case 0x1d65c4u: goto label_1d65c4;
        case 0x1d65e0u: goto label_1d65e0;
        default: break;
    }

    ctx->pc = 0x1d6440u;

    // 0x1d6440: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1d6440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1d6444: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1d6444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1d6448: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d6448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d644c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d644cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d6450: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1d6450u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6454: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d6454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d6458: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1d6458u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d645c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d645cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d6460: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x1d6460u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6464: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d6464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d6468: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d6468u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d646c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d646cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d6470:
    // 0x1d6470: 0xc074c54  jal         func_1D3150
    ctx->pc = 0x1D6470u;
    SET_GPR_U32(ctx, 31, 0x1D6478u);
    ctx->pc = 0x1D6474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6470u;
    // 0x1d6474: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3150u, 0x1D6470u, 0x1D6478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6478u;
label_1d6478:
    // 0x1d6478: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d6478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d647c: 0x8c42a870  lw          $v0, -0x5790($v0)
    ctx->pc = 0x1d647cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A870u));
    // 0x1d6480: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D6480u;
    {
        const bool branch_taken_0x1d6480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6480) {
            ctx->pc = 0x1D64C8u;
            goto label_1d64c8;
        }
    }
    ctx->pc = 0x1D6488u;
    // 0x1d6488: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d6488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d648c: 0x8c43a874  lw          $v1, -0x578C($v0)
    ctx->pc = 0x1d648cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A874u));
    // 0x1d6490: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D6490u;
    {
        const bool branch_taken_0x1d6490 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6490) {
            ctx->pc = 0x1D64E8u;
            goto label_1d64e8;
        }
    }
    ctx->pc = 0x1D6498u;
    // 0x1d6498: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1d6498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1d649c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D649Cu;
    {
        const bool branch_taken_0x1d649c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d649c) {
            ctx->pc = 0x1D64A8u;
            goto label_1d64a8;
        }
    }
    ctx->pc = 0x1D64A4u;
    // 0x1d64a4: 0x64110001  daddiu      $s1, $zero, 0x1
    ctx->pc = 0x1d64a4u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_1d64a8:
    // 0x1d64a8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d64a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d64ac: 0x9043a87c  lbu         $v1, -0x5784($v0)
    ctx->pc = 0x1d64acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x50A87Cu));
    // 0x1d64b0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d64b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d64b4: 0x2439021  addu        $s2, $s2, $v1
    ctx->pc = 0x1d64b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1d64b8: 0x9042a87d  lbu         $v0, -0x5783($v0)
    ctx->pc = 0x1d64b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50A87Du));
    // 0x1d64bc: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1D64BCu;
    {
        const bool branch_taken_0x1d64bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D64C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D64BCu;
        // 0x1d64c0: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d64bc) {
            ctx->pc = 0x1D6470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6470;
        }
    }
    ctx->pc = 0x1D64C4u;
    // 0x1d64c4: 0x0  nop
    ctx->pc = 0x1d64c4u;
    // NOP
label_1d64c8:
    // 0x1d64c8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d64c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d64cc: 0x9043a87c  lbu         $v1, -0x5784($v0)
    ctx->pc = 0x1d64ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x50A87Cu));
    // 0x1d64d0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d64d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d64d4: 0x2439021  addu        $s2, $s2, $v1
    ctx->pc = 0x1d64d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1d64d8: 0x9042a87d  lbu         $v0, -0x5783($v0)
    ctx->pc = 0x1d64d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50A87Du));
    // 0x1d64dc: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1D64DCu;
    {
        const bool branch_taken_0x1d64dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D64E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D64DCu;
        // 0x1d64e0: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d64dc) {
            ctx->pc = 0x1D6470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6470;
        }
    }
    ctx->pc = 0x1D64E4u;
    // 0x1d64e4: 0x0  nop
    ctx->pc = 0x1d64e4u;
    // NOP
label_1d64e8:
    // 0x1d64e8: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x1d64e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1d64ec: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1D64ECu;
    SET_GPR_U32(ctx, 31, 0x1D64F4u);
    ctx->pc = 0x1D64F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D64ECu;
    // 0x1d64f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1D64ECu, 0x1D64F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D64F4u;
label_1d64f4:
    // 0x1d64f4: 0x12200028  beqz        $s1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1D64F4u;
    {
        const bool branch_taken_0x1d64f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D64F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D64F4u;
        // 0x1d64f8: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d64f4) {
            ctx->pc = 0x1D6598u;
            goto label_1d6598;
        }
    }
    ctx->pc = 0x1D64FCu;
    // 0x1d64fc: 0x8e900018  lw          $s0, 0x18($s4)
    ctx->pc = 0x1d64fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_1d6500:
    // 0x1d6500: 0xc074c54  jal         func_1D3150
    ctx->pc = 0x1D6500u;
    SET_GPR_U32(ctx, 31, 0x1D6508u);
    ctx->pc = 0x1D6504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6500u;
    // 0x1d6504: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3150u, 0x1D6500u, 0x1D6508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6508u;
label_1d6508:
    // 0x1d6508: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d6508u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d650c: 0x8c63a870  lw          $v1, -0x5790($v1)
    ctx->pc = 0x1d650cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A870u));
    // 0x1d6510: 0x14600027  bnez        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1D6510u;
    {
        const bool branch_taken_0x1d6510 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6510) {
            ctx->pc = 0x1D65B0u;
            goto label_1d65b0;
        }
    }
    ctx->pc = 0x1D6518u;
    // 0x1d6518: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d6518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d651c: 0x8c63a874  lw          $v1, -0x578C($v1)
    ctx->pc = 0x1d651cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A874u));
    // 0x1d6520: 0x1060002f  beqz        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x1D6520u;
    {
        const bool branch_taken_0x1d6520 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6520) {
            ctx->pc = 0x1D65E0u;
            goto label_1d65e0;
        }
    }
    ctx->pc = 0x1D6528u;
    // 0x1d6528: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1d6528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1d652c: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D652Cu;
    {
        const bool branch_taken_0x1d652c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d652c) {
            ctx->pc = 0x1D6568u;
            goto label_1d6568;
        }
    }
    ctx->pc = 0x1D6534u;
    // 0x1d6534: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d6534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d6538: 0x9046a87d  lbu         $a2, -0x5783($v0)
    ctx->pc = 0x1d6538u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x50A87Du));
    // 0x1d653c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d653cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d6540: 0x8c45a880  lw          $a1, -0x5780($v0)
    ctx->pc = 0x1d6540u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x50A880u));
    // 0x1d6544: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1D6544u;
    SET_GPR_U32(ctx, 31, 0x1D654Cu);
    ctx->pc = 0x1D6548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6544u;
    // 0x1d6548: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1D6544u, 0x1D654Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D654Cu;
label_1d654c:
    // 0x1d654c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d654cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d6550: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d6550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d6554: 0x9063a87c  lbu         $v1, -0x5784($v1)
    ctx->pc = 0x1d6554u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x50A87Cu));
    // 0x1d6558: 0x9042a87d  lbu         $v0, -0x5783($v0)
    ctx->pc = 0x1d6558u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50A87Du));
    // 0x1d655c: 0x2639821  addu        $s3, $s3, $v1
    ctx->pc = 0x1d655cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x1d6560: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1D6560u;
    {
        const bool branch_taken_0x1d6560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6560u;
        // 0x1d6564: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6560) {
            ctx->pc = 0x1D6500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6500;
        }
    }
    ctx->pc = 0x1D6568u;
label_1d6568:
    // 0x1d6568: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d6568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d656c: 0x9046a87d  lbu         $a2, -0x5783($v0)
    ctx->pc = 0x1d656cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x50A87Du));
    // 0x1d6570: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d6570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6574: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1D6574u;
    SET_GPR_U32(ctx, 31, 0x1D657Cu);
    ctx->pc = 0x1D6578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6574u;
    // 0x1d6578: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1D6574u, 0x1D657Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D657Cu;
label_1d657c:
    // 0x1d657c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d657cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d6580: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d6580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d6584: 0x9063a87c  lbu         $v1, -0x5784($v1)
    ctx->pc = 0x1d6584u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x50A87Cu));
    // 0x1d6588: 0x9042a87d  lbu         $v0, -0x5783($v0)
    ctx->pc = 0x1d6588u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50A87Du));
    // 0x1d658c: 0x2639821  addu        $s3, $s3, $v1
    ctx->pc = 0x1d658cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x1d6590: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x1D6590u;
    {
        const bool branch_taken_0x1d6590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6590u;
        // 0x1d6594: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6590) {
            ctx->pc = 0x1D6500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6500;
        }
    }
    ctx->pc = 0x1D6598u;
label_1d6598:
    // 0x1d6598: 0x8e840018  lw          $a0, 0x18($s4)
    ctx->pc = 0x1d6598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x1d659c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1d659cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d65a0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1D65A0u;
    SET_GPR_U32(ctx, 31, 0x1D65A8u);
    ctx->pc = 0x1D65A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D65A0u;
    // 0x1d65a4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1D65A0u, 0x1D65A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D65A8u;
label_1d65a8:
    // 0x1d65a8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1D65A8u;
    {
        const bool branch_taken_0x1d65a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D65ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D65A8u;
        // 0x1d65ac: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d65a8) {
            ctx->pc = 0x1D65E4u;
            goto label_1d65e4;
        }
    }
    ctx->pc = 0x1D65B0u;
label_1d65b0:
    // 0x1d65b0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d65b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d65b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d65b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d65b8: 0x9046a87d  lbu         $a2, -0x5783($v0)
    ctx->pc = 0x1d65b8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x50A87Du));
    // 0x1d65bc: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1D65BCu;
    SET_GPR_U32(ctx, 31, 0x1D65C4u);
    ctx->pc = 0x1D65C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D65BCu;
    // 0x1d65c0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1D65BCu, 0x1D65C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D65C4u;
label_1d65c4:
    // 0x1d65c4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d65c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d65c8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d65c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d65cc: 0x9063a87c  lbu         $v1, -0x5784($v1)
    ctx->pc = 0x1d65ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x50A87Cu));
    // 0x1d65d0: 0x9042a87d  lbu         $v0, -0x5783($v0)
    ctx->pc = 0x1d65d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50A87Du));
    // 0x1d65d4: 0x2639821  addu        $s3, $s3, $v1
    ctx->pc = 0x1d65d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x1d65d8: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x1D65D8u;
    {
        const bool branch_taken_0x1d65d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D65DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D65D8u;
        // 0x1d65dc: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d65d8) {
            ctx->pc = 0x1D6500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6500;
        }
    }
    ctx->pc = 0x1D65E0u;
label_1d65e0:
    // 0x1d65e0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1d65e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1d65e4:
    // 0x1d65e4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d65e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d65e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d65e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d65ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d65ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d65f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d65f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d65f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d65f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d65f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D65F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D65FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D65F8u;
        // 0x1d65fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D65F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D6600u;
}
