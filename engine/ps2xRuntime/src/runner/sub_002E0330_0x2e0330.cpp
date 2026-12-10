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

// Function: sub_002E0330
// Address: 0x2e0330 - 0x2e0580
void sub_002E0330_0x2e0330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E0330_0x2e0330");
#endif

    switch (ctx->pc) {
        case 0x2e0364u: goto label_2e0364;
        case 0x2e03ccu: goto label_2e03cc;
        case 0x2e03dcu: goto label_2e03dc;
        case 0x2e03f8u: goto label_2e03f8;
        case 0x2e0420u: goto label_2e0420;
        case 0x2e043cu: goto label_2e043c;
        case 0x2e0490u: goto label_2e0490;
        case 0x2e0498u: goto label_2e0498;
        case 0x2e04a0u: goto label_2e04a0;
        case 0x2e04c0u: goto label_2e04c0;
        case 0x2e0524u: goto label_2e0524;
        case 0x2e0530u: goto label_2e0530;
        case 0x2e055cu: goto label_2e055c;
        case 0x2e0568u: goto label_2e0568;
        default: break;
    }

    ctx->pc = 0x2e0330u;

    // 0x2e0330: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2e0330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2e0334: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2e0334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2e0338: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2e0338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2e033c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2e033cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2e0340: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2e0340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2e0344: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e0344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2e0348: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e0348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e034c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e034cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e0350: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e0350u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e0354: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e0354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e0358: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x2e0358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2e035c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2E035Cu;
    {
        const bool branch_taken_0x2e035c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E035Cu;
        // 0x2e0360: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e035c) {
            ctx->pc = 0x2E0380u;
            goto label_2e0380;
        }
    }
    ctx->pc = 0x2E0364u;
label_2e0364:
    // 0x2e0364: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x2e0364u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2e0368: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2e0368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2e036c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e036cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2e0370: 0x0  nop
    ctx->pc = 0x2e0370u;
    // NOP
    // 0x2e0374: 0x0  nop
    ctx->pc = 0x2e0374u;
    // NOP
    // 0x2e0378: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2E0378u;
    {
        const bool branch_taken_0x2e0378 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0378) {
            ctx->pc = 0x2E0364u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e0364;
        }
    }
    ctx->pc = 0x2E0380u;
label_2e0380:
    // 0x2e0380: 0x12200057  beqz        $s1, . + 4 + (0x57 << 2)
    ctx->pc = 0x2E0380u;
    {
        const bool branch_taken_0x2e0380 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0380) {
            ctx->pc = 0x2E04E0u;
            goto label_2e04e0;
        }
    }
    ctx->pc = 0x2E0388u;
    // 0x2e0388: 0x12000055  beqz        $s0, . + 4 + (0x55 << 2)
    ctx->pc = 0x2E0388u;
    {
        const bool branch_taken_0x2e0388 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0388) {
            ctx->pc = 0x2E04E0u;
            goto label_2e04e0;
        }
    }
    ctx->pc = 0x2E0390u;
    // 0x2e0390: 0x82220005  lb          $v0, 0x5($s1)
    ctx->pc = 0x2e0390u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x2e0394: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2e0394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2e0398: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E0398u;
    {
        const bool branch_taken_0x2e0398 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2E039Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0398u;
        // 0x2e039c: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0398) {
            ctx->pc = 0x2E03ACu;
            goto label_2e03ac;
        }
    }
    ctx->pc = 0x2E03A0u;
    // 0x2e03a0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E03A0u;
    {
        const bool branch_taken_0x2e03a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e03a0) {
            ctx->pc = 0x2E03ACu;
            goto label_2e03ac;
        }
    }
    ctx->pc = 0x2E03A8u;
    // 0x2e03a8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e03a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e03ac:
    // 0x2e03ac: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2e03acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2e03b0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2e03b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2e03b4: 0x245200b8  addiu       $s2, $v0, 0xB8
    ctx->pc = 0x2e03b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 184));
    // 0x2e03b8: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x2e03b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
    // 0x2e03bc: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x2e03bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2e03c0: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x2E03C0u;
    {
        const bool branch_taken_0x2e03c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E03C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E03C0u;
        // 0x2e03c4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e03c0) {
            ctx->pc = 0x2E03F0u;
            goto label_2e03f0;
        }
    }
    ctx->pc = 0x2E03C8u;
    // 0x2e03c8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2e03c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e03cc:
    // 0x2e03cc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e03ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2e03d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e03d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e03d4: 0xc0b6fa4  jal         func_2DBE90
    ctx->pc = 0x2E03D4u;
    SET_GPR_U32(ctx, 31, 0x2E03DCu);
    ctx->pc = 0x2E03D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E03D4u;
    // 0x2e03d8: 0x532021  addu        $a0, $v0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBE90u, 0x2E03D4u, 0x2E03DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E03DCu;
label_2e03dc:
    // 0x2e03dc: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2e03dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2e03e0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2e03e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2e03e4: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x2e03e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2e03e8: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2E03E8u;
    {
        const bool branch_taken_0x2e03e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E03ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E03E8u;
        // 0x2e03ec: 0x26730024  addiu       $s3, $s3, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e03e8) {
            ctx->pc = 0x2E03CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e03cc;
        }
    }
    ctx->pc = 0x2E03F0u;
label_2e03f0:
    // 0x2e03f0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2E03F0u;
    SET_GPR_U32(ctx, 31, 0x2E03F8u);
    ctx->pc = 0x2E03F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E03F0u;
    // 0x2e03f4: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2E03F0u, 0x2E03F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E03F8u;
label_2e03f8:
    // 0x2e03f8: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x2e03f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x2e03fc: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x2e03fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x2e0400: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2e0400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2e0404: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E0404u;
    {
        const bool branch_taken_0x2e0404 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2e0404) {
            ctx->pc = 0x2E0410u;
            goto label_2e0410;
        }
    }
    ctx->pc = 0x2E040Cu;
    // 0x2e040c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e040cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e0410:
    // 0x2e0410: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x2e0410u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x2e0414: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x2e0414u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2e0418: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2E0418u;
    SET_GPR_U32(ctx, 31, 0x2E0420u);
    ctx->pc = 0x2E041Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0418u;
    // 0x2e041c: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2E0418u, 0x2E0420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0420u;
label_2e0420:
    // 0x2e0420: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2e0420u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2e0424: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x2e0424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2e0428: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x2e0428u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2e042c: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x2E042Cu;
    {
        const bool branch_taken_0x2e042c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E042Cu;
        // 0x2e0430: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e042c) {
            ctx->pc = 0x2E04D8u;
            goto label_2e04d8;
        }
    }
    ctx->pc = 0x2E0434u;
    // 0x2e0434: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2e0434u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e0438: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2e0438u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e043c:
    // 0x2e043c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e043cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2e0440: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2e0440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e0444: 0x942021  addu        $a0, $a0, $s4
    ctx->pc = 0x2e0444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x2e0448: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2e0448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2e044c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2e044cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2e0450: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2E0450u;
    {
        const bool branch_taken_0x2e0450 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e0450) {
            ctx->pc = 0x2E0498u;
            goto label_2e0498;
        }
    }
    ctx->pc = 0x2E0458u;
    // 0x2e0458: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e0458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e045c: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E045Cu;
    {
        const bool branch_taken_0x2e045c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e045c) {
            ctx->pc = 0x2E0470u;
            goto label_2e0470;
        }
    }
    ctx->pc = 0x2E0464u;
    // 0x2e0464: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2E0464u;
    {
        const bool branch_taken_0x2e0464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0464) {
            ctx->pc = 0x2E04C0u;
            goto label_2e04c0;
        }
    }
    ctx->pc = 0x2E046Cu;
    // 0x2e046c: 0x0  nop
    ctx->pc = 0x2e046cu;
    // NOP
label_2e0470:
    // 0x2e0470: 0x8ca90004  lw          $t1, 0x4($a1)
    ctx->pc = 0x2e0470u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2e0474: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e0474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2e0478: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x2e0478u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2e047c: 0x82280004  lb          $t0, 0x4($s1)
    ctx->pc = 0x2e047cu;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2e0480: 0x8e2700a8  lw          $a3, 0xA8($s1)
    ctx->pc = 0x2e0480u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
    // 0x2e0484: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2e0484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e0488: 0xc0b6fc4  jal         func_2DBF10
    ctx->pc = 0x2E0488u;
    SET_GPR_U32(ctx, 31, 0x2E0490u);
    ctx->pc = 0x2E048Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0488u;
    // 0x2e048c: 0x532021  addu        $a0, $v0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBF10u, 0x2E0488u, 0x2E0490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0490u;
label_2e0490:
    // 0x2e0490: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2E0490u;
    {
        const bool branch_taken_0x2e0490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0490) {
            ctx->pc = 0x2E04C0u;
            goto label_2e04c0;
        }
    }
    ctx->pc = 0x2E0498u;
label_2e0498:
    // 0x2e0498: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2E0498u;
    SET_GPR_U32(ctx, 31, 0x2E04A0u);
    ctx->pc = 0x2E049Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0498u;
    // 0x2e049c: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2E0498u, 0x2E04A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E04A0u;
label_2e04a0:
    // 0x2e04a0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2e04a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2e04a4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2e04a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e04a8: 0x82280004  lb          $t0, 0x4($s1)
    ctx->pc = 0x2e04a8u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2e04ac: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x2e04acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2e04b0: 0x8e2700a8  lw          $a3, 0xA8($s1)
    ctx->pc = 0x2e04b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
    // 0x2e04b4: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x2e04b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e04b8: 0xc0b6fc4  jal         func_2DBF10
    ctx->pc = 0x2E04B8u;
    SET_GPR_U32(ctx, 31, 0x2E04C0u);
    ctx->pc = 0x2E04BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E04B8u;
    // 0x2e04bc: 0x732021  addu        $a0, $v1, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBF10u, 0x2E04B8u, 0x2E04C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E04C0u;
label_2e04c0:
    // 0x2e04c0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x2e04c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2e04c4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x2e04c4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2e04c8: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x2e04c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x2e04cc: 0x2a3182a  slt         $v1, $s5, $v1
    ctx->pc = 0x2e04ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2e04d0: 0x1460ffda  bnez        $v1, . + 4 + (-0x26 << 2)
    ctx->pc = 0x2E04D0u;
    {
        const bool branch_taken_0x2e04d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E04D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E04D0u;
        // 0x2e04d4: 0x26730024  addiu       $s3, $s3, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e04d0) {
            ctx->pc = 0x2E043Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e043c;
        }
    }
    ctx->pc = 0x2E04D8u;
label_2e04d8:
    // 0x2e04d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e04d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e04dc: 0xa2230001  sb          $v1, 0x1($s1)
    ctx->pc = 0x2e04dcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 3));
label_2e04e0:
    // 0x2e04e0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2e04e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2e04e4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2e04e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2e04e8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2e04e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2e04ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e04ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e04f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e04f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e04f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e04f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e04f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e04f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e04fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2E04FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E0500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E04FCu;
        // 0x2e0500: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E04FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E0504u;
    // 0x2e0504: 0x0  nop
    ctx->pc = 0x2e0504u;
    // NOP
    // 0x2e0508: 0x0  nop
    ctx->pc = 0x2e0508u;
    // NOP
    // 0x2e050c: 0x0  nop
    ctx->pc = 0x2e050cu;
    // NOP
    // 0x2e0510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2e0510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2e0514: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E0514u;
    {
        const bool branch_taken_0x2e0514 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0514u;
        // 0x2e0518: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0514) {
            ctx->pc = 0x2E0524u;
            goto label_2e0524;
        }
    }
    ctx->pc = 0x2E051Cu;
    // 0x2e051c: 0xc0b6958  jal         func_2DA560
    ctx->pc = 0x2E051Cu;
    SET_GPR_U32(ctx, 31, 0x2E0524u);
    ctx->pc = 0x2E0520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E051Cu;
    // 0x2e0520: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA560u, 0x2E051Cu, 0x2E0524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0524u;
label_2e0524:
    // 0x2e0524: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e0524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e0528: 0x3e00008  jr          $ra
    ctx->pc = 0x2E0528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E052Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0528u;
        // 0x2e052c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E0530u;
label_2e0530:
    // 0x2e0530: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e0530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e0534: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e0534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e0538: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e0538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e053c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e053cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e0540: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e0540u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e0544: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2E0544u;
    {
        const bool branch_taken_0x2e0544 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0544u;
        // 0x2e0548: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0544) {
            ctx->pc = 0x2E0568u;
            goto label_2e0568;
        }
    }
    ctx->pc = 0x2E054Cu;
    // 0x2e054c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x2e054cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e0550: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x2e0550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x2e0554: 0xc0b6974  jal         func_2DA5D0
    ctx->pc = 0x2E0554u;
    SET_GPR_U32(ctx, 31, 0x2E055Cu);
    ctx->pc = 0x2E0558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0554u;
    // 0x2e0558: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA5D0u, 0x2E0554u, 0x2E055Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E055Cu;
label_2e055c:
    // 0x2e055c: 0x8e2400a8  lw          $a0, 0xA8($s1)
    ctx->pc = 0x2e055cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
    // 0x2e0560: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x2E0560u;
    SET_GPR_U32(ctx, 31, 0x2E0568u);
    ctx->pc = 0x2E0564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0560u;
    // 0x2e0564: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x2E0560u, 0x2E0568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0568u;
label_2e0568:
    // 0x2e0568: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e0568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e056c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e056cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e0570: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e0570u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e0574: 0x3e00008  jr          $ra
    ctx->pc = 0x2E0574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E0578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0574u;
        // 0x2e0578: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E057Cu;
    // 0x2e057c: 0x0  nop
    ctx->pc = 0x2e057cu;
    // NOP
    ctx->pc = 0x2e0580u;
}
