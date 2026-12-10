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

// Function: sub_002E5910
// Address: 0x2e5910 - 0x2e5a10
void sub_002E5910_0x2e5910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E5910_0x2e5910");
#endif

    switch (ctx->pc) {
        case 0x2e5928u: goto label_2e5928;
        case 0x2e5940u: goto label_2e5940;
        case 0x2e5948u: goto label_2e5948;
        case 0x2e5968u: goto label_2e5968;
        case 0x2e59b4u: goto label_2e59b4;
        default: break;
    }

    ctx->pc = 0x2e5910u;

    // 0x2e5910: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e5910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e5914: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e5914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e5918: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e5918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e591c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e591cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e5920: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2E5920u;
    SET_GPR_U32(ctx, 31, 0x2E5928u);
    ctx->pc = 0x2E5924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E5920u;
    // 0x2e5924: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2E5920u, 0x2E5928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5928u;
label_2e5928:
    // 0x2e5928: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e5928u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e592c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2e592cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2e5930: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E5930u;
    {
        const bool branch_taken_0x2e5930 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e5930) {
            ctx->pc = 0x2E5940u;
            goto label_2e5940;
        }
    }
    ctx->pc = 0x2E5938u;
    // 0x2e5938: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2E5938u;
    {
        const bool branch_taken_0x2e5938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E593Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5938u;
        // 0x2e593c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5938) {
            ctx->pc = 0x2E5A00u;
            goto label_2e5a00;
        }
    }
    ctx->pc = 0x2E5940u;
label_2e5940:
    // 0x2e5940: 0xc2f0128  jal         func_BC04A0
    ctx->pc = 0x2E5940u;
    SET_GPR_U32(ctx, 31, 0x2E5948u);
    ctx->pc = 0xBC04A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC04A0u, 0x2E5940u, 0x2E5948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E5948u;
label_2e5948:
    // 0x2e5948: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2e5948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2e594c: 0x10430019  beq         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2E594Cu;
    {
        const bool branch_taken_0x2e594c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e594c) {
            ctx->pc = 0x2E59B4u;
            goto label_2e59b4;
        }
    }
    ctx->pc = 0x2E5954u;
    // 0x2e5954: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e5954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e5958: 0x10450003  beq         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E5958u;
    {
        const bool branch_taken_0x2e5958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2e5958) {
            ctx->pc = 0x2E5968u;
            goto label_2e5968;
        }
    }
    ctx->pc = 0x2E5960u;
    // 0x2e5960: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2E5960u;
    {
        const bool branch_taken_0x2e5960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e5960) {
            ctx->pc = 0x2E59FCu;
            goto label_2e59fc;
        }
    }
    ctx->pc = 0x2E5968u;
label_2e5968:
    // 0x2e5968: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e5968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e596c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e596cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e5970: 0x90441819  lbu         $a0, 0x1819($v0)
    ctx->pc = 0x2e5970u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571819u));
    // 0x2e5974: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E5974u;
    {
        const bool branch_taken_0x2e5974 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e5974) {
            ctx->pc = 0x2E5988u;
            goto label_2e5988;
        }
    }
    ctx->pc = 0x2E597Cu;
    // 0x2e597c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e597cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e5980: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e5980u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e5984: 0x2810  mfhi        $a1
    ctx->pc = 0x2e5984u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_2e5988:
    // 0x2e5988: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2e5988u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2e598c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e598cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e5990: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2e5990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2e5994: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2e5994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2e5998: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e5998u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e599c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e599cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e59a0: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x2e59a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2e59a4: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x2E59A4u;
    {
        const bool branch_taken_0x2e59a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e59a4) {
            ctx->pc = 0x2E59A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E59A4u;
            // 0x2e59a8: 0x2410003c  addiu       $s0, $zero, 0x3C (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E59FCu;
            goto label_2e59fc;
        }
    }
    ctx->pc = 0x2E59ACu;
    // 0x2e59ac: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2E59ACu;
    {
        const bool branch_taken_0x2e59ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E59B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E59ACu;
        // 0x2e59b0: 0x2410003b  addiu       $s0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e59ac) {
            ctx->pc = 0x2E59FCu;
            goto label_2e59fc;
        }
    }
    ctx->pc = 0x2E59B4u;
label_2e59b4:
    // 0x2e59b4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e59b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e59b8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e59b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e59bc: 0x90441819  lbu         $a0, 0x1819($v0)
    ctx->pc = 0x2e59bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571819u));
    // 0x2e59c0: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E59C0u;
    {
        const bool branch_taken_0x2e59c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e59c0) {
            ctx->pc = 0x2E59C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E59C0u;
            // 0x2e59c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E59D4u;
            goto label_2e59d4;
        }
    }
    ctx->pc = 0x2E59C8u;
    // 0x2e59c8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e59c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e59cc: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e59ccu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e59d0: 0x2010  mfhi        $a0
    ctx->pc = 0x2e59d0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2e59d4:
    // 0x2e59d4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e59d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e59d8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e59d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e59dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e59dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e59e0: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2e59e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2e59e4: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e59e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e59e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e59e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e59ec: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x2e59ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2e59f0: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E59F0u;
    {
        const bool branch_taken_0x2e59f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e59f0) {
            ctx->pc = 0x2E59F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E59F0u;
            // 0x2e59f4: 0x2410002a  addiu       $s0, $zero, 0x2A (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E59FCu;
            goto label_2e59fc;
        }
    }
    ctx->pc = 0x2E59F8u;
    // 0x2e59f8: 0x24100029  addiu       $s0, $zero, 0x29
    ctx->pc = 0x2e59f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
label_2e59fc:
    // 0x2e59fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2e59fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e5a00:
    // 0x2e5a00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e5a00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e5a04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e5a04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e5a08: 0x3e00008  jr          $ra
    ctx->pc = 0x2E5A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E5A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5A08u;
        // 0x2e5a0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E5A08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E5A10u;
}
