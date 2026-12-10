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

// Function: sub_0034EE20
// Address: 0x34ee20 - 0x34f250
void sub_0034EE20_0x34ee20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034EE20_0x34ee20");
#endif

    switch (ctx->pc) {
        case 0x34ee6cu: goto label_34ee6c;
        case 0x34ee70u: goto label_34ee70;
        case 0x34eed8u: goto label_34eed8;
        case 0x34eef0u: goto label_34eef0;
        case 0x34ef04u: goto label_34ef04;
        case 0x34ef18u: goto label_34ef18;
        case 0x34ef40u: goto label_34ef40;
        case 0x34efb0u: goto label_34efb0;
        case 0x34efc0u: goto label_34efc0;
        case 0x34f000u: goto label_34f000;
        case 0x34f040u: goto label_34f040;
        case 0x34f054u: goto label_34f054;
        case 0x34f078u: goto label_34f078;
        case 0x34f0ecu: goto label_34f0ec;
        case 0x34f13cu: goto label_34f13c;
        case 0x34f164u: goto label_34f164;
        case 0x34f174u: goto label_34f174;
        case 0x34f190u: goto label_34f190;
        case 0x34f198u: goto label_34f198;
        case 0x34f1dcu: goto label_34f1dc;
        case 0x34f1fcu: goto label_34f1fc;
        case 0x34f208u: goto label_34f208;
        case 0x34f224u: goto label_34f224;
        default: break;
    }

    ctx->pc = 0x34ee20u;

    // 0x34ee20: 0x27bdfc70  addiu       $sp, $sp, -0x390
    ctx->pc = 0x34ee20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966384));
    // 0x34ee24: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x34ee24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x34ee28: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x34ee28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x34ee2c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x34ee2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x34ee30: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x34ee30u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ee34: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x34ee34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x34ee38: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x34ee38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ee3c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34ee3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x34ee40: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x34ee40u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ee44: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34ee44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34ee48: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x34ee48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ee4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34ee4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34ee50: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x34ee50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ee54: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34ee54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34ee58: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x34ee58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ee5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34ee5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ee60: 0xa3a0038f  sb          $zero, 0x38F($sp)
    ctx->pc = 0x34ee60u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 911), (uint8_t)GPR_U32(ctx, 0));
    // 0x34ee64: 0xc22d740  jal         func_8B5D00
    ctx->pc = 0x34EE64u;
    SET_GPR_U32(ctx, 31, 0x34EE6Cu);
    ctx->pc = 0x34EE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EE64u;
    // 0x34ee68: 0x260426dc  addiu       $a0, $s0, 0x26DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 9948));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8B5D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8B5D00u, 0x34EE64u, 0x34EE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EE6Cu;
label_34ee6c:
    // 0x34ee6c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34ee6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ee70:
    // 0x34ee70: 0x473021  addu        $a2, $v0, $a3
    ctx->pc = 0x34ee70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x34ee74: 0x2a72821  addu        $a1, $s5, $a3
    ctx->pc = 0x34ee74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 7)));
    // 0x34ee78: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x34ee78u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x34ee7c: 0x24e70007  addiu       $a3, $a3, 0x7
    ctx->pc = 0x34ee7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7));
    // 0x34ee80: 0x28e3000e  slti        $v1, $a3, 0xE
    ctx->pc = 0x34ee80u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x34ee84: 0xa0a40000  sb          $a0, 0x0($a1)
    ctx->pc = 0x34ee84u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x34ee88: 0x90c40001  lbu         $a0, 0x1($a2)
    ctx->pc = 0x34ee88u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x34ee8c: 0xa0a40001  sb          $a0, 0x1($a1)
    ctx->pc = 0x34ee8cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x34ee90: 0x90c40002  lbu         $a0, 0x2($a2)
    ctx->pc = 0x34ee90u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x34ee94: 0xa0a40002  sb          $a0, 0x2($a1)
    ctx->pc = 0x34ee94u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x34ee98: 0x90c40003  lbu         $a0, 0x3($a2)
    ctx->pc = 0x34ee98u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x34ee9c: 0xa0a40003  sb          $a0, 0x3($a1)
    ctx->pc = 0x34ee9cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x34eea0: 0x90c40004  lbu         $a0, 0x4($a2)
    ctx->pc = 0x34eea0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x34eea4: 0xa0a40004  sb          $a0, 0x4($a1)
    ctx->pc = 0x34eea4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x34eea8: 0x90c40005  lbu         $a0, 0x5($a2)
    ctx->pc = 0x34eea8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
    // 0x34eeac: 0xa0a40005  sb          $a0, 0x5($a1)
    ctx->pc = 0x34eeacu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x34eeb0: 0x90c40006  lbu         $a0, 0x6($a2)
    ctx->pc = 0x34eeb0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x34eeb4: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x34EEB4u;
    {
        const bool branch_taken_0x34eeb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x34EEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EEB4u;
        // 0x34eeb8: 0xa0a40006  sb          $a0, 0x6($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34eeb4) {
            ctx->pc = 0x34EE70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34ee70;
        }
    }
    ctx->pc = 0x34EEBCu;
    // 0x34eebc: 0xa2a00006  sb          $zero, 0x6($s5)
    ctx->pc = 0x34eebcu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x34eec0: 0x26040208  addiu       $a0, $s0, 0x208
    ctx->pc = 0x34eec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 520));
    // 0x34eec4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x34eec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x34eec8: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x34eec8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x34eecc: 0x27a7038f  addiu       $a3, $sp, 0x38F
    ctx->pc = 0x34eeccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 911));
    // 0x34eed0: 0xc0d3c94  jal         func_34F250
    ctx->pc = 0x34EED0u;
    SET_GPR_U32(ctx, 31, 0x34EED8u);
    ctx->pc = 0x34EED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EED0u;
    // 0x34eed4: 0xa2a00007  sb          $zero, 0x7($s5) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 21), 7), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F250u, 0x34EED0u, 0x34EED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EED8u;
label_34eed8:
    // 0x34eed8: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34eed8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34eedc: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x34eedcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x34eee0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x34eee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x34eee4: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x34eee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x34eee8: 0xc07002a  jal         func_1C00A8
    ctx->pc = 0x34EEE8u;
    SET_GPR_U32(ctx, 31, 0x34EEF0u);
    ctx->pc = 0x34EEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EEE8u;
    // 0x34eeec: 0x24e70250  addiu       $a3, $a3, 0x250 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C00A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C00A8u, 0x34EEE8u, 0x34EEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EEF0u;
label_34eef0:
    // 0x34eef0: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x34eef0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x34eef4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34eef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34eef8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34eef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34eefc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x34eefcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ef00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34ef00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34ef04:
    // 0x34ef04: 0x90820010  lbu         $v0, 0x10($a0)
    ctx->pc = 0x34ef04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x34ef08: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x34EF08u;
    {
        const bool branch_taken_0x34ef08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ef08) {
            ctx->pc = 0x34EF18u;
            goto label_34ef18;
        }
    }
    ctx->pc = 0x34EF10u;
    // 0x34ef10: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x34EF10u;
    {
        const bool branch_taken_0x34ef10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ef10) {
            ctx->pc = 0x34EF40u;
            goto label_34ef40;
        }
    }
    ctx->pc = 0x34EF18u;
label_34ef18:
    // 0x34ef18: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x34EF18u;
    {
        const bool branch_taken_0x34ef18 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x34ef18) {
            ctx->pc = 0x34EF38u;
            goto label_34ef38;
        }
    }
    ctx->pc = 0x34EF20u;
    // 0x34ef20: 0x28a10005  slti        $at, $a1, 0x5
    ctx->pc = 0x34ef20u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x34ef24: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x34EF24u;
    {
        const bool branch_taken_0x34ef24 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ef24) {
            ctx->pc = 0x34EF38u;
            goto label_34ef38;
        }
    }
    ctx->pc = 0x34EF2Cu;
    // 0x34ef2c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x34ef2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x34ef30: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x34ef30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x34ef34: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x34ef34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_34ef38:
    // 0x34ef38: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x34EF38u;
    {
        const bool branch_taken_0x34ef38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34EF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EF38u;
        // 0x34ef3c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ef38) {
            ctx->pc = 0x34EF88u;
            goto label_34ef88;
        }
    }
    ctx->pc = 0x34EF40u;
label_34ef40:
    // 0x34ef40: 0x28a10005  slti        $at, $a1, 0x5
    ctx->pc = 0x34ef40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x34ef44: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x34EF44u;
    {
        const bool branch_taken_0x34ef44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ef44) {
            ctx->pc = 0x34EF88u;
            goto label_34ef88;
        }
    }
    ctx->pc = 0x34EF4Cu;
    // 0x34ef4c: 0x90820013  lbu         $v0, 0x13($a0)
    ctx->pc = 0x34ef4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x34ef50: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x34EF50u;
    {
        const bool branch_taken_0x34ef50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ef50) {
            ctx->pc = 0x34EF60u;
            goto label_34ef60;
        }
    }
    ctx->pc = 0x34EF58u;
    // 0x34ef58: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x34ef58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x34ef5c: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x34ef5cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_34ef60:
    // 0x34ef60: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x34ef60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x34ef64: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x34EF64u;
    {
        const bool branch_taken_0x34ef64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ef64) {
            ctx->pc = 0x34EF78u;
            goto label_34ef78;
        }
    }
    ctx->pc = 0x34EF6Cu;
    // 0x34ef6c: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x34ef6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x34ef70: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x34ef70u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x34ef74: 0x0  nop
    ctx->pc = 0x34ef74u;
    // NOP
label_34ef78:
    // 0x34ef78: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x34ef78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x34ef7c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x34ef7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x34ef80: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x34ef80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x34ef84: 0x0  nop
    ctx->pc = 0x34ef84u;
    // NOP
label_34ef88:
    // 0x34ef88: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x34ef88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x34ef8c: 0x28620020  slti        $v0, $v1, 0x20
    ctx->pc = 0x34ef8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x34ef90: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x34EF90u;
    {
        const bool branch_taken_0x34ef90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34EF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EF90u;
        // 0x34ef94: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ef90) {
            ctx->pc = 0x34EF04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34ef04;
        }
    }
    ctx->pc = 0x34EF98u;
    // 0x34ef98: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34ef98u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34ef9c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x34ef9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x34efa0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x34efa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x34efa4: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x34efa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x34efa8: 0xc07002a  jal         func_1C00A8
    ctx->pc = 0x34EFA8u;
    SET_GPR_U32(ctx, 31, 0x34EFB0u);
    ctx->pc = 0x34EFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EFA8u;
    // 0x34efac: 0x24e70240  addiu       $a3, $a3, 0x240 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C00A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C00A8u, 0x34EFA8u, 0x34EFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EFB0u;
label_34efb0:
    // 0x34efb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x34efb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34efb4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x34efb4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34efb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34efb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34efbc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x34efbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34efc0:
    // 0x34efc0: 0x90c20010  lbu         $v0, 0x10($a2)
    ctx->pc = 0x34efc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x34efc4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x34EFC4u;
    {
        const bool branch_taken_0x34efc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34efc4) {
            ctx->pc = 0x34EFD8u;
            goto label_34efd8;
        }
    }
    ctx->pc = 0x34EFCCu;
    // 0x34efcc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x34EFCCu;
    {
        const bool branch_taken_0x34efcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34efcc) {
            ctx->pc = 0x34F000u;
            goto label_34f000;
        }
    }
    ctx->pc = 0x34EFD4u;
    // 0x34efd4: 0x0  nop
    ctx->pc = 0x34efd4u;
    // NOP
label_34efd8:
    // 0x34efd8: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x34EFD8u;
    {
        const bool branch_taken_0x34efd8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x34efd8) {
            ctx->pc = 0x34EFF8u;
            goto label_34eff8;
        }
    }
    ctx->pc = 0x34EFE0u;
    // 0x34efe0: 0x28610005  slti        $at, $v1, 0x5
    ctx->pc = 0x34efe0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x34efe4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x34EFE4u;
    {
        const bool branch_taken_0x34efe4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34efe4) {
            ctx->pc = 0x34EFF8u;
            goto label_34eff8;
        }
    }
    ctx->pc = 0x34EFECu;
    // 0x34efec: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x34efecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x34eff0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x34eff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x34eff4: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x34eff4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_34eff8:
    // 0x34eff8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x34EFF8u;
    {
        const bool branch_taken_0x34eff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34EFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EFF8u;
        // 0x34effc: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34eff8) {
            ctx->pc = 0x34F018u;
            goto label_34f018;
        }
    }
    ctx->pc = 0x34F000u;
label_34f000:
    // 0x34f000: 0x28610005  slti        $at, $v1, 0x5
    ctx->pc = 0x34f000u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x34f004: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x34F004u;
    {
        const bool branch_taken_0x34f004 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f004) {
            ctx->pc = 0x34F018u;
            goto label_34f018;
        }
    }
    ctx->pc = 0x34F00Cu;
    // 0x34f00c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x34f00cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x34f010: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x34f010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x34f014: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x34f014u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_34f018:
    // 0x34f018: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x34f018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x34f01c: 0x28a20020  slti        $v0, $a1, 0x20
    ctx->pc = 0x34f01cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x34f020: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x34F020u;
    {
        const bool branch_taken_0x34f020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34F024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F020u;
        // 0x34f024: 0x24c60018  addiu       $a2, $a2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f020) {
            ctx->pc = 0x34EFC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34efc0;
        }
    }
    ctx->pc = 0x34F028u;
    // 0x34f028: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34f028u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34f02c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x34f02cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x34f030: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x34f030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x34f034: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x34f034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x34f038: 0xc07002a  jal         func_1C00A8
    ctx->pc = 0x34F038u;
    SET_GPR_U32(ctx, 31, 0x34F040u);
    ctx->pc = 0x34F03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F038u;
    // 0x34f03c: 0x24e70230  addiu       $a3, $a3, 0x230 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C00A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C00A8u, 0x34F038u, 0x34F040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F040u;
label_34f040:
    // 0x34f040: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34f040u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f044: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x34f044u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f048: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x34f048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x34f04c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x34f04cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x34f050: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x34f050u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_34f054:
    // 0x34f054: 0x92030010  lbu         $v1, 0x10($s0)
    ctx->pc = 0x34f054u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x34f058: 0x10660007  beq         $v1, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x34F058u;
    {
        const bool branch_taken_0x34f058 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x34f058) {
            ctx->pc = 0x34F078u;
            goto label_34f078;
        }
    }
    ctx->pc = 0x34F060u;
    // 0x34f060: 0x10650005  beq         $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x34F060u;
    {
        const bool branch_taken_0x34f060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x34f060) {
            ctx->pc = 0x34F078u;
            goto label_34f078;
        }
    }
    ctx->pc = 0x34F068u;
    // 0x34f068: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x34F068u;
    {
        const bool branch_taken_0x34f068 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x34f068) {
            ctx->pc = 0x34F078u;
            goto label_34f078;
        }
    }
    ctx->pc = 0x34F070u;
    // 0x34f070: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x34F070u;
    {
        const bool branch_taken_0x34f070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f070) {
            ctx->pc = 0x34F098u;
            goto label_34f098;
        }
    }
    ctx->pc = 0x34F078u;
label_34f078:
    // 0x34f078: 0x28e10003  slti        $at, $a3, 0x3
    ctx->pc = 0x34f078u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x34f07c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x34F07Cu;
    {
        const bool branch_taken_0x34f07c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f07c) {
            ctx->pc = 0x34F090u;
            goto label_34f090;
        }
    }
    ctx->pc = 0x34F084u;
    // 0x34f084: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x34f084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x34f088: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x34f088u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x34f08c: 0x0  nop
    ctx->pc = 0x34f08cu;
    // NOP
label_34f090:
    // 0x34f090: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x34f090u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x34f094: 0x0  nop
    ctx->pc = 0x34f094u;
    // NOP
label_34f098:
    // 0x34f098: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x34f098u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x34f09c: 0x29030020  slti        $v1, $t0, 0x20
    ctx->pc = 0x34f09cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x34f0a0: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x34F0A0u;
    {
        const bool branch_taken_0x34f0a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x34F0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F0A0u;
        // 0x34f0a4: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f0a0) {
            ctx->pc = 0x34F054u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f054;
        }
    }
    ctx->pc = 0x34F0A8u;
    // 0x34f0a8: 0xa2a00000  sb          $zero, 0x0($s5)
    ctx->pc = 0x34f0a8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x34f0ac: 0x3c036666  lui         $v1, 0x6666
    ctx->pc = 0x34f0acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26214 << 16));
    // 0x34f0b0: 0xa2a00001  sb          $zero, 0x1($s5)
    ctx->pc = 0x34f0b0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x34f0b4: 0x34666667  ori         $a2, $v1, 0x6667
    ctx->pc = 0x34f0b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26215);
    // 0x34f0b8: 0xa2a00005  sb          $zero, 0x5($s5)
    ctx->pc = 0x34f0b8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x34f0bc: 0xa2a00004  sb          $zero, 0x4($s5)
    ctx->pc = 0x34f0bcu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x34f0c0: 0xa2a00003  sb          $zero, 0x3($s5)
    ctx->pc = 0x34f0c0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x34f0c4: 0xa2a00002  sb          $zero, 0x2($s5)
    ctx->pc = 0x34f0c4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x34f0c8: 0xd30018  mult        $zero, $a2, $s3
    ctx->pc = 0x34f0c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x34f0cc: 0x1327c2  srl         $a0, $s3, 31
    ctx->pc = 0x34f0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 19), 31));
    // 0x34f0d0: 0x0  nop
    ctx->pc = 0x34f0d0u;
    // NOP
    // 0x34f0d4: 0x1810  mfhi        $v1
    ctx->pc = 0x34f0d4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x34f0d8: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x34f0d8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x34f0dc: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x34f0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x34f0e0: 0x28a10056  slti        $at, $a1, 0x56
    ctx->pc = 0x34f0e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)86) ? 1 : 0);
    // 0x34f0e4: 0x1020002c  beqz        $at, . + 4 + (0x2C << 2)
    ctx->pc = 0x34F0E4u;
    {
        const bool branch_taken_0x34f0e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f0e4) {
            ctx->pc = 0x34F198u;
            goto label_34f198;
        }
    }
    ctx->pc = 0x34F0ECu;
label_34f0ec:
    // 0x34f0ec: 0x28a10056  slti        $at, $a1, 0x56
    ctx->pc = 0x34f0ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)86) ? 1 : 0);
    // 0x34f0f0: 0x1020003a  beqz        $at, . + 4 + (0x3A << 2)
    ctx->pc = 0x34F0F0u;
    {
        const bool branch_taken_0x34f0f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f0f0) {
            ctx->pc = 0x34F1DCu;
            goto label_34f1dc;
        }
    }
    ctx->pc = 0x34F0F8u;
    // 0x34f0f8: 0x28a10056  slti        $at, $a1, 0x56
    ctx->pc = 0x34f0f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)86) ? 1 : 0);
    // 0x34f0fc: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x34F0FCu;
    {
        const bool branch_taken_0x34f0fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f0fc) {
            ctx->pc = 0x34F13Cu;
            goto label_34f13c;
        }
    }
    ctx->pc = 0x34F104u;
    // 0x34f104: 0x3c036666  lui         $v1, 0x6666
    ctx->pc = 0x34f104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26214 << 16));
    // 0x34f108: 0x34636667  ori         $v1, $v1, 0x6667
    ctx->pc = 0x34f108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26215);
    // 0x34f10c: 0x720018  mult        $zero, $v1, $s2
    ctx->pc = 0x34f10cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x34f110: 0x1227c2  srl         $a0, $s2, 31
    ctx->pc = 0x34f110u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 18), 31));
    // 0x34f114: 0x0  nop
    ctx->pc = 0x34f114u;
    // NOP
    // 0x34f118: 0x1810  mfhi        $v1
    ctx->pc = 0x34f118u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x34f11c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x34f11cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x34f120: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x34f120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x34f124: 0x28610051  slti        $at, $v1, 0x51
    ctx->pc = 0x34f124u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x34f128: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x34F128u;
    {
        const bool branch_taken_0x34f128 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f128) {
            ctx->pc = 0x34F13Cu;
            goto label_34f13c;
        }
    }
    ctx->pc = 0x34F130u;
    // 0x34f130: 0xa2a00000  sb          $zero, 0x0($s5)
    ctx->pc = 0x34f130u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x34f134: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34f134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34f138: 0xa2a30001  sb          $v1, 0x1($s5)
    ctx->pc = 0x34f138u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 3));
label_34f13c:
    // 0x34f13c: 0x3c035555  lui         $v1, 0x5555
    ctx->pc = 0x34f13cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21845 << 16));
    // 0x34f140: 0x34635556  ori         $v1, $v1, 0x5556
    ctx->pc = 0x34f140u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21846);
    // 0x34f144: 0x710018  mult        $zero, $v1, $s1
    ctx->pc = 0x34f144u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x34f148: 0x1127c2  srl         $a0, $s1, 31
    ctx->pc = 0x34f148u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 17), 31));
    // 0x34f14c: 0x0  nop
    ctx->pc = 0x34f14cu;
    // NOP
    // 0x34f150: 0x1810  mfhi        $v1
    ctx->pc = 0x34f150u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x34f154: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x34f154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x34f158: 0x28610051  slti        $at, $v1, 0x51
    ctx->pc = 0x34f158u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x34f15c: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x34F15Cu;
    {
        const bool branch_taken_0x34f15c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f15c) {
            ctx->pc = 0x34F1FCu;
            goto label_34f1fc;
        }
    }
    ctx->pc = 0x34F164u;
label_34f164:
    // 0x34f164: 0x32c400ff  andi        $a0, $s6, 0xFF
    ctx->pc = 0x34f164u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x34f168: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x34f168u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x34f16c: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x34F16Cu;
    {
        const bool branch_taken_0x34f16c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f16c) {
            ctx->pc = 0x34F208u;
            goto label_34f208;
        }
    }
    ctx->pc = 0x34F174u;
label_34f174:
    // 0x34f174: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x34f174u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x34f178: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x34f178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x34f17c: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x34f17cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x34f180: 0x10200028  beqz        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x34F180u;
    {
        const bool branch_taken_0x34f180 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f180) {
            ctx->pc = 0x34F224u;
            goto label_34f224;
        }
    }
    ctx->pc = 0x34F188u;
    // 0x34f188: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34f188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34f18c: 0xa2a30002  sb          $v1, 0x2($s5)
    ctx->pc = 0x34f18cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 2), (uint8_t)GPR_U32(ctx, 3));
label_34f190:
    // 0x34f190: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x34F190u;
    {
        const bool branch_taken_0x34f190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F190u;
        // 0x34f194: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f190) {
            ctx->pc = 0x34F228u;
            goto label_34f228;
        }
    }
    ctx->pc = 0x34F198u;
label_34f198:
    // 0x34f198: 0xd20018  mult        $zero, $a2, $s2
    ctx->pc = 0x34f198u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x34f19c: 0x1227c2  srl         $a0, $s2, 31
    ctx->pc = 0x34f19cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 18), 31));
    // 0x34f1a0: 0x0  nop
    ctx->pc = 0x34f1a0u;
    // NOP
    // 0x34f1a4: 0x1810  mfhi        $v1
    ctx->pc = 0x34f1a4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x34f1a8: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x34f1a8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x34f1ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x34f1acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x34f1b0: 0x28610051  slti        $at, $v1, 0x51
    ctx->pc = 0x34f1b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x34f1b4: 0x1420ffcd  bnez        $at, . + 4 + (-0x33 << 2)
    ctx->pc = 0x34F1B4u;
    {
        const bool branch_taken_0x34f1b4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x34f1b4) {
            ctx->pc = 0x34F0ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f0ec;
        }
    }
    ctx->pc = 0x34F1BCu;
    // 0x34f1bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x34f1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34f1c0: 0xa2a40000  sb          $a0, 0x0($s5)
    ctx->pc = 0x34f1c0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x34f1c4: 0xa2a00001  sb          $zero, 0x1($s5)
    ctx->pc = 0x34f1c4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x34f1c8: 0x93a3038f  lbu         $v1, 0x38F($sp)
    ctx->pc = 0x34f1c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 911)));
    // 0x34f1cc: 0x1860ffdb  blez        $v1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x34F1CCu;
    {
        const bool branch_taken_0x34f1cc = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x34f1cc) {
            ctx->pc = 0x34F13Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f13c;
        }
    }
    ctx->pc = 0x34F1D4u;
    // 0x34f1d4: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x34F1D4u;
    {
        const bool branch_taken_0x34f1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F1D4u;
        // 0x34f1d8: 0xa2a40005  sb          $a0, 0x5($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 5), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f1d4) {
            ctx->pc = 0x34F13Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f13c;
        }
    }
    ctx->pc = 0x34F1DCu;
label_34f1dc:
    // 0x34f1dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x34f1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34f1e0: 0xa2a40000  sb          $a0, 0x0($s5)
    ctx->pc = 0x34f1e0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x34f1e4: 0xa2a40001  sb          $a0, 0x1($s5)
    ctx->pc = 0x34f1e4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x34f1e8: 0x93a3038f  lbu         $v1, 0x38F($sp)
    ctx->pc = 0x34f1e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 911)));
    // 0x34f1ec: 0x1860ffd3  blez        $v1, . + 4 + (-0x2D << 2)
    ctx->pc = 0x34F1ECu;
    {
        const bool branch_taken_0x34f1ec = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x34f1ec) {
            ctx->pc = 0x34F13Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f13c;
        }
    }
    ctx->pc = 0x34F1F4u;
    // 0x34f1f4: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x34F1F4u;
    {
        const bool branch_taken_0x34f1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F1F4u;
        // 0x34f1f8: 0xa2a40005  sb          $a0, 0x5($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 5), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f1f4) {
            ctx->pc = 0x34F13Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f13c;
        }
    }
    ctx->pc = 0x34F1FCu;
label_34f1fc:
    // 0x34f1fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34f1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34f200: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x34F200u;
    {
        const bool branch_taken_0x34f200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F200u;
        // 0x34f204: 0xa2a30004  sb          $v1, 0x4($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 4), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f200) {
            ctx->pc = 0x34F164u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f164;
        }
    }
    ctx->pc = 0x34F208u;
label_34f208:
    // 0x34f208: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x34f208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x34f20c: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x34f20cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x34f210: 0x1420ffd8  bnez        $at, . + 4 + (-0x28 << 2)
    ctx->pc = 0x34F210u;
    {
        const bool branch_taken_0x34f210 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x34f210) {
            ctx->pc = 0x34F174u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f174;
        }
    }
    ctx->pc = 0x34F218u;
    // 0x34f218: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34f218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34f21c: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x34F21Cu;
    {
        const bool branch_taken_0x34f21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F21Cu;
        // 0x34f220: 0xa2a30003  sb          $v1, 0x3($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f21c) {
            ctx->pc = 0x34F190u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f190;
        }
    }
    ctx->pc = 0x34F224u;
label_34f224:
    // 0x34f224: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x34f224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_34f228:
    // 0x34f228: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x34f228u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x34f22c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x34f22cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x34f230: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x34f230u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34f234: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34f234u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34f238: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34f238u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34f23c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34f23cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34f240: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34f240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34f244: 0x3e00008  jr          $ra
    ctx->pc = 0x34F244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34F248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F244u;
        // 0x34f248: 0x27bd0390  addiu       $sp, $sp, 0x390 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 912));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34F24Cu;
    // 0x34f24c: 0x0  nop
    ctx->pc = 0x34f24cu;
    // NOP
    ctx->pc = 0x34f250u;
}
