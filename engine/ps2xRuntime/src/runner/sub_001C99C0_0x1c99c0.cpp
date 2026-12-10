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

// Function: sub_001C99C0
// Address: 0x1c99c0 - 0x1c9ab0
void sub_001C99C0_0x1c99c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C99C0_0x1c99c0");
#endif

    switch (ctx->pc) {
        case 0x1c99fcu: goto label_1c99fc;
        case 0x1c9a0cu: goto label_1c9a0c;
        case 0x1c9a28u: goto label_1c9a28;
        default: break;
    }

    ctx->pc = 0x1c99c0u;

    // 0x1c99c0: 0x94860000  lhu         $a2, 0x0($a0)
    ctx->pc = 0x1c99c0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c99c4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1c99c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c99c8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1c99c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c99cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c99ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c99d0: 0x30c3000f  andi        $v1, $a2, 0xF
    ctx->pc = 0x1c99d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x1c99d4: 0x10650014  beq         $v1, $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1C99D4u;
    {
        const bool branch_taken_0x1c99d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x1C99D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C99D4u;
        // 0x1c99d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c99d4) {
            ctx->pc = 0x1C9A28u;
            goto label_1c9a28;
        }
    }
    ctx->pc = 0x1C99DCu;
    // 0x1c99dc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1c99dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c99e0: 0x5064000a  beql        $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C99E0u;
    {
        const bool branch_taken_0x1c99e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1c99e0) {
            ctx->pc = 0x1C99E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C99E0u;
            // 0x1c99e4: 0x30c30040  andi        $v1, $a2, 0x40 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)64);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9A0Cu;
            goto label_1c9a0c;
        }
    }
    ctx->pc = 0x1C99E8u;
    // 0x1c99e8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1c99e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c99ec: 0x50640003  beql        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C99ECu;
    {
        const bool branch_taken_0x1c99ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1c99ec) {
            ctx->pc = 0x1C99F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C99ECu;
            // 0x1c99f0: 0x30c30040  andi        $v1, $a2, 0x40 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)64);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C99FCu;
            goto label_1c99fc;
        }
    }
    ctx->pc = 0x1C99F4u;
    // 0x1c99f4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1C99F4u;
    {
        const bool branch_taken_0x1c99f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C99F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C99F4u;
        // 0x1c99f8: 0x30c30010  andi        $v1, $a2, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c99f4) {
            ctx->pc = 0x1C9A30u;
            goto label_1c9a30;
        }
    }
    ctx->pc = 0x1C99FCu;
label_1c99fc:
    // 0x1c99fc: 0x5060000b  beql        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1C99FCu;
    {
        const bool branch_taken_0x1c99fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c99fc) {
            ctx->pc = 0x1C9A00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C99FCu;
            // 0x1c9a00: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9A2Cu;
            goto label_1c9a2c;
        }
    }
    ctx->pc = 0x1C9A04u;
    // 0x1c9a04: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C9A04u;
    {
        const bool branch_taken_0x1c9a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9A04u;
        // 0x1c9a08: 0x80482d  daddu       $t1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9a04) {
            ctx->pc = 0x1C9A2Cu;
            goto label_1c9a2c;
        }
    }
    ctx->pc = 0x1C9A0Cu;
label_1c9a0c:
    // 0x1c9a0c: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C9A0Cu;
    {
        const bool branch_taken_0x1c9a0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9a0c) {
            ctx->pc = 0x1C9A10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C9A0Cu;
            // 0x1c9a10: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9A2Cu;
            goto label_1c9a2c;
        }
    }
    ctx->pc = 0x1C9A14u;
    // 0x1c9a14: 0x30c30080  andi        $v1, $a2, 0x80
    ctx->pc = 0x1c9a14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)128);
    // 0x1c9a18: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C9A18u;
    {
        const bool branch_taken_0x1c9a18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9a18) {
            ctx->pc = 0x1C9A1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C9A18u;
            // 0x1c9a1c: 0x80482d  daddu       $t1, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9A2Cu;
            goto label_1c9a2c;
        }
    }
    ctx->pc = 0x1C9A20u;
    // 0x1c9a20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C9A20u;
    {
        const bool branch_taken_0x1c9a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9A20u;
        // 0x1c9a24: 0x24090005  addiu       $t1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9a20) {
            ctx->pc = 0x1C9A2Cu;
            goto label_1c9a2c;
        }
    }
    ctx->pc = 0x1C9A28u;
label_1c9a28:
    // 0x1c9a28: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x1c9a28u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1c9a2c:
    // 0x1c9a2c: 0x30c30010  andi        $v1, $a2, 0x10
    ctx->pc = 0x1c9a2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)16);
label_1c9a30:
    // 0x1c9a30: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C9A30u;
    {
        const bool branch_taken_0x1c9a30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9a30) {
            ctx->pc = 0x1C9A3Cu;
            goto label_1c9a3c;
        }
    }
    ctx->pc = 0x1C9A38u;
    // 0x1c9a38: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1c9a38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c9a3c:
    // 0x1c9a3c: 0x30c30020  andi        $v1, $a2, 0x20
    ctx->pc = 0x1c9a3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32);
    // 0x1c9a40: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C9A40u;
    {
        const bool branch_taken_0x1c9a40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9a40) {
            ctx->pc = 0x1C9A4Cu;
            goto label_1c9a4c;
        }
    }
    ctx->pc = 0x1C9A48u;
    // 0x1c9a48: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1c9a48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c9a4c:
    // 0x1c9a4c: 0x8183c  dsll32      $v1, $t0, 0
    ctx->pc = 0x1c9a4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1c9a50: 0x9283c  dsll32      $a1, $t1, 0
    ctx->pc = 0x1c9a50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 9) << (32 + 0));
    // 0x1c9a54: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1c9a54u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1c9a58: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1c9a58u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1c9a5c: 0x320f8  dsll        $a0, $v1, 3
    ctx->pc = 0x1c9a5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << 3);
    // 0x1c9a60: 0x7183c  dsll32      $v1, $a3, 0
    ctx->pc = 0x1c9a60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 0));
    // 0x1c9a64: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x1c9a64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x1c9a68: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1c9a68u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1c9a6c: 0x31938  dsll        $v1, $v1, 4
    ctx->pc = 0x1c9a6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 4);
    // 0x1c9a70: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x1c9a70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1c9a74: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1c9a74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1c9a78: 0x34840060  ori         $a0, $a0, 0x60
    ctx->pc = 0x1c9a78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)96);
    // 0x1c9a7c: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x1c9a7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x1c9a80: 0x433fc  dsll32      $a2, $a0, 15
    ctx->pc = 0x1c9a80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 15));
    // 0x1c9a84: 0x3283c  dsll32      $a1, $v1, 0
    ctx->pc = 0x1c9a84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c9a88: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x1c9a88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1c9a8c: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x1c9a8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x1c9a90: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1c9a90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1c9a94: 0xc42025  or          $a0, $a2, $a0
    ctx->pc = 0x1c9a94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) | GPR_U64(ctx, 4));
    // 0x1c9a98: 0xfc64ba50  sd          $a0, -0x45B0($v1)
    ctx->pc = 0x1c9a98u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 4)); ps2TraceGuestWrite(rdram, 0x37BA50u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x37BA50u, _value); } while (0);
    // 0x1c9a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9AA4u;
    // 0x1c9aa4: 0x0  nop
    ctx->pc = 0x1c9aa4u;
    // NOP
    // 0x1c9aa8: 0x0  nop
    ctx->pc = 0x1c9aa8u;
    // NOP
    // 0x1c9aac: 0x0  nop
    ctx->pc = 0x1c9aacu;
    // NOP
    ctx->pc = 0x1c9ab0u;
}
