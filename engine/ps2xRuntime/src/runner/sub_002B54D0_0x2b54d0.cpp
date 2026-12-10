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

// Function: sub_002B54D0
// Address: 0x2b54d0 - 0x2b55e0
void sub_002B54D0_0x2b54d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B54D0_0x2b54d0");
#endif

    switch (ctx->pc) {
        case 0x2b54fcu: goto label_2b54fc;
        case 0x2b5528u: goto label_2b5528;
        case 0x2b5540u: goto label_2b5540;
        case 0x2b5558u: goto label_2b5558;
        case 0x2b5560u: goto label_2b5560;
        case 0x2b5590u: goto label_2b5590;
        case 0x2b55a8u: goto label_2b55a8;
        case 0x2b55c0u: goto label_2b55c0;
        case 0x2b55c8u: goto label_2b55c8;
        default: break;
    }

    ctx->pc = 0x2b54d0u;

    // 0x2b54d0: 0x1080003e  beqz        $a0, . + 4 + (0x3E << 2)
    ctx->pc = 0x2B54D0u;
    {
        const bool branch_taken_0x2b54d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B54D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B54D0u;
        // 0x2b54d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b54d0) {
            ctx->pc = 0x2B55CCu;
            goto label_2b55cc;
        }
    }
    ctx->pc = 0x2B54D8u;
    // 0x2b54d8: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2b54d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2b54dc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x2b54dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b54e0: 0x1066001f  beq         $v1, $a2, . + 4 + (0x1F << 2)
    ctx->pc = 0x2B54E0u;
    {
        const bool branch_taken_0x2b54e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x2b54e0) {
            ctx->pc = 0x2B5560u;
            goto label_2b5560;
        }
    }
    ctx->pc = 0x2B54E8u;
    // 0x2b54e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b54e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b54ec: 0x10650003  beq         $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B54ECu;
    {
        const bool branch_taken_0x2b54ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2b54ec) {
            ctx->pc = 0x2B54FCu;
            goto label_2b54fc;
        }
    }
    ctx->pc = 0x2B54F4u;
    // 0x2b54f4: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x2B54F4u;
    {
        const bool branch_taken_0x2b54f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B54F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B54F4u;
        // 0x2b54f8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b54f4) {
            ctx->pc = 0x2B55CCu;
            goto label_2b55cc;
        }
    }
    ctx->pc = 0x2B54FCu;
label_2b54fc:
    // 0x2b54fc: 0x9083001d  lbu         $v1, 0x1D($a0)
    ctx->pc = 0x2b54fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
    // 0x2b5500: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2b5500u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2b5504: 0x31fbe  dsrl32      $v1, $v1, 30
    ctx->pc = 0x2b5504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 30));
    // 0x2b5508: 0x10660013  beq         $v1, $a2, . + 4 + (0x13 << 2)
    ctx->pc = 0x2B5508u;
    {
        const bool branch_taken_0x2b5508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x2b5508) {
            ctx->pc = 0x2B5558u;
            goto label_2b5558;
        }
    }
    ctx->pc = 0x2B5510u;
    // 0x2b5510: 0x1065000b  beq         $v1, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x2B5510u;
    {
        const bool branch_taken_0x2b5510 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2b5510) {
            ctx->pc = 0x2B5540u;
            goto label_2b5540;
        }
    }
    ctx->pc = 0x2B5518u;
    // 0x2b5518: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B5518u;
    {
        const bool branch_taken_0x2b5518 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b5518) {
            ctx->pc = 0x2B5528u;
            goto label_2b5528;
        }
    }
    ctx->pc = 0x2B5520u;
    // 0x2b5520: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2B5520u;
    {
        const bool branch_taken_0x2b5520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b5520) {
            ctx->pc = 0x2B55CCu;
            goto label_2b55cc;
        }
    }
    ctx->pc = 0x2B5528u;
label_2b5528:
    // 0x2b5528: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2b5528u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b552c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2b552cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2b5530: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x2B5530u;
    {
        const bool branch_taken_0x2b5530 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b5530) {
            ctx->pc = 0x2B55CCu;
            goto label_2b55cc;
        }
    }
    ctx->pc = 0x2B5538u;
    // 0x2b5538: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2B5538u;
    {
        const bool branch_taken_0x2b5538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B553Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5538u;
        // 0x2b553c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5538) {
            ctx->pc = 0x2B55CCu;
            goto label_2b55cc;
        }
    }
    ctx->pc = 0x2B5540u;
label_2b5540:
    // 0x2b5540: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2b5540u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b5544: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2b5544u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2b5548: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x2B5548u;
    {
        const bool branch_taken_0x2b5548 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b5548) {
            ctx->pc = 0x2B55CCu;
            goto label_2b55cc;
        }
    }
    ctx->pc = 0x2B5550u;
    // 0x2b5550: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2B5550u;
    {
        const bool branch_taken_0x2b5550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5550u;
        // 0x2b5554: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5550) {
            ctx->pc = 0x2B55CCu;
            goto label_2b55cc;
        }
    }
    ctx->pc = 0x2B5558u;
label_2b5558:
    // 0x2b5558: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2B5558u;
    {
        const bool branch_taken_0x2b5558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5558u;
        // 0x2b555c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5558) {
            ctx->pc = 0x2B55CCu;
            goto label_2b55cc;
        }
    }
    ctx->pc = 0x2B5560u;
label_2b5560:
    // 0x2b5560: 0x9083001d  lbu         $v1, 0x1D($a0)
    ctx->pc = 0x2b5560u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
    // 0x2b5564: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2b5564u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2b5568: 0x31fbe  dsrl32      $v1, $v1, 30
    ctx->pc = 0x2b5568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 30));
    // 0x2b556c: 0x10660014  beq         $v1, $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x2B556Cu;
    {
        const bool branch_taken_0x2b556c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x2b556c) {
            ctx->pc = 0x2B55C0u;
            goto label_2b55c0;
        }
    }
    ctx->pc = 0x2B5574u;
    // 0x2b5574: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b5574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b5578: 0x1065000b  beq         $v1, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x2B5578u;
    {
        const bool branch_taken_0x2b5578 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2b5578) {
            ctx->pc = 0x2B55A8u;
            goto label_2b55a8;
        }
    }
    ctx->pc = 0x2B5580u;
    // 0x2b5580: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B5580u;
    {
        const bool branch_taken_0x2b5580 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b5580) {
            ctx->pc = 0x2B5590u;
            goto label_2b5590;
        }
    }
    ctx->pc = 0x2B5588u;
    // 0x2b5588: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2B5588u;
    {
        const bool branch_taken_0x2b5588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b5588) {
            ctx->pc = 0x2B55CCu;
            goto label_2b55cc;
        }
    }
    ctx->pc = 0x2B5590u;
label_2b5590:
    // 0x2b5590: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2b5590u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b5594: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2b5594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2b5598: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2B5598u;
    {
        const bool branch_taken_0x2b5598 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b5598) {
            ctx->pc = 0x2B55CCu;
            goto label_2b55cc;
        }
    }
    ctx->pc = 0x2B55A0u;
    // 0x2b55a0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2B55A0u;
    {
        const bool branch_taken_0x2b55a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B55A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B55A0u;
        // 0x2b55a4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b55a0) {
            ctx->pc = 0x2B55CCu;
            goto label_2b55cc;
        }
    }
    ctx->pc = 0x2B55A8u;
label_2b55a8:
    // 0x2b55a8: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2b55a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b55ac: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2b55acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2b55b0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B55B0u;
    {
        const bool branch_taken_0x2b55b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b55b0) {
            ctx->pc = 0x2B55CCu;
            goto label_2b55cc;
        }
    }
    ctx->pc = 0x2B55B8u;
    // 0x2b55b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B55B8u;
    {
        const bool branch_taken_0x2b55b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B55BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B55B8u;
        // 0x2b55bc: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b55b8) {
            ctx->pc = 0x2B55CCu;
            goto label_2b55cc;
        }
    }
    ctx->pc = 0x2B55C0u;
label_2b55c0:
    // 0x2b55c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B55C0u;
    {
        const bool branch_taken_0x2b55c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B55C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B55C0u;
        // 0x2b55c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b55c0) {
            ctx->pc = 0x2B55CCu;
            goto label_2b55cc;
        }
    }
    ctx->pc = 0x2B55C8u;
label_2b55c8:
    // 0x2b55c8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2b55c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2b55cc:
    // 0x2b55cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2B55CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B55CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B55D4u;
    // 0x2b55d4: 0x0  nop
    ctx->pc = 0x2b55d4u;
    // NOP
    // 0x2b55d8: 0x0  nop
    ctx->pc = 0x2b55d8u;
    // NOP
    // 0x2b55dc: 0x0  nop
    ctx->pc = 0x2b55dcu;
    // NOP
    ctx->pc = 0x2b55e0u;
}
