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

// Function: sub_0012F0C0
// Address: 0x12f0c0 - 0x12f200
void sub_0012F0C0_0x12f0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F0C0_0x12f0c0");
#endif

    switch (ctx->pc) {
        case 0x12f0e0u: goto label_12f0e0;
        case 0x12f134u: goto label_12f134;
        case 0x12f158u: goto label_12f158;
        case 0x12f164u: goto label_12f164;
        case 0x12f1acu: goto label_12f1ac;
        case 0x12f1d0u: goto label_12f1d0;
        case 0x12f1e0u: goto label_12f1e0;
        default: break;
    }

    ctx->pc = 0x12f0c0u;

    // 0x12f0c0: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x12F0C0u;
    {
        const bool branch_taken_0x12f0c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f0c0) {
            ctx->pc = 0x12F0C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12F0C0u;
            // 0x12f0c4: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12F0E0u;
            goto label_12f0e0;
        }
    }
    ctx->pc = 0x12F0C8u;
    // 0x12f0c8: 0x90a60005  lbu         $a2, 0x5($a1)
    ctx->pc = 0x12f0c8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x12f0cc: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x12f0ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x12f0d0: 0x50c30043  beql        $a2, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x12F0D0u;
    {
        const bool branch_taken_0x12f0d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x12f0d0) {
            ctx->pc = 0x12F0D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12F0D0u;
            // 0x12f0d4: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12F1E0u;
            goto label_12f1e0;
        }
    }
    ctx->pc = 0x12F0D8u;
    // 0x12f0d8: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x12F0D8u;
    {
        const bool branch_taken_0x12f0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f0d8) {
            ctx->pc = 0x12F1ECu;
            goto label_12f1ec;
        }
    }
    ctx->pc = 0x12F0E0u;
label_12f0e0:
    // 0x12f0e0: 0x10800039  beqz        $a0, . + 4 + (0x39 << 2)
    ctx->pc = 0x12F0E0u;
    {
        const bool branch_taken_0x12f0e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f0e0) {
            ctx->pc = 0x12F1C8u;
            goto label_12f1c8;
        }
    }
    ctx->pc = 0x12F0E8u;
    // 0x12f0e8: 0x90850005  lbu         $a1, 0x5($a0)
    ctx->pc = 0x12f0e8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x12f0ec: 0x8c89000c  lw          $t1, 0xC($a0)
    ctx->pc = 0x12f0ecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x12f0f0: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x12f0f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x12f0f4: 0x10200034  beqz        $at, . + 4 + (0x34 << 2)
    ctx->pc = 0x12F0F4u;
    {
        const bool branch_taken_0x12f0f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F0F4u;
        // 0x12f0f8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f0f4) {
            ctx->pc = 0x12F1C8u;
            goto label_12f1c8;
        }
    }
    ctx->pc = 0x12F0FCu;
    // 0x12f0fc: 0x28a10009  slti        $at, $a1, 0x9
    ctx->pc = 0x12f0fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x12f100: 0x14200025  bnez        $at, . + 4 + (0x25 << 2)
    ctx->pc = 0x12F100u;
    {
        const bool branch_taken_0x12f100 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12F104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F100u;
        // 0x12f104: 0x24a4fff8  addiu       $a0, $a1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f100) {
            ctx->pc = 0x12F198u;
            goto label_12f198;
        }
    }
    ctx->pc = 0x12F108u;
    // 0x12f108: 0xa0082a  slt         $at, $a1, $zero
    ctx->pc = 0x12f108u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x12f10c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12f10cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f110: 0x1420002f  bnez        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x12F110u;
    {
        const bool branch_taken_0x12f110 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12F114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F110u;
        // 0x12f114: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f110) {
            ctx->pc = 0x12F1D0u;
            goto label_12f1d0;
        }
    }
    ctx->pc = 0x12F118u;
    // 0x12f118: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x12f118u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x12f11c: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x12f11cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x12f120: 0xa1082a  slt         $at, $a1, $at
    ctx->pc = 0x12f120u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x12f124: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x12F124u;
    {
        const bool branch_taken_0x12f124 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f124) {
            ctx->pc = 0x12F1D0u;
            goto label_12f1d0;
        }
    }
    ctx->pc = 0x12F12Cu;
    // 0x12f12c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x12F12Cu;
    {
        const bool branch_taken_0x12f12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F12Cu;
        // 0x12f130: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f12c) {
            ctx->pc = 0x12F1D0u;
            goto label_12f1d0;
        }
    }
    ctx->pc = 0x12F134u;
label_12f134:
    // 0x12f134: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x12f134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x12f138: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x12F138u;
    {
        const bool branch_taken_0x12f138 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x12F13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F138u;
        // 0x12f13c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f138) {
            ctx->pc = 0x12F14Cu;
            goto label_12f14c;
        }
    }
    ctx->pc = 0x12F140u;
    // 0x12f140: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x12F140u;
    {
        const bool branch_taken_0x12f140 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f140) {
            ctx->pc = 0x12F14Cu;
            goto label_12f14c;
        }
    }
    ctx->pc = 0x12F148u;
    // 0x12f148: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x12f148u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12f14c:
    // 0x12f14c: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x12F14Cu;
    {
        const bool branch_taken_0x12f14c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f14c) {
            ctx->pc = 0x12F158u;
            goto label_12f158;
        }
    }
    ctx->pc = 0x12F154u;
    // 0x12f154: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x12f154u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12f158:
    // 0x12f158: 0x10e0000f  beqz        $a3, . + 4 + (0xF << 2)
    ctx->pc = 0x12F158u;
    {
        const bool branch_taken_0x12f158 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f158) {
            ctx->pc = 0x12F198u;
            goto label_12f198;
        }
    }
    ctx->pc = 0x12F160u;
    // 0x12f160: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x12f160u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_12f164:
    // 0x12f164: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x12f164u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x12f168: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x12f168u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x12f16c: 0xacc00004  sw          $zero, 0x4($a2)
    ctx->pc = 0x12f16cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0));
    // 0x12f170: 0x104182a  slt         $v1, $t0, $a0
    ctx->pc = 0x12f170u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x12f174: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x12f174u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x12f178: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x12f178u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    // 0x12f17c: 0xacc00010  sw          $zero, 0x10($a2)
    ctx->pc = 0x12f17cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 0));
    // 0x12f180: 0xacc00014  sw          $zero, 0x14($a2)
    ctx->pc = 0x12f180u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 0));
    // 0x12f184: 0xacc00018  sw          $zero, 0x18($a2)
    ctx->pc = 0x12f184u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 0));
    // 0x12f188: 0xacc0001c  sw          $zero, 0x1C($a2)
    ctx->pc = 0x12f188u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 0));
    // 0x12f18c: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x12F18Cu;
    {
        const bool branch_taken_0x12f18c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x12F190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F18Cu;
        // 0x12f190: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f18c) {
            ctx->pc = 0x12F164u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f164;
        }
    }
    ctx->pc = 0x12F194u;
    // 0x12f194: 0x0  nop
    ctx->pc = 0x12f194u;
    // NOP
label_12f198:
    // 0x12f198: 0x105082a  slt         $at, $t0, $a1
    ctx->pc = 0x12f198u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x12f19c: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x12F19Cu;
    {
        const bool branch_taken_0x12f19c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f19c) {
            ctx->pc = 0x12F1C8u;
            goto label_12f1c8;
        }
    }
    ctx->pc = 0x12F1A4u;
    // 0x12f1a4: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x12f1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x12f1a8: 0x1232021  addu        $a0, $t1, $v1
    ctx->pc = 0x12f1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
label_12f1ac:
    // 0x12f1ac: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x12f1acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x12f1b0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x12f1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x12f1b4: 0x105182a  slt         $v1, $t0, $a1
    ctx->pc = 0x12f1b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x12f1b8: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x12f1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x12f1bc: 0x0  nop
    ctx->pc = 0x12f1bcu;
    // NOP
    // 0x12f1c0: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12F1C0u;
    {
        const bool branch_taken_0x12f1c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12f1c0) {
            ctx->pc = 0x12F1ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f1ac;
        }
    }
    ctx->pc = 0x12F1C8u;
label_12f1c8:
    // 0x12f1c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x12F1C8u;
    {
        const bool branch_taken_0x12f1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f1c8) {
            ctx->pc = 0x12F1ECu;
            goto label_12f1ec;
        }
    }
    ctx->pc = 0x12F1D0u;
label_12f1d0:
    // 0x12f1d0: 0x1060ffe1  beqz        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x12F1D0u;
    {
        const bool branch_taken_0x12f1d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f1d0) {
            ctx->pc = 0x12F158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f158;
        }
    }
    ctx->pc = 0x12F1D8u;
    // 0x12f1d8: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x12F1D8u;
    {
        const bool branch_taken_0x12f1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F1D8u;
        // 0x12f1dc: 0x3c038000  lui         $v1, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f1d8) {
            ctx->pc = 0x12F134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f134;
        }
    }
    ctx->pc = 0x12F1E0u;
label_12f1e0:
    // 0x12f1e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12f1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12f1e4: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x12f1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x12f1e8: 0xa0830007  sb          $v1, 0x7($a0)
    ctx->pc = 0x12f1e8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 3));
label_12f1ec:
    // 0x12f1ec: 0x3e00008  jr          $ra
    ctx->pc = 0x12F1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F1ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F1F4u;
    // 0x12f1f4: 0x0  nop
    ctx->pc = 0x12f1f4u;
    // NOP
    // 0x12f1f8: 0x0  nop
    ctx->pc = 0x12f1f8u;
    // NOP
    // 0x12f1fc: 0x0  nop
    ctx->pc = 0x12f1fcu;
    // NOP
    ctx->pc = 0x12f200u;
}
