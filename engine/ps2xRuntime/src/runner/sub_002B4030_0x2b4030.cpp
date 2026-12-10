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

// Function: sub_002B4030
// Address: 0x2b4030 - 0x2b4170
void sub_002B4030_0x2b4030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B4030_0x2b4030");
#endif

    switch (ctx->pc) {
        case 0x2b4068u: goto label_2b4068;
        case 0x2b4070u: goto label_2b4070;
        case 0x2b4080u: goto label_2b4080;
        case 0x2b408cu: goto label_2b408c;
        case 0x2b4098u: goto label_2b4098;
        case 0x2b40b4u: goto label_2b40b4;
        case 0x2b40bcu: goto label_2b40bc;
        case 0x2b40c8u: goto label_2b40c8;
        case 0x2b40d8u: goto label_2b40d8;
        case 0x2b40e8u: goto label_2b40e8;
        case 0x2b40f8u: goto label_2b40f8;
        case 0x2b412cu: goto label_2b412c;
        case 0x2b4134u: goto label_2b4134;
        default: break;
    }

    ctx->pc = 0x2b4030u;

    // 0x2b4030: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2b4030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2b4034: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2b4034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2b4038: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2b4038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2b403c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b403cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b4040: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b4040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b4044: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x2b4044u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b4048: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b4048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b404c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b404cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b4050: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b4050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b4054: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b4054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4058: 0x1214003b  beq         $s0, $s4, . + 4 + (0x3B << 2)
    ctx->pc = 0x2B4058u;
    {
        const bool branch_taken_0x2b4058 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        if (branch_taken_0x2b4058) {
            ctx->pc = 0x2B4148u;
            goto label_2b4148;
        }
    }
    ctx->pc = 0x2B4060u;
    // 0x2b4060: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B4060u;
    SET_GPR_U32(ctx, 31, 0x2B4068u);
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B4060u, 0x2B4068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4068u;
label_2b4068:
    // 0x2b4068: 0xc2f7204  jal         func_BDC810
    ctx->pc = 0x2B4068u;
    SET_GPR_U32(ctx, 31, 0x2B4070u);
    ctx->pc = 0x2B406Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4068u;
    // 0x2b406c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC810u, 0x2B4068u, 0x2B4070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4070u;
label_2b4070:
    // 0x2b4070: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x2B4070u;
    {
        const bool branch_taken_0x2b4070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b4070) {
            ctx->pc = 0x2B4148u;
            goto label_2b4148;
        }
    }
    ctx->pc = 0x2B4078u;
    // 0x2b4078: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2B4078u;
    SET_GPR_U32(ctx, 31, 0x2B4080u);
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2B4078u, 0x2B4080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4080u;
label_2b4080:
    // 0x2b4080: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b4080u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4084: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2B4084u;
    SET_GPR_U32(ctx, 31, 0x2B408Cu);
    ctx->pc = 0x2B4088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4084u;
    // 0x2b4088: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B4084u, 0x2B408Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B408Cu;
label_2b408c:
    // 0x2b408c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b408cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4090: 0xc2f7504  jal         func_BDD410
    ctx->pc = 0x2B4090u;
    SET_GPR_U32(ctx, 31, 0x2B4098u);
    ctx->pc = 0x2B4094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4090u;
    // 0x2b4094: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD410u, 0x2B4090u, 0x2B4098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4098u;
label_2b4098:
    // 0x2b4098: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2b4098u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b409c: 0x272082b  sltu        $at, $s3, $s2
    ctx->pc = 0x2b409cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x2b40a0: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x2B40A0u;
    {
        const bool branch_taken_0x2b40a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b40a0) {
            ctx->pc = 0x2B4148u;
            goto label_2b4148;
        }
    }
    ctx->pc = 0x2B40A8u;
    // 0x2b40a8: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x2b40a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2b40ac: 0x111143  sra         $v0, $s1, 5
    ctx->pc = 0x2b40acu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 17), 5));
    // 0x2b40b0: 0x30500001  andi        $s0, $v0, 0x1
    ctx->pc = 0x2b40b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2b40b4:
    // 0x2b40b4: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B40B4u;
    SET_GPR_U32(ctx, 31, 0x2B40BCu);
    ctx->pc = 0x2B40B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B40B4u;
    // 0x2b40b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B40B4u, 0x2B40BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B40BCu;
label_2b40bc:
    // 0x2b40bc: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x2b40bcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b40c0: 0xc2f7154  jal         func_BDC550
    ctx->pc = 0x2B40C0u;
    SET_GPR_U32(ctx, 31, 0x2B40C8u);
    ctx->pc = 0x2B40C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B40C0u;
    // 0x2b40c4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC550u, 0x2B40C0u, 0x2B40C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B40C8u;
label_2b40c8:
    // 0x2b40c8: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2B40C8u;
    {
        const bool branch_taken_0x2b40c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b40c8) {
            ctx->pc = 0x2B412Cu;
            goto label_2b412c;
        }
    }
    ctx->pc = 0x2B40D0u;
    // 0x2b40d0: 0xc2f71b4  jal         func_BDC6D0
    ctx->pc = 0x2B40D0u;
    SET_GPR_U32(ctx, 31, 0x2B40D8u);
    ctx->pc = 0x2B40D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B40D0u;
    // 0x2b40d4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC6D0u, 0x2B40D0u, 0x2B40D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B40D8u;
label_2b40d8:
    // 0x2b40d8: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2B40D8u;
    {
        const bool branch_taken_0x2b40d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b40d8) {
            ctx->pc = 0x2B4148u;
            goto label_2b4148;
        }
    }
    ctx->pc = 0x2B40E0u;
    // 0x2b40e0: 0xc2f71d4  jal         func_BDC750
    ctx->pc = 0x2B40E0u;
    SET_GPR_U32(ctx, 31, 0x2B40E8u);
    ctx->pc = 0x2B40E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B40E0u;
    // 0x2b40e4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC750u, 0x2B40E0u, 0x2B40E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B40E8u;
label_2b40e8:
    // 0x2b40e8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2B40E8u;
    {
        const bool branch_taken_0x2b40e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b40e8) {
            ctx->pc = 0x2B412Cu;
            goto label_2b412c;
        }
    }
    ctx->pc = 0x2B40F0u;
    // 0x2b40f0: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2B40F0u;
    SET_GPR_U32(ctx, 31, 0x2B40F8u);
    ctx->pc = 0x2B40F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B40F0u;
    // 0x2b40f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B40F0u, 0x2B40F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B40F8u;
label_2b40f8:
    // 0x2b40f8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b40f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b40fc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b40fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b4100: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2B4100u;
    {
        const bool branch_taken_0x2b4100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b4100) {
            ctx->pc = 0x2B412Cu;
            goto label_2b412c;
        }
    }
    ctx->pc = 0x2B4108u;
    // 0x2b4108: 0x10710008  beq         $v1, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B4108u;
    {
        const bool branch_taken_0x2b4108 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        if (branch_taken_0x2b4108) {
            ctx->pc = 0x2B412Cu;
            goto label_2b412c;
        }
    }
    ctx->pc = 0x2B4110u;
    // 0x2b4110: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x2b4110u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2b4114: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2b4114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2b4118: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2b4118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2b411c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B411Cu;
    {
        const bool branch_taken_0x2b411c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b411c) {
            ctx->pc = 0x2B412Cu;
            goto label_2b412c;
        }
    }
    ctx->pc = 0x2B4124u;
    // 0x2b4124: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2B4124u;
    {
        const bool branch_taken_0x2b4124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4124u;
        // 0x2b4128: 0x260a02d  daddu       $s4, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4124) {
            ctx->pc = 0x2B4148u;
            goto label_2b4148;
        }
    }
    ctx->pc = 0x2B412Cu;
label_2b412c:
    // 0x2b412c: 0xc2f7504  jal         func_BDD410
    ctx->pc = 0x2B412Cu;
    SET_GPR_U32(ctx, 31, 0x2B4134u);
    ctx->pc = 0x2B4130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B412Cu;
    // 0x2b4130: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD410u, 0x2B412Cu, 0x2B4134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4134u;
label_2b4134:
    // 0x2b4134: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2b4134u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4138: 0x272102b  sltu        $v0, $s3, $s2
    ctx->pc = 0x2b4138u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x2b413c: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x2B413Cu;
    {
        const bool branch_taken_0x2b413c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b413c) {
            ctx->pc = 0x2B40B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b40b4;
        }
    }
    ctx->pc = 0x2B4144u;
    // 0x2b4144: 0x0  nop
    ctx->pc = 0x2b4144u;
    // NOP
label_2b4148:
    // 0x2b4148: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x2b4148u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b414c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2b414cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b4150: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2b4150u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b4154: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b4154u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b4158: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b4158u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b415c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b415cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b4160: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b4160u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b4164: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b4164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b4168: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B416Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4168u;
        // 0x2b416c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4170u;
}
