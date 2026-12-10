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

// Function: sub_002B47B0
// Address: 0x2b47b0 - 0x2b5440
void sub_002B47B0_0x2b47b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B47B0_0x2b47b0");
#endif

    switch (ctx->pc) {
        case 0x2b4810u: goto label_2b4810;
        case 0x2b4818u: goto label_2b4818;
        case 0x2b482cu: goto label_2b482c;
        case 0x2b4834u: goto label_2b4834;
        case 0x2b4858u: goto label_2b4858;
        case 0x2b4860u: goto label_2b4860;
        case 0x2b4870u: goto label_2b4870;
        case 0x2b48c4u: goto label_2b48c4;
        case 0x2b4930u: goto label_2b4930;
        case 0x2b496cu: goto label_2b496c;
        case 0x2b49acu: goto label_2b49ac;
        case 0x2b49b4u: goto label_2b49b4;
        case 0x2b49f0u: goto label_2b49f0;
        case 0x2b49f8u: goto label_2b49f8;
        case 0x2b4a00u: goto label_2b4a00;
        case 0x2b4b70u: goto label_2b4b70;
        case 0x2b4c10u: goto label_2b4c10;
        case 0x2b4f20u: goto label_2b4f20;
        case 0x2b5080u: goto label_2b5080;
        case 0x2b5350u: goto label_2b5350;
        default: break;
    }

    ctx->pc = 0x2b47b0u;

    // 0x2b47b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b47b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b47b4: 0x3c0201fe  lui         $v0, 0x1FE
    ctx->pc = 0x2b47b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)510 << 16));
    // 0x2b47b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b47b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b47bc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2b47bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b47c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b47c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b47c4: 0x344288df  ori         $v0, $v0, 0x88DF
    ctx->pc = 0x2b47c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35039);
    // 0x2b47c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b47c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b47cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2b47ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b47d0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2b47d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b47d4: 0x2073004  sllv        $a2, $a3, $s0
    ctx->pc = 0x2b47d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 16) & 0x1F));
    // 0x2b47d8: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x2b47d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x2b47dc: 0x14400084  bnez        $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x2B47DCu;
    {
        const bool branch_taken_0x2b47dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B47E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B47DCu;
        // 0x2b47e0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b47dc) {
            ctx->pc = 0x2B49F0u;
            goto label_2b49f0;
        }
    }
    ctx->pc = 0x2B47E4u;
    // 0x2b47e4: 0x24a2fff8  addiu       $v0, $a1, -0x8
    ctx->pc = 0x2b47e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
    // 0x2b47e8: 0x2c410021  sltiu       $at, $v0, 0x21
    ctx->pc = 0x2b47e8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x2b47ec: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x2B47ECu;
    {
        const bool branch_taken_0x2b47ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b47ec) {
            ctx->pc = 0x2B4858u;
            goto label_2b4858;
        }
    }
    ctx->pc = 0x2B47F4u;
    // 0x2b47f4: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x2b47f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x2b47f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2b47f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2b47fc: 0x24a5b260  addiu       $a1, $a1, -0x4DA0
    ctx->pc = 0x2b47fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947424));
    // 0x2b4800: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2b4800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2b4804: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2b4804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b4808: 0x400008  jr          $v0
    ctx->pc = 0x2B4808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B4810u: goto label_2b4810;
            case 0x2B4824u: goto label_2b4824;
            case 0x2B482Cu: goto label_2b482c;
            case 0x2B4840u: goto label_2b4840;
            case 0x2B4858u: goto label_2b4858;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4808u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B4810u;
label_2b4810:
    // 0x2b4810: 0xc0ad534  jal         func_2B54D0
    ctx->pc = 0x2B4810u;
    SET_GPR_U32(ctx, 31, 0x2B4818u);
    ctx->pc = 0x2B4814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4810u;
    // 0x2b4814: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B54D0u, 0x2B4810u, 0x2B4818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4818u;
label_2b4818:
    // 0x2b4818: 0x14400077  bnez        $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x2B4818u;
    {
        const bool branch_taken_0x2b4818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b4818) {
            ctx->pc = 0x2B49F8u;
            goto label_2b49f8;
        }
    }
    ctx->pc = 0x2B4820u;
    // 0x2b4820: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b4820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b4824:
    // 0x2b4824: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2B4824u;
    {
        const bool branch_taken_0x2b4824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4824u;
        // 0x2b4828: 0x64020001  daddiu      $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4824) {
            ctx->pc = 0x2B4844u;
            goto label_2b4844;
        }
    }
    ctx->pc = 0x2B482Cu;
label_2b482c:
    // 0x2b482c: 0xc0ad534  jal         func_2B54D0
    ctx->pc = 0x2B482Cu;
    SET_GPR_U32(ctx, 31, 0x2B4834u);
    ctx->pc = 0x2B4830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B482Cu;
    // 0x2b4830: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B54D0u, 0x2B482Cu, 0x2B4834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4834u;
label_2b4834:
    // 0x2b4834: 0x14400072  bnez        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x2B4834u;
    {
        const bool branch_taken_0x2b4834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b4834) {
            ctx->pc = 0x2B4A00u;
            goto label_2b4a00;
        }
    }
    ctx->pc = 0x2B483Cu;
    // 0x2b483c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b483cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b4840:
    // 0x2b4840: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2b4840u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b4844:
    // 0x2b4844: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2b4844u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b4848: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x2b4848u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2b484c: 0x38880001  xori        $t0, $a0, 0x1
    ctx->pc = 0x2b484cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x2b4850: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2B4850u;
    {
        const bool branch_taken_0x2b4850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4850u;
        // 0x2b4854: 0x30470001  andi        $a3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4850) {
            ctx->pc = 0x2B4860u;
            goto label_2b4860;
        }
    }
    ctx->pc = 0x2B4858u;
label_2b4858:
    // 0x2b4858: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x2B4858u;
    {
        const bool branch_taken_0x2b4858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4858u;
        // 0x2b485c: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4858) {
            ctx->pc = 0x2B4A04u;
            goto label_2b4a04;
        }
    }
    ctx->pc = 0x2B4860u;
label_2b4860:
    // 0x2b4860: 0x10e80003  beq         $a3, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B4860u;
    {
        const bool branch_taken_0x2b4860 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 8));
        if (branch_taken_0x2b4860) {
            ctx->pc = 0x2B4870u;
            goto label_2b4870;
        }
    }
    ctx->pc = 0x2B4868u;
    // 0x2b4868: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B4868u;
    {
        const bool branch_taken_0x2b4868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4868u;
        // 0x2b486c: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4868) {
            ctx->pc = 0x2B487Cu;
            goto label_2b487c;
        }
    }
    ctx->pc = 0x2B4870u;
label_2b4870:
    // 0x2b4870: 0x9222001d  lbu         $v0, 0x1D($s1)
    ctx->pc = 0x2b4870u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 29)));
    // 0x2b4874: 0x216bc  dsll32      $v0, $v0, 26
    ctx->pc = 0x2b4874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 26));
    // 0x2b4878: 0x2277e  dsrl32      $a0, $v0, 29
    ctx->pc = 0x2b4878u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (32 + 29));
label_2b487c:
    // 0x2b487c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2b487cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b4880: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x2b4880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2b4884: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x2b4884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2b4888: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2b4888u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2b488c: 0x3c029249  lui         $v0, 0x9249
    ctx->pc = 0x2b488cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37449 << 16));
    // 0x2b4890: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2b4890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2b4894: 0x34422493  ori         $v0, $v0, 0x2493
    ctx->pc = 0x2b4894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9363);
    // 0x2b4898: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x2b4898u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b489c: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x2b489cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2b48a0: 0x527c2  srl         $a0, $a1, 31
    ctx->pc = 0x2b48a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x2b48a4: 0x0  nop
    ctx->pc = 0x2b48a4u;
    // NOP
    // 0x2b48a8: 0x1010  mfhi        $v0
    ctx->pc = 0x2b48a8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2b48ac: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2b48acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2b48b0: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x2b48b0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x2b48b4: 0x10e80003  beq         $a3, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B48B4u;
    {
        const bool branch_taken_0x2b48b4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 8));
        ctx->pc = 0x2B48B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B48B4u;
        // 0x2b48b8: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b48b4) {
            ctx->pc = 0x2B48C4u;
            goto label_2b48c4;
        }
    }
    ctx->pc = 0x2B48BCu;
    // 0x2b48bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2B48BCu;
    {
        const bool branch_taken_0x2b48bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B48C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B48BCu;
        // 0x2b48c0: 0x62880  sll         $a1, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b48bc) {
            ctx->pc = 0x2B48D4u;
            goto label_2b48d4;
        }
    }
    ctx->pc = 0x2B48C4u;
label_2b48c4:
    // 0x2b48c4: 0x9224001c  lbu         $a0, 0x1C($s1)
    ctx->pc = 0x2b48c4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2b48c8: 0x426bc  dsll32      $a0, $a0, 26
    ctx->pc = 0x2b48c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 26));
    // 0x2b48cc: 0x4377e  dsrl32      $a2, $a0, 29
    ctx->pc = 0x2b48ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) >> (32 + 29));
    // 0x2b48d0: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x2b48d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_2b48d4:
    // 0x2b48d4: 0x3c049249  lui         $a0, 0x9249
    ctx->pc = 0x2b48d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)37449 << 16));
    // 0x2b48d8: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x2b48d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2b48dc: 0x34842493  ori         $a0, $a0, 0x2493
    ctx->pc = 0x2b48dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)9363);
    // 0x2b48e0: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x2b48e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2b48e4: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2b48e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2b48e8: 0x53880  sll         $a3, $a1, 2
    ctx->pc = 0x2b48e8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2b48ec: 0x870018  mult        $zero, $a0, $a3
    ctx->pc = 0x2b48ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2b48f0: 0x737c2  srl         $a2, $a3, 31
    ctx->pc = 0x2b48f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x2b48f4: 0x0  nop
    ctx->pc = 0x2b48f4u;
    // NOP
    // 0x2b48f8: 0x2810  mfhi        $a1
    ctx->pc = 0x2b48f8u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x2b48fc: 0x2604fffb  addiu       $a0, $s0, -0x5
    ctx->pc = 0x2b48fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967291));
    // 0x2b4900: 0x2c81000c  sltiu       $at, $a0, 0xC
    ctx->pc = 0x2b4900u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x2b4904: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x2b4904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x2b4908: 0x52883  sra         $a1, $a1, 2
    ctx->pc = 0x2b4908u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 2));
    // 0x2b490c: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x2B490Cu;
    {
        const bool branch_taken_0x2b490c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B490Cu;
        // 0x2b4910: 0xa63021  addu        $a2, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b490c) {
            ctx->pc = 0x2B49ACu;
            goto label_2b49ac;
        }
    }
    ctx->pc = 0x2B4914u;
    // 0x2b4914: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x2b4914u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x2b4918: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2b4918u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b491c: 0x24a5b230  addiu       $a1, $a1, -0x4DD0
    ctx->pc = 0x2b491cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947376));
    // 0x2b4920: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2b4920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2b4924: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2b4924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b4928: 0x800008  jr          $a0
    ctx->pc = 0x2B4928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B4930u: goto label_2b4930;
            case 0x2B496Cu: goto label_2b496c;
            case 0x2B49ACu: goto label_2b49ac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4928u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B4930u;
label_2b4930:
    // 0x2b4930: 0x462818  mult        $a1, $v0, $a2
    ctx->pc = 0x2b4930u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2b4934: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2b4934u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2b4938: 0x3c0268db  lui         $v0, 0x68DB
    ctx->pc = 0x2b4938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26843 << 16));
    // 0x2b493c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x2b493cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2b4940: 0x34428bad  ori         $v0, $v0, 0x8BAD
    ctx->pc = 0x2b4940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35757);
    // 0x2b4944: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2b4944u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2b4948: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2b4948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2b494c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2b494cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b4950: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x2b4950u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2b4954: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x2b4954u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x2b4958: 0x0  nop
    ctx->pc = 0x2b4958u;
    // NOP
    // 0x2b495c: 0x1010  mfhi        $v0
    ctx->pc = 0x2b495cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2b4960: 0x21303  sra         $v0, $v0, 12
    ctx->pc = 0x2b4960u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 12));
    // 0x2b4964: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2B4964u;
    {
        const bool branch_taken_0x2b4964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4964u;
        // 0x2b4968: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4964) {
            ctx->pc = 0x2B49B4u;
            goto label_2b49b4;
        }
    }
    ctx->pc = 0x2B496Cu;
label_2b496c:
    // 0x2b496c: 0x462818  mult        $a1, $v0, $a2
    ctx->pc = 0x2b496cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2b4970: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2b4970u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2b4974: 0x3c0268db  lui         $v0, 0x68DB
    ctx->pc = 0x2b4974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26843 << 16));
    // 0x2b4978: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x2b4978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2b497c: 0x34428bad  ori         $v0, $v0, 0x8BAD
    ctx->pc = 0x2b497cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35757);
    // 0x2b4980: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x2b4980u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2b4984: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2b4984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2b4988: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x2b4988u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2b498c: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x2b498cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2b4990: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x2b4990u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x2b4994: 0x0  nop
    ctx->pc = 0x2b4994u;
    // NOP
    // 0x2b4998: 0x1010  mfhi        $v0
    ctx->pc = 0x2b4998u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2b499c: 0x21303  sra         $v0, $v0, 12
    ctx->pc = 0x2b499cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 12));
    // 0x2b49a0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2b49a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2b49a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2B49A4u;
    {
        const bool branch_taken_0x2b49a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B49A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B49A4u;
        // 0x2b49a8: 0x24420032  addiu       $v0, $v0, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b49a4) {
            ctx->pc = 0x2B49B4u;
            goto label_2b49b4;
        }
    }
    ctx->pc = 0x2B49ACu;
label_2b49ac:
    // 0x2b49ac: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2B49ACu;
    {
        const bool branch_taken_0x2b49ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B49B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B49ACu;
        // 0x2b49b0: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b49ac) {
            ctx->pc = 0x2B4A04u;
            goto label_2b4a04;
        }
    }
    ctx->pc = 0x2B49B4u;
label_2b49b4:
    // 0x2b49b4: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x2B49B4u;
    {
        const bool branch_taken_0x2b49b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b49b4) {
            ctx->pc = 0x2B4A04u;
            goto label_2b4a04;
        }
    }
    ctx->pc = 0x2B49BCu;
    // 0x2b49bc: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x2b49bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2b49c0: 0x3c036666  lui         $v1, 0x6666
    ctx->pc = 0x2b49c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26214 << 16));
    // 0x2b49c4: 0x34636667  ori         $v1, $v1, 0x6667
    ctx->pc = 0x2b49c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26215);
    // 0x2b49c8: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x2b49c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b49cc: 0x620018  mult        $zero, $v1, $v0
    ctx->pc = 0x2b49ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2b49d0: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x2b49d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x2b49d4: 0x0  nop
    ctx->pc = 0x2b49d4u;
    // NOP
    // 0x2b49d8: 0x1010  mfhi        $v0
    ctx->pc = 0x2b49d8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2b49dc: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2b49dcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x2b49e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b49e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b49e4: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x2b49e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b49e8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2B49E8u;
    {
        const bool branch_taken_0x2b49e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B49ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B49E8u;
        // 0x2b49ec: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b49e8) {
            ctx->pc = 0x2B4A08u;
            goto label_2b4a08;
        }
    }
    ctx->pc = 0x2B49F0u;
label_2b49f0:
    // 0x2b49f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B49F0u;
    {
        const bool branch_taken_0x2b49f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B49F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B49F0u;
        // 0x2b49f4: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b49f0) {
            ctx->pc = 0x2B4A04u;
            goto label_2b4a04;
        }
    }
    ctx->pc = 0x2B49F8u;
label_2b49f8:
    // 0x2b49f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B49F8u;
    {
        const bool branch_taken_0x2b49f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B49FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B49F8u;
        // 0x2b49fc: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b49f8) {
            ctx->pc = 0x2B4A04u;
            goto label_2b4a04;
        }
    }
    ctx->pc = 0x2B4A00u;
label_2b4a00:
    // 0x2b4a00: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2b4a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_2b4a04:
    // 0x2b4a04: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b4a04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2b4a08:
    // 0x2b4a08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b4a08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b4a0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b4a0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b4a10: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4A10u;
        // 0x2b4a14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4A18u;
    // 0x2b4a18: 0x0  nop
    ctx->pc = 0x2b4a18u;
    // NOP
    // 0x2b4a1c: 0x0  nop
    ctx->pc = 0x2b4a1cu;
    // NOP
    // 0x2b4a20: 0x9088001e  lbu         $t0, 0x1E($a0)
    ctx->pc = 0x2b4a20u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x2b4a24: 0x90820007  lbu         $v0, 0x7($a0)
    ctx->pc = 0x2b4a24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x2b4a28: 0x90870008  lbu         $a3, 0x8($a0)
    ctx->pc = 0x2b4a28u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2b4a2c: 0x90860003  lbu         $a2, 0x3($a0)
    ctx->pc = 0x2b4a2cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x2b4a30: 0x90830016  lbu         $v1, 0x16($a0)
    ctx->pc = 0x2b4a30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x2b4a34: 0x84e7c  dsll32      $t1, $t0, 25
    ctx->pc = 0x2b4a34u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) << (32 + 25));
    // 0x2b4a38: 0x8463c  dsll32      $t0, $t0, 24
    ctx->pc = 0x2b4a38u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 24));
    // 0x2b4a3c: 0x94ffe  dsrl32      $t1, $t1, 31
    ctx->pc = 0x2b4a3cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 31));
    // 0x2b4a40: 0x847fe  dsrl32      $t0, $t0, 31
    ctx->pc = 0x2b4a40u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 31));
    // 0x2b4a44: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b4a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b4a48: 0x1284821  addu        $t1, $t1, $t0
    ctx->pc = 0x2b4a48u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x2b4a4c: 0x30e8007f  andi        $t0, $a3, 0x7F
    ctx->pc = 0x2b4a4cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x2b4a50: 0x30c7007f  andi        $a3, $a2, 0x7F
    ctx->pc = 0x2b4a50u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2b4a54: 0x3066007f  andi        $a2, $v1, 0x7F
    ctx->pc = 0x2b4a54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x2b4a58: 0x91880  sll         $v1, $t1, 2
    ctx->pc = 0x2b4a58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x2b4a5c: 0x695021  addu        $t2, $v1, $t1
    ctx->pc = 0x2b4a5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x2b4a60: 0xa4880  sll         $t1, $t2, 2
    ctx->pc = 0x2b4a60u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x2b4a64: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2b4a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b4a68: 0x1494821  addu        $t1, $t2, $t1
    ctx->pc = 0x2b4a68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x2b4a6c: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x2b4a6cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x2b4a70: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x2b4a70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x2b4a74: 0x25080003  addiu       $t0, $t0, 0x3
    ctx->pc = 0x2b4a74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 3));
    // 0x2b4a78: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x2b4a78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x2b4a7c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B4A7Cu;
    {
        const bool branch_taken_0x2b4a7c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2B4A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4A7Cu;
        // 0x2b4a80: 0xe63021  addu        $a2, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4a7c) {
            ctx->pc = 0x2B4A8Cu;
            goto label_2b4a8c;
        }
    }
    ctx->pc = 0x2B4A84u;
    // 0x2b4a84: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2b4a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2b4a88: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2b4a88u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_2b4a8c:
    // 0x2b4a8c: 0xc21821  addu        $v1, $a2, $v0
    ctx->pc = 0x2b4a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2b4a90: 0x9082001b  lbu         $v0, 0x1B($a0)
    ctx->pc = 0x2b4a90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 27)));
    // 0x2b4a94: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b4a94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b4a98: 0x24480001  addiu       $t0, $v0, 0x1
    ctx->pc = 0x2b4a98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b4a9c: 0x681818  mult        $v1, $v1, $t0
    ctx->pc = 0x2b4a9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2b4aa0: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x2b4aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x2b4aa4: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x2b4aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x2b4aa8: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2b4aa8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2b4aac: 0x33fc2  srl         $a3, $v1, 31
    ctx->pc = 0x2b4aacu;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2b4ab0: 0x0  nop
    ctx->pc = 0x2b4ab0u;
    // NOP
    // 0x2b4ab4: 0x3010  mfhi        $a2
    ctx->pc = 0x2b4ab4u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x2b4ab8: 0x90840024  lbu         $a0, 0x24($a0)
    ctx->pc = 0x2b4ab8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x2b4abc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2b4abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b4ac0: 0x81840  sll         $v1, $t0, 1
    ctx->pc = 0x2b4ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x2b4ac4: 0x63143  sra         $a2, $a2, 5
    ctx->pc = 0x2b4ac4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 5));
    // 0x2b4ac8: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2b4ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2b4acc: 0x4263c  dsll32      $a0, $a0, 24
    ctx->pc = 0x2b4accu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 24));
    // 0x2b4ad0: 0x24420320  addiu       $v0, $v0, 0x320
    ctx->pc = 0x2b4ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 800));
    // 0x2b4ad4: 0x426be  dsrl32      $a0, $a0, 26
    ctx->pc = 0x2b4ad4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 26));
    // 0x2b4ad8: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2b4ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x2b4adc: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x2b4adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2b4ae0: 0x2442008f  addiu       $v0, $v0, 0x8F
    ctx->pc = 0x2b4ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 143));
    // 0x2b4ae4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4AE4u;
        // 0x2b4ae8: 0xc21021  addu        $v0, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4AECu;
    // 0x2b4aec: 0x0  nop
    ctx->pc = 0x2b4aecu;
    // NOP
    // 0x2b4af0: 0x90820017  lbu         $v0, 0x17($a0)
    ctx->pc = 0x2b4af0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 23)));
    // 0x2b4af4: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b4af4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b4af8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2b4af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b4afc: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B4AFCu;
    {
        const bool branch_taken_0x2b4afc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2B4B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4AFCu;
        // 0x2b4b00: 0x23043  sra         $a2, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4afc) {
            ctx->pc = 0x2B4B0Cu;
            goto label_2b4b0c;
        }
    }
    ctx->pc = 0x2B4B04u;
    // 0x2b4b04: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2b4b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b4b08: 0x23043  sra         $a2, $v0, 1
    ctx->pc = 0x2b4b08u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 1));
label_2b4b0c:
    // 0x2b4b0c: 0x90820018  lbu         $v0, 0x18($a0)
    ctx->pc = 0x2b4b0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2b4b10: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b4b10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b4b14: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2b4b14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b4b18: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B4B18u;
    {
        const bool branch_taken_0x2b4b18 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2B4B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4B18u;
        // 0x2b4b1c: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4b18) {
            ctx->pc = 0x2B4B28u;
            goto label_2b4b28;
        }
    }
    ctx->pc = 0x2B4B20u;
    // 0x2b4b20: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2b4b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2b4b24: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2b4b24u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_2b4b28:
    // 0x2b4b28: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x2b4b28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2b4b2c: 0x90820009  lbu         $v0, 0x9($a0)
    ctx->pc = 0x2b4b2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x2b4b30: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b4b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b4b34: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2b4b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b4b38: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B4B38u;
    {
        const bool branch_taken_0x2b4b38 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2B4B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4B38u;
        // 0x2b4b3c: 0x31083  sra         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4b38) {
            ctx->pc = 0x2B4B48u;
            goto label_2b4b48;
        }
    }
    ctx->pc = 0x2B4B40u;
    // 0x2b4b40: 0x24620003  addiu       $v0, $v1, 0x3
    ctx->pc = 0x2b4b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x2b4b44: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x2b4b44u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
label_2b4b48:
    // 0x2b4b48: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x2b4b48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2b4b4c: 0x9083001e  lbu         $v1, 0x1E($a0)
    ctx->pc = 0x2b4b4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x2b4b50: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2b4b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b4b54: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x2b4b54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2b4b58: 0x2442008c  addiu       $v0, $v0, 0x8C
    ctx->pc = 0x2b4b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 140));
    // 0x2b4b5c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2b4b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2b4b60: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2b4b60u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x2b4b64: 0x641023  subu        $v0, $v1, $a0
    ctx->pc = 0x2b4b64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b4b68: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4B68u;
        // 0x2b4b6c: 0xc21021  addu        $v0, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4B70u;
label_2b4b70:
    // 0x2b4b70: 0x9083001e  lbu         $v1, 0x1E($a0)
    ctx->pc = 0x2b4b70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x2b4b74: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2b4b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b4b78: 0x31ebc  dsll32      $v1, $v1, 26
    ctx->pc = 0x2b4b78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 26));
    // 0x2b4b7c: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x2b4b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x2b4b80: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x2b4b80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x2b4b84: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2b4b84u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x2b4b88: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2b4b88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2b4b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4B8Cu;
        // 0x2b4b90: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4B94u;
    // 0x2b4b94: 0x0  nop
    ctx->pc = 0x2b4b94u;
    // NOP
    // 0x2b4b98: 0x0  nop
    ctx->pc = 0x2b4b98u;
    // NOP
    // 0x2b4b9c: 0x0  nop
    ctx->pc = 0x2b4b9cu;
    // NOP
    // 0x2b4ba0: 0x9083001e  lbu         $v1, 0x1E($a0)
    ctx->pc = 0x2b4ba0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x2b4ba4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2b4ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b4ba8: 0x31f7c  dsll32      $v1, $v1, 29
    ctx->pc = 0x2b4ba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 29));
    // 0x2b4bac: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x2b4bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x2b4bb0: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x2b4bb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x2b4bb4: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2b4bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x2b4bb8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2b4bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2b4bbc: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4BBCu;
        // 0x2b4bc0: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4BC4u;
    // 0x2b4bc4: 0x0  nop
    ctx->pc = 0x2b4bc4u;
    // NOP
    // 0x2b4bc8: 0x0  nop
    ctx->pc = 0x2b4bc8u;
    // NOP
    // 0x2b4bcc: 0x0  nop
    ctx->pc = 0x2b4bccu;
    // NOP
    // 0x2b4bd0: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x2b4bd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x2b4bd4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2b4bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2b4bd8: 0x216be  dsrl32      $v0, $v0, 26
    ctx->pc = 0x2b4bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 26));
    // 0x2b4bdc: 0x2442008f  addiu       $v0, $v0, 0x8F
    ctx->pc = 0x2b4bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 143));
    // 0x2b4be0: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B4BE0u;
    {
        const bool branch_taken_0x2b4be0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2B4BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4BE0u;
        // 0x2b4be4: 0x23043  sra         $a2, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4be0) {
            ctx->pc = 0x2B4BF0u;
            goto label_2b4bf0;
        }
    }
    ctx->pc = 0x2B4BE8u;
    // 0x2b4be8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2b4be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b4bec: 0x23043  sra         $a2, $v0, 1
    ctx->pc = 0x2b4becu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 1));
label_2b4bf0:
    // 0x2b4bf0: 0x90830016  lbu         $v1, 0x16($a0)
    ctx->pc = 0x2b4bf0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x2b4bf4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2b4bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b4bf8: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x2b4bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x2b4bfc: 0x244200c8  addiu       $v0, $v0, 0xC8
    ctx->pc = 0x2b4bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 200));
    // 0x2b4c00: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x2b4c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2b4c04: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2b4c04u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x2b4c08: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4C08u;
        // 0x2b4c0c: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4C10u;
label_2b4c10:
    // 0x2b4c10: 0x9083001e  lbu         $v1, 0x1E($a0)
    ctx->pc = 0x2b4c10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x2b4c14: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x2b4c14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2b4c18: 0x336fc  dsll32      $a2, $v1, 27
    ctx->pc = 0x2b4c18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 27));
    // 0x2b4c1c: 0x31f3c  dsll32      $v1, $v1, 28
    ctx->pc = 0x2b4c1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 28));
    // 0x2b4c20: 0x637fe  dsrl32      $a2, $a2, 31
    ctx->pc = 0x2b4c20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 31));
    // 0x2b4c24: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x2b4c24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x2b4c28: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b4c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b4c2c: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x2b4c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2b4c30: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2b4c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b4c34: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x2b4c34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2b4c38: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x2b4c38u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2b4c3c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2b4c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2b4c40: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2b4c40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2b4c44: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2b4c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b4c48: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B4C48u;
    {
        const bool branch_taken_0x2b4c48 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2B4C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4C48u;
        // 0x2b4c4c: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4c48) {
            ctx->pc = 0x2B4C58u;
            goto label_2b4c58;
        }
    }
    ctx->pc = 0x2B4C50u;
    // 0x2b4c50: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2b4c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2b4c54: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2b4c54u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_2b4c58:
    // 0x2b4c58: 0xc23821  addu        $a3, $a2, $v0
    ctx->pc = 0x2b4c58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2b4c5c: 0x90830008  lbu         $v1, 0x8($a0)
    ctx->pc = 0x2b4c5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2b4c60: 0x90860003  lbu         $a2, 0x3($a0)
    ctx->pc = 0x2b4c60u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x2b4c64: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2b4c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b4c68: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x2b4c68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x2b4c6c: 0x30c4007f  andi        $a0, $a2, 0x7F
    ctx->pc = 0x2b4c6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2b4c70: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2b4c70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2b4c74: 0x244201e0  addiu       $v0, $v0, 0x1E0
    ctx->pc = 0x2b4c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 480));
    // 0x2b4c78: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x2b4c78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2b4c7c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2b4c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x2b4c80: 0xe41021  addu        $v0, $a3, $a0
    ctx->pc = 0x2b4c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x2b4c84: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4C84u;
        // 0x2b4c88: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4C8Cu;
    // 0x2b4c8c: 0x0  nop
    ctx->pc = 0x2b4c8cu;
    // NOP
    // 0x2b4c90: 0x90820011  lbu         $v0, 0x11($a0)
    ctx->pc = 0x2b4c90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x2b4c94: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b4c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b4c98: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2b4c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b4c9c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B4C9Cu;
    {
        const bool branch_taken_0x2b4c9c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2B4CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4C9Cu;
        // 0x2b4ca0: 0x31083  sra         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4c9c) {
            ctx->pc = 0x2B4CACu;
            goto label_2b4cac;
        }
    }
    ctx->pc = 0x2B4CA4u;
    // 0x2b4ca4: 0x24620003  addiu       $v0, $v1, 0x3
    ctx->pc = 0x2b4ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x2b4ca8: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x2b4ca8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
label_2b4cac:
    // 0x2b4cac: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2b4cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b4cb0: 0x24630019  addiu       $v1, $v1, 0x19
    ctx->pc = 0x2b4cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25));
    // 0x2b4cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4CB4u;
        // 0x2b4cb8: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4CBCu;
    // 0x2b4cbc: 0x0  nop
    ctx->pc = 0x2b4cbcu;
    // NOP
    // 0x2b4cc0: 0x90860002  lbu         $a2, 0x2($a0)
    ctx->pc = 0x2b4cc0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2b4cc4: 0x90830018  lbu         $v1, 0x18($a0)
    ctx->pc = 0x2b4cc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2b4cc8: 0x90820009  lbu         $v0, 0x9($a0)
    ctx->pc = 0x2b4cc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x2b4ccc: 0x30c6007f  andi        $a2, $a2, 0x7F
    ctx->pc = 0x2b4cccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2b4cd0: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x2b4cd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x2b4cd4: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x2b4cd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x2b4cd8: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x2b4cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2b4cdc: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b4cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b4ce0: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2b4ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b4ce4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B4CE4u;
    {
        const bool branch_taken_0x2b4ce4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2B4CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4CE4u;
        // 0x2b4ce8: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4ce4) {
            ctx->pc = 0x2B4CF4u;
            goto label_2b4cf4;
        }
    }
    ctx->pc = 0x2B4CECu;
    // 0x2b4cec: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2b4cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2b4cf0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2b4cf0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_2b4cf4:
    // 0x2b4cf4: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x2b4cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2b4cf8: 0x9082000c  lbu         $v0, 0xC($a0)
    ctx->pc = 0x2b4cf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x2b4cfc: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b4cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b4d00: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2b4d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b4d04: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B4D04u;
    {
        const bool branch_taken_0x2b4d04 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2B4D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4D04u;
        // 0x2b4d08: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4d04) {
            ctx->pc = 0x2B4D14u;
            goto label_2b4d14;
        }
    }
    ctx->pc = 0x2B4D0Cu;
    // 0x2b4d0c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2b4d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2b4d10: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2b4d10u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_2b4d14:
    // 0x2b4d14: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x2b4d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2b4d18: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x2b4d18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x2b4d1c: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x2b4d1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x2b4d20: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2b4d20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2b4d24: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x2b4d24u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2b4d28: 0x0  nop
    ctx->pc = 0x2b4d28u;
    // NOP
    // 0x2b4d2c: 0x1010  mfhi        $v0
    ctx->pc = 0x2b4d2cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2b4d30: 0x9088001e  lbu         $t0, 0x1E($a0)
    ctx->pc = 0x2b4d30u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x2b4d34: 0x9087000f  lbu         $a3, 0xF($a0)
    ctx->pc = 0x2b4d34u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x2b4d38: 0x90860018  lbu         $a2, 0x18($a0)
    ctx->pc = 0x2b4d38u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2b4d3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b4d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b4d40: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2b4d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b4d44: 0x31080001  andi        $t0, $t0, 0x1
    ctx->pc = 0x2b4d44u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1);
    // 0x2b4d48: 0x73e3c  dsll32      $a3, $a3, 24
    ctx->pc = 0x2b4d48u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 24));
    // 0x2b4d4c: 0x90840004  lbu         $a0, 0x4($a0)
    ctx->pc = 0x2b4d4cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2b4d50: 0x73ffe  dsrl32      $a3, $a3, 31
    ctx->pc = 0x2b4d50u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> (32 + 31));
    // 0x2b4d54: 0x6363c  dsll32      $a2, $a2, 24
    ctx->pc = 0x2b4d54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 24));
    // 0x2b4d58: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x2b4d58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x2b4d5c: 0x246300fa  addiu       $v1, $v1, 0xFA
    ctx->pc = 0x2b4d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 250));
    // 0x2b4d60: 0x637fe  dsrl32      $a2, $a2, 31
    ctx->pc = 0x2b4d60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 31));
    // 0x2b4d64: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x2b4d64u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x2b4d68: 0x3084007f  andi        $a0, $a0, 0x7F
    ctx->pc = 0x2b4d68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
    // 0x2b4d6c: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x2b4d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2b4d70: 0x672821  addu        $a1, $v1, $a3
    ctx->pc = 0x2b4d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2b4d74: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x2b4d74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2b4d78: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x2b4d78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2b4d7c: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x2b4d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2b4d80: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2b4d80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2b4d84: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2b4d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2b4d88: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2b4d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2b4d8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2b4d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b4d90: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4D90u;
        // 0x2b4d94: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4D98u;
    // 0x2b4d98: 0x0  nop
    ctx->pc = 0x2b4d98u;
    // NOP
    // 0x2b4d9c: 0x0  nop
    ctx->pc = 0x2b4d9cu;
    // NOP
    // 0x2b4da0: 0x90860015  lbu         $a2, 0x15($a0)
    ctx->pc = 0x2b4da0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x2b4da4: 0x90830008  lbu         $v1, 0x8($a0)
    ctx->pc = 0x2b4da4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2b4da8: 0x90820007  lbu         $v0, 0x7($a0)
    ctx->pc = 0x2b4da8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x2b4dac: 0x30c6007f  andi        $a2, $a2, 0x7F
    ctx->pc = 0x2b4dacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2b4db0: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x2b4db0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x2b4db4: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x2b4db4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x2b4db8: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x2b4db8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2b4dbc: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b4dbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b4dc0: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2b4dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b4dc4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B4DC4u;
    {
        const bool branch_taken_0x2b4dc4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2B4DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4DC4u;
        // 0x2b4dc8: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4dc4) {
            ctx->pc = 0x2B4DD4u;
            goto label_2b4dd4;
        }
    }
    ctx->pc = 0x2B4DCCu;
    // 0x2b4dcc: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2b4dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2b4dd0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2b4dd0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_2b4dd4:
    // 0x2b4dd4: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x2b4dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2b4dd8: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B4DD8u;
    {
        const bool branch_taken_0x2b4dd8 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2B4DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4DD8u;
        // 0x2b4ddc: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4dd8) {
            ctx->pc = 0x2B4DE8u;
            goto label_2b4de8;
        }
    }
    ctx->pc = 0x2B4DE0u;
    // 0x2b4de0: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2b4de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2b4de4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2b4de4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_2b4de8:
    // 0x2b4de8: 0x90870016  lbu         $a3, 0x16($a0)
    ctx->pc = 0x2b4de8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x2b4dec: 0x90860012  lbu         $a2, 0x12($a0)
    ctx->pc = 0x2b4decu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x2b4df0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2b4df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b4df4: 0x73e3c  dsll32      $a3, $a3, 24
    ctx->pc = 0x2b4df4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 24));
    // 0x2b4df8: 0x9084001e  lbu         $a0, 0x1E($a0)
    ctx->pc = 0x2b4df8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x2b4dfc: 0x747fe  dsrl32      $t0, $a3, 31
    ctx->pc = 0x2b4dfcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) >> (32 + 31));
    // 0x2b4e00: 0x6363c  dsll32      $a2, $a2, 24
    ctx->pc = 0x2b4e00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 24));
    // 0x2b4e04: 0x246300b4  addiu       $v1, $v1, 0xB4
    ctx->pc = 0x2b4e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 180));
    // 0x2b4e08: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x2b4e08u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2b4e0c: 0x637fe  dsrl32      $a2, $a2, 31
    ctx->pc = 0x2b4e0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 31));
    // 0x2b4e10: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x2b4e10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2b4e14: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x2b4e14u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x2b4e18: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x2b4e18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x2b4e1c: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x2b4e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2b4e20: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2b4e20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2b4e24: 0xe53821  addu        $a3, $a3, $a1
    ctx->pc = 0x2b4e24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x2b4e28: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2b4e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2b4e2c: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x2b4e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2b4e30: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b4e30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b4e34: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x2b4e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x2b4e38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2b4e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b4e3c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2b4e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2b4e40: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2b4e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2b4e44: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4E44u;
        // 0x2b4e48: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4E4Cu;
    // 0x2b4e4c: 0x0  nop
    ctx->pc = 0x2b4e4cu;
    // NOP
    // 0x2b4e50: 0x90870013  lbu         $a3, 0x13($a0)
    ctx->pc = 0x2b4e50u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x2b4e54: 0x90860012  lbu         $a2, 0x12($a0)
    ctx->pc = 0x2b4e54u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x2b4e58: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x2b4e58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x2b4e5c: 0x90830016  lbu         $v1, 0x16($a0)
    ctx->pc = 0x2b4e5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x2b4e60: 0x73e3c  dsll32      $a3, $a3, 24
    ctx->pc = 0x2b4e60u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 24));
    // 0x2b4e64: 0x747fe  dsrl32      $t0, $a3, 31
    ctx->pc = 0x2b4e64u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) >> (32 + 31));
    // 0x2b4e68: 0x6363c  dsll32      $a2, $a2, 24
    ctx->pc = 0x2b4e68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 24));
    // 0x2b4e6c: 0x63ffe  dsrl32      $a3, $a2, 31
    ctx->pc = 0x2b4e6cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) >> (32 + 31));
    // 0x2b4e70: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2b4e70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2b4e74: 0x3066007f  andi        $a2, $v1, 0x7F
    ctx->pc = 0x2b4e74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x2b4e78: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x2b4e78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x2b4e7c: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x2b4e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x2b4e80: 0x216be  dsrl32      $v0, $v0, 26
    ctx->pc = 0x2b4e80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 26));
    // 0x2b4e84: 0x673823  subu        $a3, $v1, $a3
    ctx->pc = 0x2b4e84u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2b4e88: 0x2443008f  addiu       $v1, $v0, 0x8F
    ctx->pc = 0x2b4e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 143));
    // 0x2b4e8c: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x2b4e8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x2b4e90: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x2b4e90u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x2b4e94: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B4E94u;
    {
        const bool branch_taken_0x2b4e94 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2B4E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4E94u;
        // 0x2b4e98: 0xe63021  addu        $a2, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4e94) {
            ctx->pc = 0x2B4EA4u;
            goto label_2b4ea4;
        }
    }
    ctx->pc = 0x2B4E9Cu;
    // 0x2b4e9c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2b4e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2b4ea0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2b4ea0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_2b4ea4:
    // 0x2b4ea4: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x2b4ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2b4ea8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2b4ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b4eac: 0x90820015  lbu         $v0, 0x15($a0)
    ctx->pc = 0x2b4eacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x2b4eb0: 0x2463014a  addiu       $v1, $v1, 0x14A
    ctx->pc = 0x2b4eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 330));
    // 0x2b4eb4: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b4eb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b4eb8: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x2b4eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x2b4ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4EBCu;
        // 0x2b4ec0: 0xc21021  addu        $v0, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4EC4u;
    // 0x2b4ec4: 0x0  nop
    ctx->pc = 0x2b4ec4u;
    // NOP
    // 0x2b4ec8: 0x0  nop
    ctx->pc = 0x2b4ec8u;
    // NOP
    // 0x2b4ecc: 0x0  nop
    ctx->pc = 0x2b4eccu;
    // NOP
    // 0x2b4ed0: 0x90830021  lbu         $v1, 0x21($a0)
    ctx->pc = 0x2b4ed0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 33)));
    // 0x2b4ed4: 0x90870016  lbu         $a3, 0x16($a0)
    ctx->pc = 0x2b4ed4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x2b4ed8: 0x90860017  lbu         $a2, 0x17($a0)
    ctx->pc = 0x2b4ed8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 23)));
    // 0x2b4edc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2b4edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b4ee0: 0x31ebc  dsll32      $v1, $v1, 26
    ctx->pc = 0x2b4ee0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 26));
    // 0x2b4ee4: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x2b4ee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x2b4ee8: 0x7263c  dsll32      $a0, $a3, 24
    ctx->pc = 0x2b4ee8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 24));
    // 0x2b4eec: 0x43ffe  dsrl32      $a3, $a0, 31
    ctx->pc = 0x2b4eecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) >> (32 + 31));
    // 0x2b4ef0: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x2b4ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x2b4ef4: 0x6263c  dsll32      $a0, $a2, 24
    ctx->pc = 0x2b4ef4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 24));
    // 0x2b4ef8: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2b4ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x2b4efc: 0x427fe  dsrl32      $a0, $a0, 31
    ctx->pc = 0x2b4efcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 31));
    // 0x2b4f00: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2b4f00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2b4f04: 0xe43021  addu        $a2, $a3, $a0
    ctx->pc = 0x2b4f04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x2b4f08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b4f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b4f0c: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x2b4f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2b4f10: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2b4f10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2b4f14: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x2b4f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2b4f18: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4F18u;
        // 0x2b4f1c: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4F20u;
label_2b4f20:
    // 0x2b4f20: 0x9083001a  lbu         $v1, 0x1A($a0)
    ctx->pc = 0x2b4f20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x2b4f24: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2b4f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b4f28: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2b4f28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2b4f2c: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x2b4f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x2b4f30: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x2b4f30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x2b4f34: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2b4f34u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x2b4f38: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2b4f38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2b4f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4F3Cu;
        // 0x2b4f40: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4F44u;
    // 0x2b4f44: 0x0  nop
    ctx->pc = 0x2b4f44u;
    // NOP
    // 0x2b4f48: 0x0  nop
    ctx->pc = 0x2b4f48u;
    // NOP
    // 0x2b4f4c: 0x0  nop
    ctx->pc = 0x2b4f4cu;
    // NOP
    // 0x2b4f50: 0x908a0016  lbu         $t2, 0x16($a0)
    ctx->pc = 0x2b4f50u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x2b4f54: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x2b4f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x2b4f58: 0x90880013  lbu         $t0, 0x13($a0)
    ctx->pc = 0x2b4f58u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x2b4f5c: 0x34476667  ori         $a3, $v0, 0x6667
    ctx->pc = 0x2b4f5cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x2b4f60: 0x90820009  lbu         $v0, 0x9($a0)
    ctx->pc = 0x2b4f60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x2b4f64: 0x90890012  lbu         $t1, 0x12($a0)
    ctx->pc = 0x2b4f64u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x2b4f68: 0x90860010  lbu         $a2, 0x10($a0)
    ctx->pc = 0x2b4f68u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2b4f6c: 0x90830011  lbu         $v1, 0x11($a0)
    ctx->pc = 0x2b4f6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x2b4f70: 0xa563c  dsll32      $t2, $t2, 24
    ctx->pc = 0x2b4f70u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 24));
    // 0x2b4f74: 0xa5ffe  dsrl32      $t3, $t2, 31
    ctx->pc = 0x2b4f74u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 10) >> (32 + 31));
    // 0x2b4f78: 0x8463c  dsll32      $t0, $t0, 24
    ctx->pc = 0x2b4f78u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 24));
    // 0x2b4f7c: 0x857fe  dsrl32      $t2, $t0, 31
    ctx->pc = 0x2b4f7cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 8) >> (32 + 31));
    // 0x2b4f80: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b4f80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b4f84: 0x9463c  dsll32      $t0, $t1, 24
    ctx->pc = 0x2b4f84u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) << (32 + 24));
    // 0x2b4f88: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x2b4f88u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x2b4f8c: 0x847fe  dsrl32      $t0, $t0, 31
    ctx->pc = 0x2b4f8cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 31));
    // 0x2b4f90: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2b4f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b4f94: 0x1485021  addu        $t2, $t2, $t0
    ctx->pc = 0x2b4f94u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x2b4f98: 0x30c8007f  andi        $t0, $a2, 0x7F
    ctx->pc = 0x2b4f98u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2b4f9c: 0x3066007f  andi        $a2, $v1, 0x7F
    ctx->pc = 0x2b4f9cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x2b4fa0: 0x3123007f  andi        $v1, $t1, 0x7F
    ctx->pc = 0x2b4fa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)127);
    // 0x2b4fa4: 0xa4880  sll         $t1, $t2, 2
    ctx->pc = 0x2b4fa4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x2b4fa8: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x2b4fa8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x2b4fac: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x2b4facu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x2b4fb0: 0x25080003  addiu       $t0, $t0, 0x3
    ctx->pc = 0x2b4fb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 3));
    // 0x2b4fb4: 0x1063021  addu        $a2, $t0, $a2
    ctx->pc = 0x2b4fb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x2b4fb8: 0xc34021  addu        $t0, $a2, $v1
    ctx->pc = 0x2b4fb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2b4fbc: 0xe20018  mult        $zero, $a3, $v0
    ctx->pc = 0x2b4fbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2b4fc0: 0x237c2  srl         $a2, $v0, 31
    ctx->pc = 0x2b4fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x2b4fc4: 0x0  nop
    ctx->pc = 0x2b4fc4u;
    // NOP
    // 0x2b4fc8: 0x1810  mfhi        $v1
    ctx->pc = 0x2b4fc8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2b4fcc: 0x9082000a  lbu         $v0, 0xA($a0)
    ctx->pc = 0x2b4fccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x2b4fd0: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x2b4fd0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x2b4fd4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2b4fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2b4fd8: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x2b4fd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x2b4fdc: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b4fdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b4fe0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2b4fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b4fe4: 0xe20018  mult        $zero, $a3, $v0
    ctx->pc = 0x2b4fe4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2b4fe8: 0x23fc2  srl         $a3, $v0, 31
    ctx->pc = 0x2b4fe8u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x2b4fec: 0x0  nop
    ctx->pc = 0x2b4fecu;
    // NOP
    // 0x2b4ff0: 0x3010  mfhi        $a2
    ctx->pc = 0x2b4ff0u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x2b4ff4: 0x90830017  lbu         $v1, 0x17($a0)
    ctx->pc = 0x2b4ff4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 23)));
    // 0x2b4ff8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2b4ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b4ffc: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2b4ffcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2b5000: 0x62043  sra         $a0, $a2, 1
    ctx->pc = 0x2b5000u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 6), 1));
    // 0x2b5004: 0x24420172  addiu       $v0, $v0, 0x172
    ctx->pc = 0x2b5004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 370));
    // 0x2b5008: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x2b5008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x2b500c: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x2b500cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x2b5010: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2b5010u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x2b5014: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2b5014u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2b5018: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x2b5018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x2b501c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2b501cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b5020: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5020u;
        // 0x2b5024: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5028u;
    // 0x2b5028: 0x0  nop
    ctx->pc = 0x2b5028u;
    // NOP
    // 0x2b502c: 0x0  nop
    ctx->pc = 0x2b502cu;
    // NOP
    // 0x2b5030: 0x90830014  lbu         $v1, 0x14($a0)
    ctx->pc = 0x2b5030u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2b5034: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2b5034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b5038: 0x9087001e  lbu         $a3, 0x1E($a0)
    ctx->pc = 0x2b5038u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x2b503c: 0x90860015  lbu         $a2, 0x15($a0)
    ctx->pc = 0x2b503cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x2b5040: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2b5040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2b5044: 0x24420037  addiu       $v0, $v0, 0x37
    ctx->pc = 0x2b5044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 55));
    // 0x2b5048: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x2b5048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x2b504c: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x2b504cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x2b5050: 0x6263c  dsll32      $a0, $a2, 24
    ctx->pc = 0x2b5050u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 24));
    // 0x2b5054: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2b5054u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x2b5058: 0x427fe  dsrl32      $a0, $a0, 31
    ctx->pc = 0x2b5058u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 31));
    // 0x2b505c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2b505cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2b5060: 0xe43021  addu        $a2, $a3, $a0
    ctx->pc = 0x2b5060u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x2b5064: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2b5064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b5068: 0x62100  sll         $a0, $a2, 4
    ctx->pc = 0x2b5068u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2b506c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2b506cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2b5070: 0x862023  subu        $a0, $a0, $a2
    ctx->pc = 0x2b5070u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2b5074: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2b5074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b5078: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B507Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5078u;
        // 0x2b507c: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5080u;
label_2b5080:
    // 0x2b5080: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x2b5080u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2b5084: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2b5084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b5088: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b5088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b508c: 0x24630064  addiu       $v1, $v1, 0x64
    ctx->pc = 0x2b508cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
    // 0x2b5090: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2b5090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b5094: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5094u;
        // 0x2b5098: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B509Cu;
    // 0x2b509c: 0x0  nop
    ctx->pc = 0x2b509cu;
    // NOP
    // 0x2b50a0: 0x90830009  lbu         $v1, 0x9($a0)
    ctx->pc = 0x2b50a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x2b50a4: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x2b50a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x2b50a8: 0x9087000e  lbu         $a3, 0xE($a0)
    ctx->pc = 0x2b50a8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x2b50ac: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x2b50acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x2b50b0: 0x9086000f  lbu         $a2, 0xF($a0)
    ctx->pc = 0x2b50b0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x2b50b4: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x2b50b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x2b50b8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2b50b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2b50bc: 0x30e4007f  andi        $a0, $a3, 0x7F
    ctx->pc = 0x2b50bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x2b50c0: 0x24870002  addiu       $a3, $a0, 0x2
    ctx->pc = 0x2b50c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x2b50c4: 0x30c4007f  andi        $a0, $a2, 0x7F
    ctx->pc = 0x2b50c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2b50c8: 0xe43021  addu        $a2, $a3, $a0
    ctx->pc = 0x2b50c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x2b50cc: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2b50ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2b50d0: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x2b50d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2b50d4: 0x0  nop
    ctx->pc = 0x2b50d4u;
    // NOP
    // 0x2b50d8: 0x1010  mfhi        $v0
    ctx->pc = 0x2b50d8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2b50dc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2b50dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b50e0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2b50e0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x2b50e4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2b50e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2b50e8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2b50e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2b50ec: 0x246300dc  addiu       $v1, $v1, 0xDC
    ctx->pc = 0x2b50ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 220));
    // 0x2b50f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B50F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B50F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B50F0u;
        // 0x2b50f4: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B50F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B50F8u;
    // 0x2b50f8: 0x0  nop
    ctx->pc = 0x2b50f8u;
    // NOP
    // 0x2b50fc: 0x0  nop
    ctx->pc = 0x2b50fcu;
    // NOP
    // 0x2b5100: 0x90830009  lbu         $v1, 0x9($a0)
    ctx->pc = 0x2b5100u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x2b5104: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x2b5104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x2b5108: 0x9087000c  lbu         $a3, 0xC($a0)
    ctx->pc = 0x2b5108u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x2b510c: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x2b510cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x2b5110: 0x9086000d  lbu         $a2, 0xD($a0)
    ctx->pc = 0x2b5110u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x2b5114: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x2b5114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x2b5118: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2b5118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2b511c: 0x30e4007f  andi        $a0, $a3, 0x7F
    ctx->pc = 0x2b511cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x2b5120: 0x24870002  addiu       $a3, $a0, 0x2
    ctx->pc = 0x2b5120u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x2b5124: 0x30c4007f  andi        $a0, $a2, 0x7F
    ctx->pc = 0x2b5124u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2b5128: 0xe43021  addu        $a2, $a3, $a0
    ctx->pc = 0x2b5128u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x2b512c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2b512cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2b5130: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x2b5130u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2b5134: 0x0  nop
    ctx->pc = 0x2b5134u;
    // NOP
    // 0x2b5138: 0x1010  mfhi        $v0
    ctx->pc = 0x2b5138u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2b513c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2b513cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b5140: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2b5140u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x2b5144: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2b5144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2b5148: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2b5148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2b514c: 0x246300dc  addiu       $v1, $v1, 0xDC
    ctx->pc = 0x2b514cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 220));
    // 0x2b5150: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5150u;
        // 0x2b5154: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5158u;
    // 0x2b5158: 0x0  nop
    ctx->pc = 0x2b5158u;
    // NOP
    // 0x2b515c: 0x0  nop
    ctx->pc = 0x2b515cu;
    // NOP
    // 0x2b5160: 0x90820021  lbu         $v0, 0x21($a0)
    ctx->pc = 0x2b5160u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 33)));
    // 0x2b5164: 0x9086000b  lbu         $a2, 0xB($a0)
    ctx->pc = 0x2b5164u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x2b5168: 0x90890023  lbu         $t1, 0x23($a0)
    ctx->pc = 0x2b5168u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 35)));
    // 0x2b516c: 0x90880011  lbu         $t0, 0x11($a0)
    ctx->pc = 0x2b516cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x2b5170: 0x90870010  lbu         $a3, 0x10($a0)
    ctx->pc = 0x2b5170u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2b5174: 0x9083000a  lbu         $v1, 0xA($a0)
    ctx->pc = 0x2b5174u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x2b5178: 0x256bc  dsll32      $t2, $v0, 26
    ctx->pc = 0x2b5178u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) << (32 + 26));
    // 0x2b517c: 0x90820009  lbu         $v0, 0x9($a0)
    ctx->pc = 0x2b517cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x2b5180: 0xa57fe  dsrl32      $t2, $t2, 31
    ctx->pc = 0x2b5180u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> (32 + 31));
    // 0x2b5184: 0x30c6007f  andi        $a2, $a2, 0x7F
    ctx->pc = 0x2b5184u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2b5188: 0x9277c  dsll32      $a0, $t1, 29
    ctx->pc = 0x2b5188u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) << (32 + 29));
    // 0x2b518c: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b518cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b5190: 0x44ffe  dsrl32      $t1, $a0, 31
    ctx->pc = 0x2b5190u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) >> (32 + 31));
    // 0x2b5194: 0x8263c  dsll32      $a0, $t0, 24
    ctx->pc = 0x2b5194u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) << (32 + 24));
    // 0x2b5198: 0x1494021  addu        $t0, $t2, $t1
    ctx->pc = 0x2b5198u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x2b519c: 0x427fe  dsrl32      $a0, $a0, 31
    ctx->pc = 0x2b519cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 31));
    // 0x2b51a0: 0x1044021  addu        $t0, $t0, $a0
    ctx->pc = 0x2b51a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x2b51a4: 0x7263c  dsll32      $a0, $a3, 24
    ctx->pc = 0x2b51a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 24));
    // 0x2b51a8: 0x43ffe  dsrl32      $a3, $a0, 31
    ctx->pc = 0x2b51a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) >> (32 + 31));
    // 0x2b51ac: 0x3064007f  andi        $a0, $v1, 0x7F
    ctx->pc = 0x2b51acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x2b51b0: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2b51b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b51b4: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x2b51b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2b51b8: 0x484021  addu        $t0, $v0, $t0
    ctx->pc = 0x2b51b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x2b51bc: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x2b51bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2b51c0: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x2b51c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2b51c4: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x2b51c4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2b51c8: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x2b51c8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x2b51cc: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x2b51ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x2b51d0: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x2b51d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x2b51d4: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x2b51d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x2b51d8: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B51D8u;
    {
        const bool branch_taken_0x2b51d8 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2B51DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B51D8u;
        // 0x2b51dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b51d8) {
            ctx->pc = 0x2B51E8u;
            goto label_2b51e8;
        }
    }
    ctx->pc = 0x2B51E0u;
    // 0x2b51e0: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2b51e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2b51e4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2b51e4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_2b51e8:
    // 0x2b51e8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2b51e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b51ec: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2b51ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b51f0: 0x24630113  addiu       $v1, $v1, 0x113
    ctx->pc = 0x2b51f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 275));
    // 0x2b51f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B51F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B51F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B51F4u;
        // 0x2b51f8: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B51F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B51FCu;
    // 0x2b51fc: 0x0  nop
    ctx->pc = 0x2b51fcu;
    // NOP
    // 0x2b5200: 0x90830019  lbu         $v1, 0x19($a0)
    ctx->pc = 0x2b5200u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 25)));
    // 0x2b5204: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x2b5204u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2b5208: 0x90860002  lbu         $a2, 0x2($a0)
    ctx->pc = 0x2b5208u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2b520c: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x2b520cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x2b5210: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b5210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b5214: 0x30c4007f  andi        $a0, $a2, 0x7F
    ctx->pc = 0x2b5214u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2b5218: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x2b5218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x2b521c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x2b521cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2b5220: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2b5220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b5224: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B5224u;
    {
        const bool branch_taken_0x2b5224 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2B5228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5224u;
        // 0x2b5228: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5224) {
            ctx->pc = 0x2B5234u;
            goto label_2b5234;
        }
    }
    ctx->pc = 0x2B522Cu;
    // 0x2b522c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2b522cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2b5230: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2b5230u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_2b5234:
    // 0x2b5234: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2b5234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b5238: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2b5238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2b523c: 0x246300fa  addiu       $v1, $v1, 0xFA
    ctx->pc = 0x2b523cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 250));
    // 0x2b5240: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5240u;
        // 0x2b5244: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5248u;
    // 0x2b5248: 0x0  nop
    ctx->pc = 0x2b5248u;
    // NOP
    // 0x2b524c: 0x0  nop
    ctx->pc = 0x2b524cu;
    // NOP
    // 0x2b5250: 0x9083001b  lbu         $v1, 0x1B($a0)
    ctx->pc = 0x2b5250u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 27)));
    // 0x2b5254: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2b5254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b5258: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2b5258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2b525c: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x2b525cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x2b5260: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x2b5260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x2b5264: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2b5264u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x2b5268: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2b5268u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2b526c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B526Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B526Cu;
        // 0x2b5270: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B526Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5274u;
    // 0x2b5274: 0x0  nop
    ctx->pc = 0x2b5274u;
    // NOP
    // 0x2b5278: 0x0  nop
    ctx->pc = 0x2b5278u;
    // NOP
    // 0x2b527c: 0x0  nop
    ctx->pc = 0x2b527cu;
    // NOP
    // 0x2b5280: 0x90820007  lbu         $v0, 0x7($a0)
    ctx->pc = 0x2b5280u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x2b5284: 0x90860006  lbu         $a2, 0x6($a0)
    ctx->pc = 0x2b5284u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x2b5288: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2b5288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b528c: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b528cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b5290: 0x30c4007f  andi        $a0, $a2, 0x7F
    ctx->pc = 0x2b5290u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2b5294: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x2b5294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x2b5298: 0x246300c8  addiu       $v1, $v1, 0xC8
    ctx->pc = 0x2b5298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 200));
    // 0x2b529c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2b529cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b52a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B52A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B52A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B52A0u;
        // 0x2b52a4: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B52A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B52A8u;
    // 0x2b52a8: 0x0  nop
    ctx->pc = 0x2b52a8u;
    // NOP
    // 0x2b52ac: 0x0  nop
    ctx->pc = 0x2b52acu;
    // NOP
    // 0x2b52b0: 0x90890018  lbu         $t1, 0x18($a0)
    ctx->pc = 0x2b52b0u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2b52b4: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x2b52b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x2b52b8: 0x9088000a  lbu         $t0, 0xA($a0)
    ctx->pc = 0x2b52b8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x2b52bc: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x2b52bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x2b52c0: 0x90870009  lbu         $a3, 0x9($a0)
    ctx->pc = 0x2b52c0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x2b52c4: 0x90860004  lbu         $a2, 0x4($a0)
    ctx->pc = 0x2b52c4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2b52c8: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x2b52c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2b52cc: 0x3129007f  andi        $t1, $t1, 0x7F
    ctx->pc = 0x2b52ccu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)127);
    // 0x2b52d0: 0x25290005  addiu       $t1, $t1, 0x5
    ctx->pc = 0x2b52d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 5));
    // 0x2b52d4: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x2b52d4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x2b52d8: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x2b52d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x2b52dc: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x2b52dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x2b52e0: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x2b52e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2b52e4: 0x30c6007f  andi        $a2, $a2, 0x7F
    ctx->pc = 0x2b52e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2b52e8: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2b52e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2b52ec: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x2b52ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x2b52f0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2b52f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2b52f4: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2b52f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2b52f8: 0x347c2  srl         $t0, $v1, 31
    ctx->pc = 0x2b52f8u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2b52fc: 0x0  nop
    ctx->pc = 0x2b52fcu;
    // NOP
    // 0x2b5300: 0x3810  mfhi        $a3
    ctx->pc = 0x2b5300u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x2b5304: 0x90830011  lbu         $v1, 0x11($a0)
    ctx->pc = 0x2b5304u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x2b5308: 0x90860023  lbu         $a2, 0x23($a0)
    ctx->pc = 0x2b5308u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 35)));
    // 0x2b530c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2b530cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b5310: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2b5310u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2b5314: 0x72043  sra         $a0, $a3, 1
    ctx->pc = 0x2b5314u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 7), 1));
    // 0x2b5318: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x2b5318u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x2b531c: 0x883821  addu        $a3, $a0, $t0
    ctx->pc = 0x2b531cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x2b5320: 0x24420073  addiu       $v0, $v0, 0x73
    ctx->pc = 0x2b5320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 115));
    // 0x2b5324: 0x6277c  dsll32      $a0, $a2, 29
    ctx->pc = 0x2b5324u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 29));
    // 0x2b5328: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2b5328u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x2b532c: 0x427fe  dsrl32      $a0, $a0, 31
    ctx->pc = 0x2b532cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 31));
    // 0x2b5330: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2b5330u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b5334: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2b5334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2b5338: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2b5338u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2b533c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b533cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b5340: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2b5340u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2b5344: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2b5344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b5348: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5348u;
        // 0x2b534c: 0xe21021  addu        $v0, $a3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5350u;
label_2b5350:
    // 0x2b5350: 0x90820009  lbu         $v0, 0x9($a0)
    ctx->pc = 0x2b5350u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x2b5354: 0x90860018  lbu         $a2, 0x18($a0)
    ctx->pc = 0x2b5354u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2b5358: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2b5358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b535c: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b535cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b5360: 0x30c4007f  andi        $a0, $a2, 0x7F
    ctx->pc = 0x2b5360u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2b5364: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x2b5364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x2b5368: 0x246300c8  addiu       $v1, $v1, 0xC8
    ctx->pc = 0x2b5368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 200));
    // 0x2b536c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2b536cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b5370: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5370u;
        // 0x2b5374: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5378u;
    // 0x2b5378: 0x0  nop
    ctx->pc = 0x2b5378u;
    // NOP
    // 0x2b537c: 0x0  nop
    ctx->pc = 0x2b537cu;
    // NOP
    // 0x2b5380: 0x90820005  lbu         $v0, 0x5($a0)
    ctx->pc = 0x2b5380u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x2b5384: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2b5384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b5388: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b5388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b538c: 0x24630064  addiu       $v1, $v1, 0x64
    ctx->pc = 0x2b538cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
    // 0x2b5390: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2b5390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b5394: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5394u;
        // 0x2b5398: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B539Cu;
    // 0x2b539c: 0x0  nop
    ctx->pc = 0x2b539cu;
    // NOP
    // 0x2b53a0: 0x90830019  lbu         $v1, 0x19($a0)
    ctx->pc = 0x2b53a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 25)));
    // 0x2b53a4: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x2b53a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2b53a8: 0x90860002  lbu         $a2, 0x2($a0)
    ctx->pc = 0x2b53a8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2b53ac: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x2b53acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x2b53b0: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b53b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b53b4: 0x30c4007f  andi        $a0, $a2, 0x7F
    ctx->pc = 0x2b53b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2b53b8: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x2b53b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x2b53bc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x2b53bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2b53c0: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2b53c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b53c4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B53C4u;
    {
        const bool branch_taken_0x2b53c4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2B53C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B53C4u;
        // 0x2b53c8: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b53c4) {
            ctx->pc = 0x2B53D4u;
            goto label_2b53d4;
        }
    }
    ctx->pc = 0x2B53CCu;
    // 0x2b53cc: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2b53ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2b53d0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2b53d0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_2b53d4:
    // 0x2b53d4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2b53d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2b53d8: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x2b53d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x2b53dc: 0x34434dd3  ori         $v1, $v0, 0x4DD3
    ctx->pc = 0x2b53dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x2b53e0: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x2b53e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2b53e4: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x2b53e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2b53e8: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2b53e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b53ec: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2b53ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b53f0: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x2b53f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2b53f4: 0x660018  mult        $zero, $v1, $a2
    ctx->pc = 0x2b53f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2b53f8: 0x627c2  srl         $a0, $a2, 31
    ctx->pc = 0x2b53f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x2b53fc: 0x0  nop
    ctx->pc = 0x2b53fcu;
    // NOP
    // 0x2b5400: 0x1010  mfhi        $v0
    ctx->pc = 0x2b5400u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2b5404: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x2b5404u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x2b5408: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2b5408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2b540c: 0x660018  mult        $zero, $v1, $a2
    ctx->pc = 0x2b540cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2b5410: 0x1810  mfhi        $v1
    ctx->pc = 0x2b5410u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2b5414: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x2b5414u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x2b5418: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2b5418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2b541c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x2b541cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2b5420: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2B5420u;
    {
        const bool branch_taken_0x2b5420 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b5420) {
            ctx->pc = 0x2B542Cu;
            goto label_2b542c;
        }
    }
    ctx->pc = 0x2B5428u;
    // 0x2b5428: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2b5428u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2b542c:
    // 0x2b542c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2b542cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b5430: 0x2463012c  addiu       $v1, $v1, 0x12C
    ctx->pc = 0x2b5430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 300));
    // 0x2b5434: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5434u;
        // 0x2b5438: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B543Cu;
    // 0x2b543c: 0x0  nop
    ctx->pc = 0x2b543cu;
    // NOP
    ctx->pc = 0x2b5440u;
}
