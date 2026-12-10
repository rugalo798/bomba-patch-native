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

// Function: sub_001D04D0
// Address: 0x1d04d0 - 0x1d0660
void sub_001D04D0_0x1d04d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D04D0_0x1d04d0");
#endif

    switch (ctx->pc) {
        case 0x1d0568u: goto label_1d0568;
        case 0x1d05a8u: goto label_1d05a8;
        case 0x1d05c0u: goto label_1d05c0;
        case 0x1d05c8u: goto label_1d05c8;
        case 0x1d05d0u: goto label_1d05d0;
        case 0x1d05d8u: goto label_1d05d8;
        case 0x1d05ecu: goto label_1d05ec;
        case 0x1d0600u: goto label_1d0600;
        case 0x1d0618u: goto label_1d0618;
        case 0x1d0638u: goto label_1d0638;
        default: break;
    }

    ctx->pc = 0x1d04d0u;

    // 0x1d04d0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1d04d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1d04d4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1d04d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1d04d8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1d04d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1d04dc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1d04dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1d04e0: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1d04e0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d04e4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d04e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d04e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d04e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d04ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d04ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d04f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d04f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d04f4: 0x12c00050  beqz        $s6, . + 4 + (0x50 << 2)
    ctx->pc = 0x1D04F4u;
    {
        const bool branch_taken_0x1d04f4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D04F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D04F4u;
        // 0x1d04f8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d04f4) {
            ctx->pc = 0x1D0638u;
            goto label_1d0638;
        }
    }
    ctx->pc = 0x1D04FCu;
    // 0x1d04fc: 0x16183c  dsll32      $v1, $s6, 0
    ctx->pc = 0x1d04fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 0));
    // 0x1d0500: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1d0500u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1d0504: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x1d0504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x1d0508: 0x1460004b  bnez        $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x1D0508u;
    {
        const bool branch_taken_0x1d0508 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0508) {
            ctx->pc = 0x1D0638u;
            goto label_1d0638;
        }
    }
    ctx->pc = 0x1D0510u;
    // 0x1d0510: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d0510u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d0514: 0x8c65a62c  lw          $a1, -0x59D4($v1)
    ctx->pc = 0x1d0514u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x50A62Cu));
    // 0x1d0518: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x1D0518u;
    {
        const bool branch_taken_0x1d0518 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D051Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0518u;
        // 0x1d051c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0518) {
            ctx->pc = 0x1D0554u;
            goto label_1d0554;
        }
    }
    ctx->pc = 0x1D0520u;
    // 0x1d0520: 0x480000c  bltz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D0520u;
    {
        const bool branch_taken_0x1d0520 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1d0520) {
            ctx->pc = 0x1D0554u;
            goto label_1d0554;
        }
    }
    ctx->pc = 0x1D0528u;
    // 0x1d0528: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d0528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d052c: 0x8c63a610  lw          $v1, -0x59F0($v1)
    ctx->pc = 0x1d052cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A610u));
    // 0x1d0530: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x1d0530u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d0534: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D0534u;
    {
        const bool branch_taken_0x1d0534 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0534) {
            ctx->pc = 0x1D0554u;
            goto label_1d0554;
        }
    }
    ctx->pc = 0x1D053Cu;
    // 0x1d053c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1d053cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1d0540: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1d0540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d0544: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1d0544u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1d0548: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1d0548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d054c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1d054cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d0550: 0xa38021  addu        $s0, $a1, $v1
    ctx->pc = 0x1d0550u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1d0554:
    // 0x1d0554: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1D0554u;
    {
        const bool branch_taken_0x1d0554 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0554) {
            ctx->pc = 0x1D05C0u;
            goto label_1d05c0;
        }
    }
    ctx->pc = 0x1D055Cu;
    // 0x1d055c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1d055cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d0560: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D0560u;
    {
        const bool branch_taken_0x1d0560 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0560) {
            ctx->pc = 0x1D05C0u;
            goto label_1d05c0;
        }
    }
    ctx->pc = 0x1D0568u;
label_1d0568:
    // 0x1d0568: 0x12000033  beqz        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1D0568u;
    {
        const bool branch_taken_0x1d0568 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0568) {
            ctx->pc = 0x1D0638u;
            goto label_1d0638;
        }
    }
    ctx->pc = 0x1D0570u;
    // 0x1d0570: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1d0570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d0574: 0x10960030  beq         $a0, $s6, . + 4 + (0x30 << 2)
    ctx->pc = 0x1D0574u;
    {
        const bool branch_taken_0x1d0574 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 22));
        if (branch_taken_0x1d0574) {
            ctx->pc = 0x1D0638u;
            goto label_1d0638;
        }
    }
    ctx->pc = 0x1D057Cu;
    // 0x1d057c: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x1d057cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1d0580: 0x16183c  dsll32      $v1, $s6, 0
    ctx->pc = 0x1d0580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 0));
    // 0x1d0584: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x1d0584u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x1d0588: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1d0588u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1d058c: 0xa3182f  dsubu       $v1, $a1, $v1
    ctx->pc = 0x1d058cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) - GPR_U64(ctx, 3));
    // 0x1d0590: 0x3883c  dsll32      $s1, $v1, 0
    ctx->pc = 0x1d0590u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1d0594: 0x11883f  dsra32      $s1, $s1, 0
    ctx->pc = 0x1d0594u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x1d0598: 0x1a200003  blez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0598u;
    {
        const bool branch_taken_0x1d0598 = (GPR_S64(ctx, 17) <= 0);
        if (branch_taken_0x1d0598) {
            ctx->pc = 0x1D05A8u;
            goto label_1d05a8;
        }
    }
    ctx->pc = 0x1D05A0u;
    // 0x1d05a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D05A0u;
    {
        const bool branch_taken_0x1d05a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D05A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D05A0u;
        // 0x1d05a4: 0x2e210010  sltiu       $at, $s1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d05a0) {
            ctx->pc = 0x1D05B0u;
            goto label_1d05b0;
        }
    }
    ctx->pc = 0x1D05A8u;
label_1d05a8:
    // 0x1d05a8: 0x118823  negu        $s1, $s1
    ctx->pc = 0x1d05a8u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
    // 0x1d05ac: 0x2e210010  sltiu       $at, $s1, 0x10
    ctx->pc = 0x1d05acu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
label_1d05b0:
    // 0x1d05b0: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D05B0u;
    {
        const bool branch_taken_0x1d05b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d05b0) {
            ctx->pc = 0x1D05C8u;
            goto label_1d05c8;
        }
    }
    ctx->pc = 0x1D05B8u;
    // 0x1d05b8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1D05B8u;
    {
        const bool branch_taken_0x1d05b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D05BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D05B8u;
        // 0x1d05bc: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d05b8) {
            ctx->pc = 0x1D063Cu;
            goto label_1d063c;
        }
    }
    ctx->pc = 0x1D05C0u;
label_1d05c0:
    // 0x1d05c0: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1D05C0u;
    {
        const bool branch_taken_0x1d05c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D05C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D05C0u;
        // 0x1d05c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d05c0) {
            ctx->pc = 0x1D0568u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0568;
        }
    }
    ctx->pc = 0x1D05C8u;
label_1d05c8:
    // 0x1d05c8: 0xc074668  jal         func_1D19A0
    ctx->pc = 0x1D05C8u;
    SET_GPR_U32(ctx, 31, 0x1D05D0u);
    ctx->pc = 0x1D05CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D05C8u;
    // 0x1d05cc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D19A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D19A0u, 0x1D05C8u, 0x1D05D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D05D0u;
label_1d05d0:
    // 0x1d05d0: 0xc07440c  jal         func_1D1030
    ctx->pc = 0x1D05D0u;
    SET_GPR_U32(ctx, 31, 0x1D05D8u);
    ctx->pc = 0x1D05D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D05D0u;
    // 0x1d05d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1030u, 0x1D05D0u, 0x1D05D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D05D8u;
label_1d05d8:
    // 0x1d05d8: 0x8e150000  lw          $s5, 0x0($s0)
    ctx->pc = 0x1d05d8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d05dc: 0x2402fff0  addiu       $v0, $zero, -0x10
    ctx->pc = 0x1d05dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1d05e0: 0x8e130044  lw          $s3, 0x44($s0)
    ctx->pc = 0x1d05e0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1d05e4: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x1d05e4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x1d05e8: 0x2c0a02d  daddu       $s4, $s6, $zero
    ctx->pc = 0x1d05e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1d05ec:
    // 0x1d05ec: 0x271082b  sltu        $at, $s3, $s1
    ctx->pc = 0x1d05ecu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1d05f0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D05F0u;
    {
        const bool branch_taken_0x1d05f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d05f0) {
            ctx->pc = 0x1D0600u;
            goto label_1d0600;
        }
    }
    ctx->pc = 0x1D05F8u;
    // 0x1d05f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D05F8u;
    {
        const bool branch_taken_0x1d05f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D05FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D05F8u;
        // 0x1d05fc: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d05f8) {
            ctx->pc = 0x1D0608u;
            goto label_1d0608;
        }
    }
    ctx->pc = 0x1D0600u;
label_1d0600:
    // 0x1d0600: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x1d0600u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0604: 0x0  nop
    ctx->pc = 0x1d0604u;
    // NOP
label_1d0608:
    // 0x1d0608: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1d0608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d060c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1d060cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0610: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1D0610u;
    SET_GPR_U32(ctx, 31, 0x1D0618u);
    ctx->pc = 0x1D0614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0610u;
    // 0x1d0614: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1D0610u, 0x1D0618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0618u;
label_1d0618:
    // 0x1d0618: 0x2729823  subu        $s3, $s3, $s2
    ctx->pc = 0x1d0618u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x1d061c: 0x2b2a821  addu        $s5, $s5, $s2
    ctx->pc = 0x1d061cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x1d0620: 0x1660fff2  bnez        $s3, . + 4 + (-0xE << 2)
    ctx->pc = 0x1D0620u;
    {
        const bool branch_taken_0x1d0620 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0620u;
        // 0x1d0624: 0x292a021  addu        $s4, $s4, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0620) {
            ctx->pc = 0x1D05ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d05ec;
        }
    }
    ctx->pc = 0x1D0628u;
    // 0x1d0628: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d0628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d062c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1d062cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0630: 0xc074444  jal         func_1D1110
    ctx->pc = 0x1D0630u;
    SET_GPR_U32(ctx, 31, 0x1D0638u);
    ctx->pc = 0x1D0634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0630u;
    // 0x1d0634: 0xae160000  sw          $s6, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1110u, 0x1D0630u, 0x1D0638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0638u;
label_1d0638:
    // 0x1d0638: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1d0638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1d063c:
    // 0x1d063c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1d063cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d0640: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1d0640u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d0644: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d0644u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d0648: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d0648u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d064c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d064cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d0650: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d0650u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d0654: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d0654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d0658: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D065Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0658u;
        // 0x1d065c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0660u;
}
