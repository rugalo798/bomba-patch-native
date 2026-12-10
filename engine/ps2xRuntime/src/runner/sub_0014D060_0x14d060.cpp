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

// Function: sub_0014D060
// Address: 0x14d060 - 0x14d170
void sub_0014D060_0x14d060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D060_0x14d060");
#endif

    switch (ctx->pc) {
        case 0x14d0acu: goto label_14d0ac;
        case 0x14d0b8u: goto label_14d0b8;
        case 0x14d0c4u: goto label_14d0c4;
        case 0x14d0d0u: goto label_14d0d0;
        case 0x14d0e0u: goto label_14d0e0;
        case 0x14d134u: goto label_14d134;
        default: break;
    }

    ctx->pc = 0x14d060u;

    // 0x14d060: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x14d060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14d064: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x14D064u;
    {
        const bool branch_taken_0x14d064 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d064) {
            ctx->pc = 0x14D0D0u;
            goto label_14d0d0;
        }
    }
    ctx->pc = 0x14D06Cu;
    // 0x14d06c: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x14d06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14d070: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x14D070u;
    {
        const bool branch_taken_0x14d070 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d070) {
            ctx->pc = 0x14D0C4u;
            goto label_14d0c4;
        }
    }
    ctx->pc = 0x14D078u;
    // 0x14d078: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x14d078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x14d07c: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x14D07Cu;
    {
        const bool branch_taken_0x14d07c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d07c) {
            ctx->pc = 0x14D0B8u;
            goto label_14d0b8;
        }
    }
    ctx->pc = 0x14D084u;
    // 0x14d084: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x14d084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14d088: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x14D088u;
    {
        const bool branch_taken_0x14d088 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d088) {
            ctx->pc = 0x14D0B8u;
            goto label_14d0b8;
        }
    }
    ctx->pc = 0x14D090u;
    // 0x14d090: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14d090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d094: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14D094u;
    {
        const bool branch_taken_0x14d094 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d094) {
            ctx->pc = 0x14D0ACu;
            goto label_14d0ac;
        }
    }
    ctx->pc = 0x14D09Cu;
    // 0x14d09c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14D09Cu;
    {
        const bool branch_taken_0x14d09c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d09c) {
            ctx->pc = 0x14D0ACu;
            goto label_14d0ac;
        }
    }
    ctx->pc = 0x14D0A4u;
    // 0x14d0a4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x14D0A4u;
    {
        const bool branch_taken_0x14d0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D0A4u;
        // 0x14d0a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d0a4) {
            ctx->pc = 0x14D0DCu;
            goto label_14d0dc;
        }
    }
    ctx->pc = 0x14D0ACu;
label_14d0ac:
    // 0x14d0ac: 0x3c070036  lui         $a3, 0x36
    ctx->pc = 0x14d0acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)54 << 16));
    // 0x14d0b0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x14D0B0u;
    {
        const bool branch_taken_0x14d0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D0B0u;
        // 0x14d0b4: 0x24e79050  addiu       $a3, $a3, -0x6FB0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294938704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d0b0) {
            ctx->pc = 0x14D0D8u;
            goto label_14d0d8;
        }
    }
    ctx->pc = 0x14D0B8u;
label_14d0b8:
    // 0x14d0b8: 0x3c070036  lui         $a3, 0x36
    ctx->pc = 0x14d0b8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)54 << 16));
    // 0x14d0bc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14D0BCu;
    {
        const bool branch_taken_0x14d0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D0BCu;
        // 0x14d0c0: 0x24e790a0  addiu       $a3, $a3, -0x6F60 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294938784));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d0bc) {
            ctx->pc = 0x14D0D8u;
            goto label_14d0d8;
        }
    }
    ctx->pc = 0x14D0C4u;
label_14d0c4:
    // 0x14d0c4: 0x3c070036  lui         $a3, 0x36
    ctx->pc = 0x14d0c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)54 << 16));
    // 0x14d0c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14D0C8u;
    {
        const bool branch_taken_0x14d0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D0C8u;
        // 0x14d0cc: 0x24e790f0  addiu       $a3, $a3, -0x6F10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294938864));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d0c8) {
            ctx->pc = 0x14D0D8u;
            goto label_14d0d8;
        }
    }
    ctx->pc = 0x14D0D0u;
label_14d0d0:
    // 0x14d0d0: 0x3c070036  lui         $a3, 0x36
    ctx->pc = 0x14d0d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)54 << 16));
    // 0x14d0d4: 0x24e79140  addiu       $a3, $a3, -0x6EC0
    ctx->pc = 0x14d0d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294938944));
label_14d0d8:
    // 0x14d0d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x14d0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14d0dc:
    // 0x14d0dc: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x14d0dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_14d0e0:
    // 0x14d0e0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x14d0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14d0e4: 0x45082a  slt         $at, $v0, $a1
    ctx->pc = 0x14d0e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x14d0e8: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x14D0E8u;
    {
        const bool branch_taken_0x14d0e8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14d0e8) {
            ctx->pc = 0x14D100u;
            goto label_14d100;
        }
    }
    ctx->pc = 0x14D0F0u;
    // 0x14d0f0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x14d0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x14d0f4: 0x46082a  slt         $at, $v0, $a2
    ctx->pc = 0x14d0f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x14d0f8: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x14D0F8u;
    {
        const bool branch_taken_0x14d0f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d0f8) {
            ctx->pc = 0x14D110u;
            goto label_14d110;
        }
    }
    ctx->pc = 0x14D100u;
label_14d100:
    // 0x14d100: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x14d100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x14d104: 0x28820006  slti        $v0, $a0, 0x6
    ctx->pc = 0x14d104u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14d108: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x14D108u;
    {
        const bool branch_taken_0x14d108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D108u;
        // 0x14d10c: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d108) {
            ctx->pc = 0x14D0E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d0e0;
        }
    }
    ctx->pc = 0x14D110u;
label_14d110:
    // 0x14d110: 0x28810006  slti        $at, $a0, 0x6
    ctx->pc = 0x14d110u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14d114: 0x50200007  beql        $at, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x14D114u;
    {
        const bool branch_taken_0x14d114 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d114) {
            ctx->pc = 0x14D118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14D114u;
            // 0x14d118: 0x8ce3003c  lw          $v1, 0x3C($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14D134u;
            goto label_14d134;
        }
    }
    ctx->pc = 0x14D11Cu;
    // 0x14d11c: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x14d11cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14d120: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x14d120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14d124: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14d124u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14d128: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x14d128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x14d12c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x14D12Cu;
    {
        const bool branch_taken_0x14d12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D12Cu;
        // 0x14d130: 0x8c420008  lw          $v0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d12c) {
            ctx->pc = 0x14D164u;
            goto label_14d164;
        }
    }
    ctx->pc = 0x14D134u;
label_14d134:
    // 0x14d134: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x14d134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x14d138: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x14d138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x14d13c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x14d13cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x14d140: 0x8ce30040  lw          $v1, 0x40($a3)
    ctx->pc = 0x14d140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 64)));
    // 0x14d144: 0x0  nop
    ctx->pc = 0x14d144u;
    // NOP
    // 0x14d148: 0x2012  mflo        $a0
    ctx->pc = 0x14d148u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x14d14c: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x14d14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x14d150: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x14d150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x14d154: 0x7043001a  div1        $zero, $v0, $v1
    ctx->pc = 0x14d154u;
    { int32_t divisor = GPR_S32(ctx, 3); int32_t dividend = GPR_S32(ctx, 2); if (divisor != 0) {     if (divisor == -1 && dividend == INT32_MIN) {         ctx->lo1 = (uint64_t)(int64_t)INT32_MIN; ctx->hi1 = 0;     } else {         ctx->lo1 = (uint64_t)(int64_t)(dividend / divisor);         ctx->hi1 = (uint64_t)(int64_t)(dividend % divisor);     } } else {     ctx->lo1 = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi1 = (uint64_t)(int64_t)dividend; } }
    // 0x14d158: 0x70001012  mflo1       $v0
    ctx->pc = 0x14d158u;
    SET_GPR_U64(ctx, 2, ctx->lo1);
    // 0x14d15c: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x14d15cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x14d160: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x14d160u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_14d164:
    // 0x14d164: 0x3e00008  jr          $ra
    ctx->pc = 0x14D164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D16Cu;
    // 0x14d16c: 0x0  nop
    ctx->pc = 0x14d16cu;
    // NOP
    ctx->pc = 0x14d170u;
}
