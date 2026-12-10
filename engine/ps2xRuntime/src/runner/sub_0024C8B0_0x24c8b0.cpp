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

// Function: sub_0024C8B0
// Address: 0x24c8b0 - 0x24ca60
void sub_0024C8B0_0x24c8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C8B0_0x24c8b0");
#endif

    switch (ctx->pc) {
        case 0x24c8e0u: goto label_24c8e0;
        case 0x24c8f0u: goto label_24c8f0;
        case 0x24c900u: goto label_24c900;
        case 0x24c910u: goto label_24c910;
        case 0x24c920u: goto label_24c920;
        case 0x24c930u: goto label_24c930;
        case 0x24c940u: goto label_24c940;
        case 0x24c950u: goto label_24c950;
        case 0x24c960u: goto label_24c960;
        case 0x24c970u: goto label_24c970;
        case 0x24c980u: goto label_24c980;
        case 0x24c990u: goto label_24c990;
        case 0x24c9a0u: goto label_24c9a0;
        case 0x24c9b0u: goto label_24c9b0;
        case 0x24c9c0u: goto label_24c9c0;
        case 0x24c9ccu: goto label_24c9cc;
        case 0x24c9dcu: goto label_24c9dc;
        case 0x24c9ecu: goto label_24c9ec;
        case 0x24c9fcu: goto label_24c9fc;
        case 0x24ca0cu: goto label_24ca0c;
        case 0x24ca1cu: goto label_24ca1c;
        case 0x24ca2cu: goto label_24ca2c;
        case 0x24ca3cu: goto label_24ca3c;
        case 0x24ca4cu: goto label_24ca4c;
        default: break;
    }

    ctx->pc = 0x24c8b0u;

    // 0x24c8b0: 0x50800067  beql        $a0, $zero, . + 4 + (0x67 << 2)
    ctx->pc = 0x24C8B0u;
    {
        const bool branch_taken_0x24c8b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c8b0) {
            ctx->pc = 0x24C8B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24C8B0u;
            // 0x24c8b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24CA50u;
            goto label_24ca50;
        }
    }
    ctx->pc = 0x24C8B8u;
    // 0x24c8b8: 0x2ca10017  sltiu       $at, $a1, 0x17
    ctx->pc = 0x24c8b8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x24c8bc: 0x10200063  beqz        $at, . + 4 + (0x63 << 2)
    ctx->pc = 0x24C8BCu;
    {
        const bool branch_taken_0x24c8bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c8bc) {
            ctx->pc = 0x24CA4Cu;
            goto label_24ca4c;
        }
    }
    ctx->pc = 0x24C8C4u;
    // 0x24c8c4: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x24c8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x24c8c8: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x24c8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x24c8cc: 0x24639e50  addiu       $v1, $v1, -0x61B0
    ctx->pc = 0x24c8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942288));
    // 0x24c8d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24c8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24c8d4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x24c8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24c8d8: 0x400008  jr          $v0
    ctx->pc = 0x24C8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x24C8E0u: goto label_24c8e0;
            case 0x24C8F0u: goto label_24c8f0;
            case 0x24C900u: goto label_24c900;
            case 0x24C910u: goto label_24c910;
            case 0x24C920u: goto label_24c920;
            case 0x24C930u: goto label_24c930;
            case 0x24C940u: goto label_24c940;
            case 0x24C950u: goto label_24c950;
            case 0x24C960u: goto label_24c960;
            case 0x24C970u: goto label_24c970;
            case 0x24C980u: goto label_24c980;
            case 0x24C990u: goto label_24c990;
            case 0x24C9A0u: goto label_24c9a0;
            case 0x24C9B0u: goto label_24c9b0;
            case 0x24C9C0u: goto label_24c9c0;
            case 0x24C9CCu: goto label_24c9cc;
            case 0x24C9DCu: goto label_24c9dc;
            case 0x24C9ECu: goto label_24c9ec;
            case 0x24C9FCu: goto label_24c9fc;
            case 0x24CA0Cu: goto label_24ca0c;
            case 0x24CA1Cu: goto label_24ca1c;
            case 0x24CA2Cu: goto label_24ca2c;
            case 0x24CA3Cu: goto label_24ca3c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C8D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x24C8E0u;
label_24c8e0:
    // 0x24c8e0: 0x90820010  lbu         $v0, 0x10($a0)
    ctx->pc = 0x24c8e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x24c8e4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x24c8e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x24c8e8: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x24C8E8u;
    {
        const bool branch_taken_0x24c8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C8E8u;
        // 0x24c8ec: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c8e8) {
            ctx->pc = 0x24CA50u;
            goto label_24ca50;
        }
    }
    ctx->pc = 0x24C8F0u;
label_24c8f0:
    // 0x24c8f0: 0x90820011  lbu         $v0, 0x11($a0)
    ctx->pc = 0x24c8f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x24c8f4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x24c8f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x24c8f8: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x24C8F8u;
    {
        const bool branch_taken_0x24c8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C8F8u;
        // 0x24c8fc: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c8f8) {
            ctx->pc = 0x24CA50u;
            goto label_24ca50;
        }
    }
    ctx->pc = 0x24C900u;
label_24c900:
    // 0x24c900: 0x90820012  lbu         $v0, 0x12($a0)
    ctx->pc = 0x24c900u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x24c904: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x24c904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x24c908: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x24C908u;
    {
        const bool branch_taken_0x24c908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C908u;
        // 0x24c90c: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c908) {
            ctx->pc = 0x24CA50u;
            goto label_24ca50;
        }
    }
    ctx->pc = 0x24C910u;
label_24c910:
    // 0x24c910: 0x90820013  lbu         $v0, 0x13($a0)
    ctx->pc = 0x24c910u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x24c914: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x24c914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x24c918: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x24C918u;
    {
        const bool branch_taken_0x24c918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C918u;
        // 0x24c91c: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c918) {
            ctx->pc = 0x24CA50u;
            goto label_24ca50;
        }
    }
    ctx->pc = 0x24C920u;
label_24c920:
    // 0x24c920: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x24c920u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x24c924: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x24c924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x24c928: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x24C928u;
    {
        const bool branch_taken_0x24c928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C928u;
        // 0x24c92c: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c928) {
            ctx->pc = 0x24CA50u;
            goto label_24ca50;
        }
    }
    ctx->pc = 0x24C930u;
label_24c930:
    // 0x24c930: 0x90820015  lbu         $v0, 0x15($a0)
    ctx->pc = 0x24c930u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x24c934: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x24c934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x24c938: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x24C938u;
    {
        const bool branch_taken_0x24c938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C938u;
        // 0x24c93c: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c938) {
            ctx->pc = 0x24CA50u;
            goto label_24ca50;
        }
    }
    ctx->pc = 0x24C940u;
label_24c940:
    // 0x24c940: 0x90820016  lbu         $v0, 0x16($a0)
    ctx->pc = 0x24c940u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x24c944: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x24c944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x24c948: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x24C948u;
    {
        const bool branch_taken_0x24c948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C948u;
        // 0x24c94c: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c948) {
            ctx->pc = 0x24CA50u;
            goto label_24ca50;
        }
    }
    ctx->pc = 0x24C950u;
label_24c950:
    // 0x24c950: 0x90820017  lbu         $v0, 0x17($a0)
    ctx->pc = 0x24c950u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 23)));
    // 0x24c954: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x24c954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x24c958: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x24C958u;
    {
        const bool branch_taken_0x24c958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C958u;
        // 0x24c95c: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c958) {
            ctx->pc = 0x24CA50u;
            goto label_24ca50;
        }
    }
    ctx->pc = 0x24C960u;
label_24c960:
    // 0x24c960: 0x90820018  lbu         $v0, 0x18($a0)
    ctx->pc = 0x24c960u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x24c964: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x24c964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x24c968: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x24C968u;
    {
        const bool branch_taken_0x24c968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C968u;
        // 0x24c96c: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c968) {
            ctx->pc = 0x24CA50u;
            goto label_24ca50;
        }
    }
    ctx->pc = 0x24C970u;
label_24c970:
    // 0x24c970: 0x90820019  lbu         $v0, 0x19($a0)
    ctx->pc = 0x24c970u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 25)));
    // 0x24c974: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x24c974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x24c978: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x24C978u;
    {
        const bool branch_taken_0x24c978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C978u;
        // 0x24c97c: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c978) {
            ctx->pc = 0x24CA50u;
            goto label_24ca50;
        }
    }
    ctx->pc = 0x24C980u;
label_24c980:
    // 0x24c980: 0x9082001a  lbu         $v0, 0x1A($a0)
    ctx->pc = 0x24c980u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x24c984: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x24c984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x24c988: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x24C988u;
    {
        const bool branch_taken_0x24c988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C988u;
        // 0x24c98c: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c988) {
            ctx->pc = 0x24CA50u;
            goto label_24ca50;
        }
    }
    ctx->pc = 0x24C990u;
label_24c990:
    // 0x24c990: 0x9082001b  lbu         $v0, 0x1B($a0)
    ctx->pc = 0x24c990u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 27)));
    // 0x24c994: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x24c994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x24c998: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x24C998u;
    {
        const bool branch_taken_0x24c998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C998u;
        // 0x24c99c: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c998) {
            ctx->pc = 0x24CA50u;
            goto label_24ca50;
        }
    }
    ctx->pc = 0x24C9A0u;
label_24c9a0:
    // 0x24c9a0: 0x9082000f  lbu         $v0, 0xF($a0)
    ctx->pc = 0x24c9a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x24c9a4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x24c9a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x24c9a8: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x24C9A8u;
    {
        const bool branch_taken_0x24c9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C9A8u;
        // 0x24c9ac: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c9a8) {
            ctx->pc = 0x24CA50u;
            goto label_24ca50;
        }
    }
    ctx->pc = 0x24C9B0u;
label_24c9b0:
    // 0x24c9b0: 0x9082000e  lbu         $v0, 0xE($a0)
    ctx->pc = 0x24c9b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x24c9b4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x24c9b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x24c9b8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x24C9B8u;
    {
        const bool branch_taken_0x24c9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C9B8u;
        // 0x24c9bc: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c9b8) {
            ctx->pc = 0x24CA50u;
            goto label_24ca50;
        }
    }
    ctx->pc = 0x24C9C0u;
label_24c9c0:
    // 0x24c9c0: 0x9082001e  lbu         $v0, 0x1E($a0)
    ctx->pc = 0x24c9c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x24c9c4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x24C9C4u;
    {
        const bool branch_taken_0x24c9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C9C4u;
        // 0x24c9c8: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c9c4) {
            ctx->pc = 0x24CA50u;
            goto label_24ca50;
        }
    }
    ctx->pc = 0x24C9CCu;
label_24c9cc:
    // 0x24c9cc: 0x9082001e  lbu         $v0, 0x1E($a0)
    ctx->pc = 0x24c9ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x24c9d0: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x24c9d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x24c9d4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x24C9D4u;
    {
        const bool branch_taken_0x24c9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C9D4u;
        // 0x24c9d8: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c9d4) {
            ctx->pc = 0x24CA50u;
            goto label_24ca50;
        }
    }
    ctx->pc = 0x24C9DCu;
label_24c9dc:
    // 0x24c9dc: 0x9082001e  lbu         $v0, 0x1E($a0)
    ctx->pc = 0x24c9dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x24c9e0: 0x2177c  dsll32      $v0, $v0, 29
    ctx->pc = 0x24c9e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 29));
    // 0x24c9e4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x24C9E4u;
    {
        const bool branch_taken_0x24c9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C9E4u;
        // 0x24c9e8: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c9e4) {
            ctx->pc = 0x24CA50u;
            goto label_24ca50;
        }
    }
    ctx->pc = 0x24C9ECu;
label_24c9ec:
    // 0x24c9ec: 0x9082001e  lbu         $v0, 0x1E($a0)
    ctx->pc = 0x24c9ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x24c9f0: 0x2173c  dsll32      $v0, $v0, 28
    ctx->pc = 0x24c9f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 28));
    // 0x24c9f4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x24C9F4u;
    {
        const bool branch_taken_0x24c9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C9F4u;
        // 0x24c9f8: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c9f4) {
            ctx->pc = 0x24CA50u;
            goto label_24ca50;
        }
    }
    ctx->pc = 0x24C9FCu;
label_24c9fc:
    // 0x24c9fc: 0x9082001e  lbu         $v0, 0x1E($a0)
    ctx->pc = 0x24c9fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x24ca00: 0x216fc  dsll32      $v0, $v0, 27
    ctx->pc = 0x24ca00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 27));
    // 0x24ca04: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x24CA04u;
    {
        const bool branch_taken_0x24ca04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CA04u;
        // 0x24ca08: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ca04) {
            ctx->pc = 0x24CA50u;
            goto label_24ca50;
        }
    }
    ctx->pc = 0x24CA0Cu;
label_24ca0c:
    // 0x24ca0c: 0x9082001e  lbu         $v0, 0x1E($a0)
    ctx->pc = 0x24ca0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x24ca10: 0x216bc  dsll32      $v0, $v0, 26
    ctx->pc = 0x24ca10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 26));
    // 0x24ca14: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x24CA14u;
    {
        const bool branch_taken_0x24ca14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CA14u;
        // 0x24ca18: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ca14) {
            ctx->pc = 0x24CA50u;
            goto label_24ca50;
        }
    }
    ctx->pc = 0x24CA1Cu;
label_24ca1c:
    // 0x24ca1c: 0x9082001e  lbu         $v0, 0x1E($a0)
    ctx->pc = 0x24ca1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x24ca20: 0x2167c  dsll32      $v0, $v0, 25
    ctx->pc = 0x24ca20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 25));
    // 0x24ca24: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x24CA24u;
    {
        const bool branch_taken_0x24ca24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CA24u;
        // 0x24ca28: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ca24) {
            ctx->pc = 0x24CA50u;
            goto label_24ca50;
        }
    }
    ctx->pc = 0x24CA2Cu;
label_24ca2c:
    // 0x24ca2c: 0x9082001e  lbu         $v0, 0x1E($a0)
    ctx->pc = 0x24ca2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x24ca30: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x24ca30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x24ca34: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24CA34u;
    {
        const bool branch_taken_0x24ca34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CA34u;
        // 0x24ca38: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ca34) {
            ctx->pc = 0x24CA50u;
            goto label_24ca50;
        }
    }
    ctx->pc = 0x24CA3Cu;
label_24ca3c:
    // 0x24ca3c: 0x90820020  lbu         $v0, 0x20($a0)
    ctx->pc = 0x24ca3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x24ca40: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x24ca40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x24ca44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24CA44u;
    {
        const bool branch_taken_0x24ca44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CA44u;
        // 0x24ca48: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ca44) {
            ctx->pc = 0x24CA50u;
            goto label_24ca50;
        }
    }
    ctx->pc = 0x24CA4Cu;
label_24ca4c:
    // 0x24ca4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x24ca4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24ca50:
    // 0x24ca50: 0x3e00008  jr          $ra
    ctx->pc = 0x24CA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CA50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24CA58u;
    // 0x24ca58: 0x0  nop
    ctx->pc = 0x24ca58u;
    // NOP
    // 0x24ca5c: 0x0  nop
    ctx->pc = 0x24ca5cu;
    // NOP
    ctx->pc = 0x24ca60u;
}
