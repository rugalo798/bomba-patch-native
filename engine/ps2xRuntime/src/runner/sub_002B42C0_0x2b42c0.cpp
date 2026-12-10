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

// Function: sub_002B42C0
// Address: 0x2b42c0 - 0x2b4390
void sub_002B42C0_0x2b42c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B42C0_0x2b42c0");
#endif

    switch (ctx->pc) {
        case 0x2b42ecu: goto label_2b42ec;
        case 0x2b4304u: goto label_2b4304;
        case 0x2b430cu: goto label_2b430c;
        case 0x2b432cu: goto label_2b432c;
        case 0x2b4334u: goto label_2b4334;
        case 0x2b4340u: goto label_2b4340;
        case 0x2b4350u: goto label_2b4350;
        default: break;
    }

    ctx->pc = 0x2b42c0u;

    // 0x2b42c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b42c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b42c4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2b42c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2b42c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b42c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b42cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b42ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b42d0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2b42d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b42d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b42d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b42d8: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x2b42d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b42dc: 0x12720022  beq         $s3, $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x2B42DCu;
    {
        const bool branch_taken_0x2b42dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 18));
        ctx->pc = 0x2B42E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B42DCu;
        // 0x2b42e0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b42dc) {
            ctx->pc = 0x2B4368u;
            goto label_2b4368;
        }
    }
    ctx->pc = 0x2B42E4u;
    // 0x2b42e4: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B42E4u;
    SET_GPR_U32(ctx, 31, 0x2B42ECu);
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B42E4u, 0x2B42ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B42ECu;
label_2b42ec:
    // 0x2b42ec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b42ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b42f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2b42f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b42f4: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2B42F4u;
    {
        const bool branch_taken_0x2b42f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b42f4) {
            ctx->pc = 0x2B4368u;
            goto label_2b4368;
        }
    }
    ctx->pc = 0x2B42FCu;
    // 0x2b42fc: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B42FCu;
    SET_GPR_U32(ctx, 31, 0x2B4304u);
    ctx->pc = 0x2B4300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B42FCu;
    // 0x2b4300: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B42FCu, 0x2B4304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4304u;
label_2b4304:
    // 0x2b4304: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B4304u;
    SET_GPR_U32(ctx, 31, 0x2B430Cu);
    ctx->pc = 0x2B4308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4304u;
    // 0x2b4308: 0x90500005  lbu         $s0, 0x5($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B4304u, 0x2B430Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B430Cu;
label_2b430c:
    // 0x2b430c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b430cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4310: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x2b4310u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2b4314: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b4314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b4318: 0x12020013  beq         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2B4318u;
    {
        const bool branch_taken_0x2b4318 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b4318) {
            ctx->pc = 0x2B4368u;
            goto label_2b4368;
        }
    }
    ctx->pc = 0x2B4320u;
    // 0x2b4320: 0x233082b  sltu        $at, $s1, $s3
    ctx->pc = 0x2b4320u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x2b4324: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x2B4324u;
    {
        const bool branch_taken_0x2b4324 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b4324) {
            ctx->pc = 0x2B4368u;
            goto label_2b4368;
        }
    }
    ctx->pc = 0x2B432Cu;
label_2b432c:
    // 0x2b432c: 0xc2f7500  jal         func_BDD400
    ctx->pc = 0x2B432Cu;
    SET_GPR_U32(ctx, 31, 0x2B4334u);
    ctx->pc = 0x2B4330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B432Cu;
    // 0x2b4330: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD400u, 0x2B432Cu, 0x2B4334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4334u;
label_2b4334:
    // 0x2b4334: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2b4334u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4338: 0xc2f71a4  jal         func_BDC690
    ctx->pc = 0x2B4338u;
    SET_GPR_U32(ctx, 31, 0x2B4340u);
    ctx->pc = 0x2B433Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4338u;
    // 0x2b433c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC690u, 0x2B4338u, 0x2B4340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4340u;
label_2b4340:
    // 0x2b4340: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B4340u;
    {
        const bool branch_taken_0x2b4340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b4340) {
            ctx->pc = 0x2B4368u;
            goto label_2b4368;
        }
    }
    ctx->pc = 0x2B4348u;
    // 0x2b4348: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2B4348u;
    SET_GPR_U32(ctx, 31, 0x2B4350u);
    ctx->pc = 0x2B434Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4348u;
    // 0x2b434c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B4348u, 0x2B4350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4350u;
label_2b4350:
    // 0x2b4350: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b4350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b4354: 0x52020004  beql        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B4354u;
    {
        const bool branch_taken_0x2b4354 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b4354) {
            ctx->pc = 0x2B4358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B4354u;
            // 0x2b4358: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B4368u;
            goto label_2b4368;
        }
    }
    ctx->pc = 0x2B435Cu;
    // 0x2b435c: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x2b435cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x2b4360: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2B4360u;
    {
        const bool branch_taken_0x2b4360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b4360) {
            ctx->pc = 0x2B432Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b432c;
        }
    }
    ctx->pc = 0x2B4368u;
label_2b4368:
    // 0x2b4368: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2b4368u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b436c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2b436cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b4370: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b4370u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b4374: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b4374u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b4378: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b4378u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b437c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b437cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b4380: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4380u;
        // 0x2b4384: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4388u;
    // 0x2b4388: 0x0  nop
    ctx->pc = 0x2b4388u;
    // NOP
    // 0x2b438c: 0x0  nop
    ctx->pc = 0x2b438cu;
    // NOP
    ctx->pc = 0x2b4390u;
}
