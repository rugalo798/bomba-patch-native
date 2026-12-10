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

// Function: sub_001DC8B0
// Address: 0x1dc8b0 - 0x1dc9e0
void sub_001DC8B0_0x1dc8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC8B0_0x1dc8b0");
#endif

    switch (ctx->pc) {
        case 0x1dc8d8u: goto label_1dc8d8;
        case 0x1dc8ecu: goto label_1dc8ec;
        case 0x1dc900u: goto label_1dc900;
        case 0x1dc914u: goto label_1dc914;
        case 0x1dc928u: goto label_1dc928;
        case 0x1dc93cu: goto label_1dc93c;
        default: break;
    }

    ctx->pc = 0x1dc8b0u;

    // 0x1dc8b0: 0x2c810007  sltiu       $at, $a0, 0x7
    ctx->pc = 0x1dc8b0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1dc8b4: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x1DC8B4u;
    {
        const bool branch_taken_0x1dc8b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc8b4) {
            ctx->pc = 0x1DC950u;
            goto label_1dc950;
        }
    }
    ctx->pc = 0x1DC8BCu;
    // 0x1dc8bc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1dc8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1dc8c0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1dc8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1dc8c4: 0x248447c0  addiu       $a0, $a0, 0x47C0
    ctx->pc = 0x1dc8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18368));
    // 0x1dc8c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1dc8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1dc8cc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1dc8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dc8d0: 0x600008  jr          $v1
    ctx->pc = 0x1DC8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1DC8D8u: goto label_1dc8d8;
            case 0x1DC8ECu: goto label_1dc8ec;
            case 0x1DC900u: goto label_1dc900;
            case 0x1DC914u: goto label_1dc914;
            case 0x1DC928u: goto label_1dc928;
            case 0x1DC93Cu: goto label_1dc93c;
            case 0x1DC950u: goto label_1dc950;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC8D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1DC8D8u;
label_1dc8d8:
    // 0x1dc8d8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1dc8d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dc8dc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1dc8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dc8e0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1dc8e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc8e4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1DC8E4u;
    {
        const bool branch_taken_0x1dc8e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC8E4u;
        // 0x1dc8e8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc8e4) {
            ctx->pc = 0x1DC950u;
            goto label_1dc950;
        }
    }
    ctx->pc = 0x1DC8ECu;
label_1dc8ec:
    // 0x1dc8ec: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1dc8ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dc8f0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1dc8f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dc8f4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1dc8f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc8f8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1DC8F8u;
    {
        const bool branch_taken_0x1dc8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC8F8u;
        // 0x1dc8fc: 0x120382d  daddu       $a3, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc8f8) {
            ctx->pc = 0x1DC950u;
            goto label_1dc950;
        }
    }
    ctx->pc = 0x1DC900u;
label_1dc900:
    // 0x1dc900: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1dc900u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dc904: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1dc904u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dc908: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x1dc908u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc90c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1DC90Cu;
    {
        const bool branch_taken_0x1dc90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC90Cu;
        // 0x1dc910: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc90c) {
            ctx->pc = 0x1DC950u;
            goto label_1dc950;
        }
    }
    ctx->pc = 0x1DC914u;
label_1dc914:
    // 0x1dc914: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1dc914u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dc918: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1dc918u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dc91c: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x1dc91cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc920: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1DC920u;
    {
        const bool branch_taken_0x1dc920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC920u;
        // 0x1dc924: 0x120382d  daddu       $a3, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc920) {
            ctx->pc = 0x1DC950u;
            goto label_1dc950;
        }
    }
    ctx->pc = 0x1DC928u;
label_1dc928:
    // 0x1dc928: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1dc928u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dc92c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1dc92cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dc930: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x1dc930u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc934: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1DC934u;
    {
        const bool branch_taken_0x1dc934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC934u;
        // 0x1dc938: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc934) {
            ctx->pc = 0x1DC950u;
            goto label_1dc950;
        }
    }
    ctx->pc = 0x1DC93Cu;
label_1dc93c:
    // 0x1dc93c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1dc93cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc940: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1dc940u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc944: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1dc944u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc948: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1dc948u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc94c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1dc94cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dc950:
    // 0x1dc950: 0x8183c  dsll32      $v1, $t0, 0
    ctx->pc = 0x1dc950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1dc954: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x1dc954u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1dc958: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1dc958u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1dc95c: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x1dc95cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x1dc960: 0x320f8  dsll        $a0, $v1, 3
    ctx->pc = 0x1dc960u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << 3);
    // 0x1dc964: 0x7183c  dsll32      $v1, $a3, 0
    ctx->pc = 0x1dc964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 0));
    // 0x1dc968: 0xc42025  or          $a0, $a2, $a0
    ctx->pc = 0x1dc968u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) | GPR_U64(ctx, 4));
    // 0x1dc96c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1dc96cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1dc970: 0x31938  dsll        $v1, $v1, 4
    ctx->pc = 0x1dc970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 4);
    // 0x1dc974: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x1dc974u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1dc978: 0x5183c  dsll32      $v1, $a1, 0
    ctx->pc = 0x1dc978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1dc97c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x1dc97cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
    // 0x1dc980: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1dc980u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1dc984: 0x31a38  dsll        $v1, $v1, 8
    ctx->pc = 0x1dc984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 8);
    // 0x1dc988: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x1dc988u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1dc98c: 0x9183c  dsll32      $v1, $t1, 0
    ctx->pc = 0x1dc98cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) << (32 + 0));
    // 0x1dc990: 0x42bfc  dsll32      $a1, $a0, 15
    ctx->pc = 0x1dc990u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 15));
    // 0x1dc994: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1dc994u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1dc998: 0x31bbc  dsll32      $v1, $v1, 14
    ctx->pc = 0x1dc998u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 14));
    // 0x1dc99c: 0x34648000  ori         $a0, $v1, 0x8000
    ctx->pc = 0x1dc99cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x1dc9a0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1dc9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1dc9a4: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x1dc9a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x1dc9a8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1dc9a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1dc9ac: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1dc9acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1dc9b0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dc9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dc9b4: 0xfc64ab90  sd          $a0, -0x5470($v1)
    ctx->pc = 0x1dc9b4u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50AB90u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x50AB90u, _value); } while (0);
    // 0x1dc9b8: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x1dc9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1dc9bc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dc9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dc9c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC9C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC9C0u;
        // 0x1dc9c4: 0xfc64ab98  sd          $a0, -0x5468($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 4294945688), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC9C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC9C8u;
    // 0x1dc9c8: 0x0  nop
    ctx->pc = 0x1dc9c8u;
    // NOP
    // 0x1dc9cc: 0x0  nop
    ctx->pc = 0x1dc9ccu;
    // NOP
    // 0x1dc9d0: 0x8050638  j           func_1418E0
    ctx->pc = 0x1DC9D0u;
    ctx->pc = 0x1418E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1418E0u, 0x1DC9D0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1DC9D8u;
    // 0x1dc9d8: 0x0  nop
    ctx->pc = 0x1dc9d8u;
    // NOP
    // 0x1dc9dc: 0x0  nop
    ctx->pc = 0x1dc9dcu;
    // NOP
    ctx->pc = 0x1dc9e0u;
}
