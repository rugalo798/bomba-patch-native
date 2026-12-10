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

// Function: sub_0030A870
// Address: 0x30a870 - 0x30a950
void sub_0030A870_0x30a870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030A870_0x30a870");
#endif

    switch (ctx->pc) {
        case 0x30a8c4u: goto label_30a8c4;
        case 0x30a8d0u: goto label_30a8d0;
        case 0x30a8e8u: goto label_30a8e8;
        case 0x30a8f8u: goto label_30a8f8;
        case 0x30a900u: goto label_30a900;
        case 0x30a91cu: goto label_30a91c;
        default: break;
    }

    ctx->pc = 0x30a870u;

    // 0x30a870: 0x30aa00ff  andi        $t2, $a1, 0xFF
    ctx->pc = 0x30a870u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x30a874: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30a874u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a878: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x30a878u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x30a87c: 0xa4280  sll         $t0, $t2, 10
    ctx->pc = 0x30a87cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 10), 10));
    // 0x30a880: 0xa3100  sll         $a2, $t2, 4
    ctx->pc = 0x30a880u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x30a884: 0x884821  addu        $t1, $a0, $t0
    ctx->pc = 0x30a884u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x30a888: 0xca3023  subu        $a2, $a2, $t2
    ctx->pc = 0x30a888u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x30a88c: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x30a88cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x30a890: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x30a890u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a894: 0x862023  subu        $a0, $a0, $a2
    ctx->pc = 0x30a894u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x30a898: 0x44200  sll         $t0, $a0, 8
    ctx->pc = 0x30a898u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x30a89c: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x30a89cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x30a8a0: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x30a8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x30a8a4: 0x24c62380  addiu       $a2, $a2, 0x2380
    ctx->pc = 0x30a8a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9088));
    // 0x30a8a8: 0x852823  subu        $a1, $a0, $a1
    ctx->pc = 0x30a8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x30a8ac: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x30a8acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x30a8b0: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x30a8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x30a8b4: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x30a8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x30a8b8: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x30a8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x30a8bc: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x30a8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x30a8c0: 0x94850046  lhu         $a1, 0x46($a0)
    ctx->pc = 0x30a8c0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 70)));
label_30a8c4:
    // 0x30a8c4: 0x954400c4  lhu         $a0, 0xC4($t2)
    ctx->pc = 0x30a8c4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 196)));
    // 0x30a8c8: 0x1085000d  beq         $a0, $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x30A8C8u;
    {
        const bool branch_taken_0x30a8c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x30a8c8) {
            ctx->pc = 0x30A900u;
            goto label_30a900;
        }
    }
    ctx->pc = 0x30A8D0u;
label_30a8d0:
    // 0x30a8d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30a8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x30a8d4: 0x28440020  slti        $a0, $v0, 0x20
    ctx->pc = 0x30a8d4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30a8d8: 0x254a0020  addiu       $t2, $t2, 0x20
    ctx->pc = 0x30a8d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x30a8dc: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x30A8DCu;
    {
        const bool branch_taken_0x30a8dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x30a8dc) {
            ctx->pc = 0x30A8C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30a8c4;
        }
    }
    ctx->pc = 0x30A8E4u;
    // 0x30a8e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x30a8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30a8e8:
    // 0x30a8e8: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x30A8E8u;
    {
        const bool branch_taken_0x30a8e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x30a8e8) {
            ctx->pc = 0x30A8ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A8E8u;
            // 0x30a8ec: 0x8c62001c  lw          $v0, 0x1C($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A8F8u;
            goto label_30a8f8;
        }
    }
    ctx->pc = 0x30A8F0u;
    // 0x30a8f0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x30A8F0u;
    {
        const bool branch_taken_0x30a8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A8F0u;
        // 0x30a8f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a8f0) {
            ctx->pc = 0x30A91Cu;
            goto label_30a91c;
        }
    }
    ctx->pc = 0x30A8F8u;
label_30a8f8:
    // 0x30a8f8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x30A8F8u;
    {
        const bool branch_taken_0x30a8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A8F8u;
        // 0x30a8fc: 0x471024  and         $v0, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a8f8) {
            ctx->pc = 0x30A91Cu;
            goto label_30a91c;
        }
    }
    ctx->pc = 0x30A900u;
label_30a900:
    // 0x30a900: 0x10a0fff3  beqz        $a1, . + 4 + (-0xD << 2)
    ctx->pc = 0x30A900u;
    {
        const bool branch_taken_0x30a900 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a900) {
            ctx->pc = 0x30A8D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30a8d0;
        }
    }
    ctx->pc = 0x30A908u;
    // 0x30a908: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x30a908u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x30a90c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x30a90cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30a910: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x30a910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x30a914: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x30A914u;
    {
        const bool branch_taken_0x30a914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A914u;
        // 0x30a918: 0x244300c4  addiu       $v1, $v0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a914) {
            ctx->pc = 0x30A8E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30a8e8;
        }
    }
    ctx->pc = 0x30A91Cu;
label_30a91c:
    // 0x30a91c: 0x3e00008  jr          $ra
    ctx->pc = 0x30A91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30A924u;
    // 0x30a924: 0x0  nop
    ctx->pc = 0x30a924u;
    // NOP
    // 0x30a928: 0x0  nop
    ctx->pc = 0x30a928u;
    // NOP
    // 0x30a92c: 0x0  nop
    ctx->pc = 0x30a92cu;
    // NOP
    // 0x30a930: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x30a930u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x30a934: 0x461823  subu        $v1, $v0, $a2
    ctx->pc = 0x30a934u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x30a938: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30a938u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x30a93c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30a93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30a940: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x30a940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x30a944: 0x8c630064  lw          $v1, 0x64($v1)
    ctx->pc = 0x30a944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
    // 0x30a948: 0x3e00008  jr          $ra
    ctx->pc = 0x30A948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30A94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A948u;
        // 0x30a94c: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30A950u;
}
