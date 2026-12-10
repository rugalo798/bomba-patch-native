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

// Function: sub_001D4020
// Address: 0x1d4020 - 0x1d4260
void sub_001D4020_0x1d4020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4020_0x1d4020");
#endif

    switch (ctx->pc) {
        case 0x1d407cu: goto label_1d407c;
        case 0x1d4098u: goto label_1d4098;
        case 0x1d40a0u: goto label_1d40a0;
        case 0x1d40bcu: goto label_1d40bc;
        case 0x1d4108u: goto label_1d4108;
        case 0x1d410cu: goto label_1d410c;
        case 0x1d4130u: goto label_1d4130;
        case 0x1d415cu: goto label_1d415c;
        case 0x1d41fcu: goto label_1d41fc;
        case 0x1d4220u: goto label_1d4220;
        case 0x1d4228u: goto label_1d4228;
        case 0x1d4230u: goto label_1d4230;
        case 0x1d4240u: goto label_1d4240;
        default: break;
    }

    ctx->pc = 0x1d4020u;

    // 0x1d4020: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1d4020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1d4024: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1d4024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1d4028: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d4028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d402c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d402cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d4030: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d4030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d4034: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d4034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d4038: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d4038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d403c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d403cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4040: 0x1220007f  beqz        $s1, . + 4 + (0x7F << 2)
    ctx->pc = 0x1D4040u;
    {
        const bool branch_taken_0x1d4040 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4040u;
        // 0x1d4044: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4040) {
            ctx->pc = 0x1D4240u;
            goto label_1d4240;
        }
    }
    ctx->pc = 0x1D4048u;
    // 0x1d4048: 0x1200007d  beqz        $s0, . + 4 + (0x7D << 2)
    ctx->pc = 0x1D4048u;
    {
        const bool branch_taken_0x1d4048 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4048) {
            ctx->pc = 0x1D4240u;
            goto label_1d4240;
        }
    }
    ctx->pc = 0x1D4050u;
    // 0x1d4050: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4054: 0x8c42a890  lw          $v0, -0x5770($v0)
    ctx->pc = 0x1d4054u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A890u));
    // 0x1d4058: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D4058u;
    {
        const bool branch_taken_0x1d4058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4058) {
            ctx->pc = 0x1D40A0u;
            goto label_1d40a0;
        }
    }
    ctx->pc = 0x1D4060u;
    // 0x1d4060: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4064: 0x8c42a894  lw          $v0, -0x576C($v0)
    ctx->pc = 0x1d4064u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A894u));
    // 0x1d4068: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1D4068u;
    {
        const bool branch_taken_0x1d4068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4068) {
            ctx->pc = 0x1D40A0u;
            goto label_1d40a0;
        }
    }
    ctx->pc = 0x1D4070u;
    // 0x1d4070: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4074: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D4074u;
    SET_GPR_U32(ctx, 31, 0x1D407Cu);
    ctx->pc = 0x1D4078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4074u;
    // 0x1d4078: 0x8c44a898  lw          $a0, -0x5768($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944920)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D4074u, 0x1D407Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D407Cu;
label_1d407c:
    // 0x1d407c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d407cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d4080: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d4080u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d4084: 0xac40a898  sw          $zero, -0x5768($v0)
    ctx->pc = 0x1d4084u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A898u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A898u, _value); } while (0);
    // 0x1d4088: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d4088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d408c: 0xac60a890  sw          $zero, -0x5770($v1)
    ctx->pc = 0x1d408cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A890u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A890u, _value); } while (0);
    // 0x1d4090: 0xc075a54  jal         func_1D6950
    ctx->pc = 0x1D4090u;
    SET_GPR_U32(ctx, 31, 0x1D4098u);
    ctx->pc = 0x1D4094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4090u;
    // 0x1d4094: 0xac40a894  sw          $zero, -0x576C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294944916), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6950u, 0x1D4090u, 0x1D4098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4098u;
label_1d4098:
    // 0x1d4098: 0xc076aa0  jal         func_1DAA80
    ctx->pc = 0x1D4098u;
    SET_GPR_U32(ctx, 31, 0x1D40A0u);
    ctx->pc = 0x1DAA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAA80u, 0x1D4098u, 0x1D40A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D40A0u;
label_1d40a0:
    // 0x1d40a0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d40a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d40a4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d40a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d40a8: 0xac50a894  sw          $s0, -0x576C($v0)
    ctx->pc = 0x1d40a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x50A894u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A894u, _value); } while (0);
    // 0x1d40ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d40acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d40b0: 0xac71a890  sw          $s1, -0x5770($v1)
    ctx->pc = 0x1d40b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x50A890u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A890u, _value); } while (0);
    // 0x1d40b4: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1D40B4u;
    SET_GPR_U32(ctx, 31, 0x1D40BCu);
    ctx->pc = 0x1D40B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D40B4u;
    // 0x1d40b8: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1D40B4u, 0x1D40BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D40BCu;
label_1d40bc:
    // 0x1d40bc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d40bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d40c0: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x1d40c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1d40c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d40c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d40c8: 0x10200053  beqz        $at, . + 4 + (0x53 << 2)
    ctx->pc = 0x1D40C8u;
    {
        const bool branch_taken_0x1d40c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D40CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D40C8u;
        // 0x1d40cc: 0xac62a898  sw          $v0, -0x5768($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294944920), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d40c8) {
            ctx->pc = 0x1D4218u;
            goto label_1d4218;
        }
    }
    ctx->pc = 0x1D40D0u;
    // 0x1d40d0: 0x2a210009  slti        $at, $s1, 0x9
    ctx->pc = 0x1d40d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1d40d4: 0x14200044  bnez        $at, . + 4 + (0x44 << 2)
    ctx->pc = 0x1D40D4u;
    {
        const bool branch_taken_0x1d40d4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D40D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D40D4u;
        // 0x1d40d8: 0x2622fff8  addiu       $v0, $s1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d40d4) {
            ctx->pc = 0x1D41E8u;
            goto label_1d41e8;
        }
    }
    ctx->pc = 0x1D40DCu;
    // 0x1d40dc: 0x220082a  slt         $at, $s1, $zero
    ctx->pc = 0x1d40dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x1d40e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d40e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d40e4: 0x14200052  bnez        $at, . + 4 + (0x52 << 2)
    ctx->pc = 0x1D40E4u;
    {
        const bool branch_taken_0x1d40e4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D40E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D40E4u;
        // 0x1d40e8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d40e4) {
            ctx->pc = 0x1D4230u;
            goto label_1d4230;
        }
    }
    ctx->pc = 0x1D40ECu;
    // 0x1d40ec: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x1d40ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x1d40f0: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x1d40f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x1d40f4: 0x221082a  slt         $at, $s1, $at
    ctx->pc = 0x1d40f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1d40f8: 0x1020004d  beqz        $at, . + 4 + (0x4D << 2)
    ctx->pc = 0x1D40F8u;
    {
        const bool branch_taken_0x1d40f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d40f8) {
            ctx->pc = 0x1D4230u;
            goto label_1d4230;
        }
    }
    ctx->pc = 0x1D4100u;
    // 0x1d4100: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x1D4100u;
    {
        const bool branch_taken_0x1d4100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4100u;
        // 0x1d4104: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4100) {
            ctx->pc = 0x1D4230u;
            goto label_1d4230;
        }
    }
    ctx->pc = 0x1D4108u;
label_1d4108:
    // 0x1d4108: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1d4108u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
label_1d410c:
    // 0x1d410c: 0x2231824  and         $v1, $s1, $v1
    ctx->pc = 0x1d410cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x1d4110: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D4110u;
    {
        const bool branch_taken_0x1d4110 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4110u;
        // 0x1d4114: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4110) {
            ctx->pc = 0x1D4124u;
            goto label_1d4124;
        }
    }
    ctx->pc = 0x1D4118u;
    // 0x1d4118: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D4118u;
    {
        const bool branch_taken_0x1d4118 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4118) {
            ctx->pc = 0x1D4124u;
            goto label_1d4124;
        }
    }
    ctx->pc = 0x1D4120u;
    // 0x1d4120: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d4120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d4124:
    // 0x1d4124: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D4124u;
    {
        const bool branch_taken_0x1d4124 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4124) {
            ctx->pc = 0x1D4130u;
            goto label_1d4130;
        }
    }
    ctx->pc = 0x1D412Cu;
    // 0x1d412c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1d412cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d4130:
    // 0x1d4130: 0x10c0002d  beqz        $a2, . + 4 + (0x2D << 2)
    ctx->pc = 0x1D4130u;
    {
        const bool branch_taken_0x1d4130 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4130) {
            ctx->pc = 0x1D41E8u;
            goto label_1d41e8;
        }
    }
    ctx->pc = 0x1D4138u;
    // 0x1d4138: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1d4138u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d413c: 0x3c0c0051  lui         $t4, 0x51
    ctx->pc = 0x1d413cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)81 << 16));
    // 0x1d4140: 0x3c0b0051  lui         $t3, 0x51
    ctx->pc = 0x1d4140u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)81 << 16));
    // 0x1d4144: 0x3c0a0051  lui         $t2, 0x51
    ctx->pc = 0x1d4144u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)81 << 16));
    // 0x1d4148: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x1d4148u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x1d414c: 0x3c080051  lui         $t0, 0x51
    ctx->pc = 0x1d414cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)81 << 16));
    // 0x1d4150: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x1d4150u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x1d4154: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x1d4154u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x1d4158: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1d4158u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
label_1d415c:
    // 0x1d415c: 0x8d8da898  lw          $t5, -0x5768($t4)
    ctx->pc = 0x1d415cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294944920)));
    // 0x1d4160: 0x24940001  addiu       $s4, $a0, 0x1
    ctx->pc = 0x1d4160u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d4164: 0x24930002  addiu       $s3, $a0, 0x2
    ctx->pc = 0x1d4164u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x1d4168: 0x24920003  addiu       $s2, $a0, 0x3
    ctx->pc = 0x1d4168u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x1d416c: 0x24990004  addiu       $t9, $a0, 0x4
    ctx->pc = 0x1d416cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1d4170: 0x24980005  addiu       $t8, $a0, 0x5
    ctx->pc = 0x1d4170u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
    // 0x1d4174: 0x24900006  addiu       $s0, $a0, 0x6
    ctx->pc = 0x1d4174u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
    // 0x1d4178: 0x248f0007  addiu       $t7, $a0, 0x7
    ctx->pc = 0x1d4178u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x1d417c: 0x1a36821  addu        $t5, $t5, $v1
    ctx->pc = 0x1d417cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
    // 0x1d4180: 0xada40004  sw          $a0, 0x4($t5)
    ctx->pc = 0x1d4180u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 4));
    // 0x1d4184: 0x8d6ea898  lw          $t6, -0x5768($t3)
    ctx->pc = 0x1d4184u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4294944920)));
    // 0x1d4188: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x1d4188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x1d418c: 0x82682a  slt         $t5, $a0, $v0
    ctx->pc = 0x1d418cu;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d4190: 0x1c37021  addu        $t6, $t6, $v1
    ctx->pc = 0x1d4190u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x1d4194: 0xadd40014  sw          $s4, 0x14($t6)
    ctx->pc = 0x1d4194u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 20));
    // 0x1d4198: 0x8d4ea898  lw          $t6, -0x5768($t2)
    ctx->pc = 0x1d4198u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4294944920)));
    // 0x1d419c: 0x1c37021  addu        $t6, $t6, $v1
    ctx->pc = 0x1d419cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x1d41a0: 0xadd30024  sw          $s3, 0x24($t6)
    ctx->pc = 0x1d41a0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 36), GPR_U32(ctx, 19));
    // 0x1d41a4: 0x8d2ea898  lw          $t6, -0x5768($t1)
    ctx->pc = 0x1d41a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294944920)));
    // 0x1d41a8: 0x1c37021  addu        $t6, $t6, $v1
    ctx->pc = 0x1d41a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x1d41ac: 0xadd20034  sw          $s2, 0x34($t6)
    ctx->pc = 0x1d41acu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 52), GPR_U32(ctx, 18));
    // 0x1d41b0: 0x8d0ea898  lw          $t6, -0x5768($t0)
    ctx->pc = 0x1d41b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4294944920)));
    // 0x1d41b4: 0x1c37021  addu        $t6, $t6, $v1
    ctx->pc = 0x1d41b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x1d41b8: 0xadd90044  sw          $t9, 0x44($t6)
    ctx->pc = 0x1d41b8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 68), GPR_U32(ctx, 25));
    // 0x1d41bc: 0x8ceea898  lw          $t6, -0x5768($a3)
    ctx->pc = 0x1d41bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294944920)));
    // 0x1d41c0: 0x1c37021  addu        $t6, $t6, $v1
    ctx->pc = 0x1d41c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x1d41c4: 0xadd80054  sw          $t8, 0x54($t6)
    ctx->pc = 0x1d41c4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 84), GPR_U32(ctx, 24));
    // 0x1d41c8: 0x8ccea898  lw          $t6, -0x5768($a2)
    ctx->pc = 0x1d41c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294944920)));
    // 0x1d41cc: 0x1c37021  addu        $t6, $t6, $v1
    ctx->pc = 0x1d41ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x1d41d0: 0xadd00064  sw          $s0, 0x64($t6)
    ctx->pc = 0x1d41d0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 100), GPR_U32(ctx, 16));
    // 0x1d41d4: 0x8caea898  lw          $t6, -0x5768($a1)
    ctx->pc = 0x1d41d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294944920)));
    // 0x1d41d8: 0x1c37021  addu        $t6, $t6, $v1
    ctx->pc = 0x1d41d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x1d41dc: 0xadcf0074  sw          $t7, 0x74($t6)
    ctx->pc = 0x1d41dcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 116), GPR_U32(ctx, 15));
    // 0x1d41e0: 0x15a0ffde  bnez        $t5, . + 4 + (-0x22 << 2)
    ctx->pc = 0x1D41E0u;
    {
        const bool branch_taken_0x1d41e0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D41E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D41E0u;
        // 0x1d41e4: 0x24630080  addiu       $v1, $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d41e0) {
            ctx->pc = 0x1D415Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d415c;
        }
    }
    ctx->pc = 0x1D41E8u;
label_1d41e8:
    // 0x1d41e8: 0x91082a  slt         $at, $a0, $s1
    ctx->pc = 0x1d41e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1d41ec: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1D41ECu;
    {
        const bool branch_taken_0x1d41ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d41ec) {
            ctx->pc = 0x1D4218u;
            goto label_1d4218;
        }
    }
    ctx->pc = 0x1D41F4u;
    // 0x1d41f4: 0x42900  sll         $a1, $a0, 4
    ctx->pc = 0x1d41f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1d41f8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d41f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
label_1d41fc:
    // 0x1d41fc: 0x8c43a898  lw          $v1, -0x5768($v0)
    ctx->pc = 0x1d41fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944920)));
    // 0x1d4200: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1d4200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1d4204: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x1d4204u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x1d4208: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d4208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d420c: 0x91182a  slt         $v1, $a0, $s1
    ctx->pc = 0x1d420cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1d4210: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D4210u;
    {
        const bool branch_taken_0x1d4210 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4210u;
        // 0x1d4214: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4210) {
            ctx->pc = 0x1D41FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d41fc;
        }
    }
    ctx->pc = 0x1D4218u;
label_1d4218:
    // 0x1d4218: 0xc075a60  jal         func_1D6980
    ctx->pc = 0x1D4218u;
    SET_GPR_U32(ctx, 31, 0x1D4220u);
    ctx->pc = 0x1D421Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4218u;
    // 0x1d421c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6980u, 0x1D4218u, 0x1D4220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4220u;
label_1d4220:
    // 0x1d4220: 0xc076ab0  jal         func_1DAAC0
    ctx->pc = 0x1D4220u;
    SET_GPR_U32(ctx, 31, 0x1D4228u);
    ctx->pc = 0x1D4224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4220u;
    // 0x1d4224: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAAC0u, 0x1D4220u, 0x1D4228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4228u;
label_1d4228:
    // 0x1d4228: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D4228u;
    {
        const bool branch_taken_0x1d4228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4228u;
        // 0x1d422c: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4228) {
            ctx->pc = 0x1D4244u;
            goto label_1d4244;
        }
    }
    ctx->pc = 0x1D4230u;
label_1d4230:
    // 0x1d4230: 0x1060ffbf  beqz        $v1, . + 4 + (-0x41 << 2)
    ctx->pc = 0x1D4230u;
    {
        const bool branch_taken_0x1d4230 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4230) {
            ctx->pc = 0x1D4130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4130;
        }
    }
    ctx->pc = 0x1D4238u;
    // 0x1d4238: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x1D4238u;
    {
        const bool branch_taken_0x1d4238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4238u;
        // 0x1d423c: 0x3c038000  lui         $v1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4238) {
            ctx->pc = 0x1D410Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d410c;
        }
    }
    ctx->pc = 0x1D4240u;
label_1d4240:
    // 0x1d4240: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1d4240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1d4244:
    // 0x1d4244: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d4244u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d4248: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d4248u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d424c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d424cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d4250: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d4250u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4254: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d4254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4258: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4258u;
        // 0x1d425c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4260u;
}
