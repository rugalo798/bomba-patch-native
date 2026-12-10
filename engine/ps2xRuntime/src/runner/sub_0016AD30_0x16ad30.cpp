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

// Function: sub_0016AD30
// Address: 0x16ad30 - 0x16aeb8
void sub_0016AD30_0x16ad30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016AD30_0x16ad30");
#endif

    switch (ctx->pc) {
        case 0x16ad80u: goto label_16ad80;
        case 0x16ad94u: goto label_16ad94;
        case 0x16adb4u: goto label_16adb4;
        case 0x16adc4u: goto label_16adc4;
        case 0x16adccu: goto label_16adcc;
        case 0x16add0u: goto label_16add0;
        case 0x16add8u: goto label_16add8;
        case 0x16ade8u: goto label_16ade8;
        case 0x16adf0u: goto label_16adf0;
        case 0x16adfcu: goto label_16adfc;
        case 0x16ae18u: goto label_16ae18;
        case 0x16ae34u: goto label_16ae34;
        case 0x16ae48u: goto label_16ae48;
        case 0x16ae5cu: goto label_16ae5c;
        case 0x16ae70u: goto label_16ae70;
        case 0x16ae78u: goto label_16ae78;
        case 0x16ae80u: goto label_16ae80;
        case 0x16ae88u: goto label_16ae88;
        case 0x16ae98u: goto label_16ae98;
        default: break;
    }

    ctx->pc = 0x16ad30u;

    // 0x16ad30: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x16ad30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x16ad34: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x16ad34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x16ad38: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x16ad38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
    // 0x16ad3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16ad3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ad40: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x16ad40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x16ad44: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x16ad44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ad48: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x16ad48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x16ad4c: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x16ad4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x16ad50: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x16ad50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
    // 0x16ad54: 0x2465c8d0  addiu       $a1, $v1, -0x3730
    ctx->pc = 0x16ad54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953168));
    // 0x16ad58: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x16ad58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x16ad5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16ad5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ad60: 0x8a230003  lwl         $v1, 0x3($s1)
    ctx->pc = 0x16ad60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x16ad64: 0x9a230000  lwr         $v1, 0x0($s1)
    ctx->pc = 0x16ad64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x16ad68: 0x82260004  lb          $a2, 0x4($s1)
    ctx->pc = 0x16ad68u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x16ad6c: 0xa8430003  swl         $v1, 0x3($v0)
    ctx->pc = 0x16ad6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x16ad70: 0xb8430000  swr         $v1, 0x0($v0)
    ctx->pc = 0x16ad70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x16ad74: 0xa0460004  sb          $a2, 0x4($v0)
    ctx->pc = 0x16ad74u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 6));
    // 0x16ad78: 0xc070396  jal         func_1C0E58
    ctx->pc = 0x16AD78u;
    SET_GPR_U32(ctx, 31, 0x16AD80u);
    ctx->pc = 0x16AD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AD78u;
    // 0x16ad7c: 0xa3a00044  sb          $zero, 0x44($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 68), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0E58u, 0x16AD78u, 0x16AD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AD80u;
label_16ad80:
    // 0x16ad80: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x16AD80u;
    {
        const bool branch_taken_0x16ad80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16ad80) {
            ctx->pc = 0x16AD84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16AD80u;
            // 0x16ad84: 0x3c130037  lui         $s3, 0x37 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)55 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16ADA0u;
            goto label_16ada0;
        }
    }
    ctx->pc = 0x16AD88u;
    // 0x16ad88: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x16ad88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x16ad8c: 0xc05b27a  jal         func_16C9E8
    ctx->pc = 0x16AD8Cu;
    SET_GPR_U32(ctx, 31, 0x16AD94u);
    ctx->pc = 0x16AD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AD8Cu;
    // 0x16ad90: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C9E8u, 0x16AD8Cu, 0x16AD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AD94u;
label_16ad94:
    // 0x16ad94: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x16AD94u;
    {
        const bool branch_taken_0x16ad94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16AD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AD94u;
        // 0x16ad98: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ad94) {
            ctx->pc = 0x16AEA0u;
            goto label_16aea0;
        }
    }
    ctx->pc = 0x16AD9Cu;
    // 0x16ad9c: 0x0  nop
    ctx->pc = 0x16ad9cu;
    // NOP
label_16ada0:
    // 0x16ada0: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x16ada0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16ada4: 0x26709aa8  addiu       $s0, $s3, -0x6558
    ctx->pc = 0x16ada4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294941352));
    // 0x16ada8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16ada8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16adac: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x16ADACu;
    SET_GPR_U32(ctx, 31, 0x16ADB4u);
    ctx->pc = 0x16ADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ADACu;
    // 0x16adb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x16ADACu, 0x16ADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ADB4u;
label_16adb4:
    // 0x16adb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16adb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16adb8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16adb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16adbc: 0xc05aa72  jal         func_16A9C8
    ctx->pc = 0x16ADBCu;
    SET_GPR_U32(ctx, 31, 0x16ADC4u);
    ctx->pc = 0x16ADC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ADBCu;
    // 0x16adc0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A9C8u, 0x16ADBCu, 0x16ADC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ADC4u;
label_16adc4:
    // 0x16adc4: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16ADC4u;
    SET_GPR_U32(ctx, 31, 0x16ADCCu);
    ctx->pc = 0x16ADC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ADC4u;
    // 0x16adc8: 0x34049000  ori         $a0, $zero, 0x9000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16ADC4u, 0x16ADCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ADCCu;
label_16adcc:
    // 0x16adcc: 0x0  nop
    ctx->pc = 0x16adccu;
    // NOP
label_16add0:
    // 0x16add0: 0xc044f5e  jal         func_113D78
    ctx->pc = 0x16ADD0u;
    SET_GPR_U32(ctx, 31, 0x16ADD8u);
    ctx->pc = 0x16ADD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ADD0u;
    // 0x16add4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113D78u, 0x16ADD0u, 0x16ADD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ADD8u;
label_16add8:
    // 0x16add8: 0x1050fffd  beq         $v0, $s0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x16ADD8u;
    {
        const bool branch_taken_0x16add8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x16add8) {
            ctx->pc = 0x16ADD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16add0;
        }
    }
    ctx->pc = 0x16ADE0u;
    // 0x16ade0: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16ADE0u;
    SET_GPR_U32(ctx, 31, 0x16ADE8u);
    ctx->pc = 0x16ADE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ADE0u;
    // 0x16ade4: 0x34049001  ori         $a0, $zero, 0x9001 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36865);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16ADE0u, 0x16ADE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ADE8u;
label_16ade8:
    // 0x16ade8: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16ADE8u;
    SET_GPR_U32(ctx, 31, 0x16ADF0u);
    ctx->pc = 0x16ADECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ADE8u;
    // 0x16adec: 0x34049100  ori         $a0, $zero, 0x9100 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)37120);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16ADE8u, 0x16ADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ADF0u;
label_16adf0:
    // 0x16adf0: 0x26659aa8  addiu       $a1, $s3, -0x6558
    ctx->pc = 0x16adf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294941352));
    // 0x16adf4: 0xc05a77c  jal         func_169DF0
    ctx->pc = 0x16ADF4u;
    SET_GPR_U32(ctx, 31, 0x16ADFCu);
    ctx->pc = 0x16ADF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ADF4u;
    // 0x16adf8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169DF0u, 0x16ADF4u, 0x16ADFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ADFCu;
label_16adfc:
    // 0x16adfc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16ADFCu;
    {
        const bool branch_taken_0x16adfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16adfc) {
            ctx->pc = 0x16AE10u;
            goto label_16ae10;
        }
    }
    ctx->pc = 0x16AE04u;
    // 0x16ae04: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x16AE04u;
    {
        const bool branch_taken_0x16ae04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16AE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AE04u;
        // 0x16ae08: 0x34049101  ori         $a0, $zero, 0x9101 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)37121);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ae04) {
            ctx->pc = 0x16AE54u;
            goto label_16ae54;
        }
    }
    ctx->pc = 0x16AE0Cu;
    // 0x16ae0c: 0x0  nop
    ctx->pc = 0x16ae0cu;
    // NOP
label_16ae10:
    // 0x16ae10: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16AE10u;
    SET_GPR_U32(ctx, 31, 0x16AE18u);
    ctx->pc = 0x16AE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AE10u;
    // 0x16ae14: 0x34049102  ori         $a0, $zero, 0x9102 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)37122);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16AE10u, 0x16AE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AE18u;
label_16ae18:
    // 0x16ae18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16ae18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16ae1c: 0x34049200  ori         $a0, $zero, 0x9200
    ctx->pc = 0x16ae1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)37376);
    // 0x16ae20: 0xa3a20031  sb          $v0, 0x31($sp)
    ctx->pc = 0x16ae20u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 49), (uint8_t)GPR_U32(ctx, 2));
    // 0x16ae24: 0xa3a00030  sb          $zero, 0x30($sp)
    ctx->pc = 0x16ae24u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x16ae28: 0xa3a00032  sb          $zero, 0x32($sp)
    ctx->pc = 0x16ae28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 50), (uint8_t)GPR_U32(ctx, 0));
    // 0x16ae2c: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16AE2Cu;
    SET_GPR_U32(ctx, 31, 0x16AE34u);
    ctx->pc = 0x16AE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AE2Cu;
    // 0x16ae30: 0xa3a00033  sb          $zero, 0x33($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 51), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16AE2Cu, 0x16AE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AE34u;
label_16ae34:
    // 0x16ae34: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x16ae34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ae38: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x16ae38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x16ae3c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x16ae3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ae40: 0xc0451ec  jal         func_1147B0
    ctx->pc = 0x16AE40u;
    SET_GPR_U32(ctx, 31, 0x16AE48u);
    ctx->pc = 0x16AE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AE40u;
    // 0x16ae44: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1147B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1147B0u, 0x16AE40u, 0x16AE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AE48u;
label_16ae48:
    // 0x16ae48: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16AE48u;
    {
        const bool branch_taken_0x16ae48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16ae48) {
            ctx->pc = 0x16AE68u;
            goto label_16ae68;
        }
    }
    ctx->pc = 0x16AE50u;
    // 0x16ae50: 0x34049201  ori         $a0, $zero, 0x9201
    ctx->pc = 0x16ae50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)37377);
label_16ae54:
    // 0x16ae54: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16AE54u;
    SET_GPR_U32(ctx, 31, 0x16AE5Cu);
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16AE54u, 0x16AE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AE5Cu;
label_16ae5c:
    // 0x16ae5c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x16AE5Cu;
    {
        const bool branch_taken_0x16ae5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16AE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AE5Cu;
        // 0x16ae60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ae5c) {
            ctx->pc = 0x16AE9Cu;
            goto label_16ae9c;
        }
    }
    ctx->pc = 0x16AE64u;
    // 0x16ae64: 0x0  nop
    ctx->pc = 0x16ae64u;
    // NOP
label_16ae68:
    // 0x16ae68: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16AE68u;
    SET_GPR_U32(ctx, 31, 0x16AE70u);
    ctx->pc = 0x16AE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AE68u;
    // 0x16ae6c: 0x34049202  ori         $a0, $zero, 0x9202 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)37378);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16AE68u, 0x16AE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AE70u;
label_16ae70:
    // 0x16ae70: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16AE70u;
    SET_GPR_U32(ctx, 31, 0x16AE78u);
    ctx->pc = 0x16AE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AE70u;
    // 0x16ae74: 0x34049300  ori         $a0, $zero, 0x9300 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)37632);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16AE70u, 0x16AE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AE78u;
label_16ae78:
    // 0x16ae78: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x16ae78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16ae7c: 0x0  nop
    ctx->pc = 0x16ae7cu;
    // NOP
label_16ae80:
    // 0x16ae80: 0xc044f5e  jal         func_113D78
    ctx->pc = 0x16AE80u;
    SET_GPR_U32(ctx, 31, 0x16AE88u);
    ctx->pc = 0x16AE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AE80u;
    // 0x16ae84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113D78u, 0x16AE80u, 0x16AE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AE88u;
label_16ae88:
    // 0x16ae88: 0x1050fffd  beq         $v0, $s0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x16AE88u;
    {
        const bool branch_taken_0x16ae88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x16ae88) {
            ctx->pc = 0x16AE80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ae80;
        }
    }
    ctx->pc = 0x16AE90u;
    // 0x16ae90: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16AE90u;
    SET_GPR_U32(ctx, 31, 0x16AE98u);
    ctx->pc = 0x16AE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AE90u;
    // 0x16ae94: 0x34049301  ori         $a0, $zero, 0x9301 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)37633);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16AE90u, 0x16AE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AE98u;
label_16ae98:
    // 0x16ae98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16ae98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16ae9c:
    // 0x16ae9c: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x16ae9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_16aea0:
    // 0x16aea0: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x16aea0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x16aea4: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x16aea4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16aea8: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x16aea8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x16aeac: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x16aeacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x16aeb0: 0x3e00008  jr          $ra
    ctx->pc = 0x16AEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16AEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AEB0u;
        // 0x16aeb4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16AEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16AEB8u;
}
