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

// Function: sub_00258900
// Address: 0x258900 - 0x258980
void sub_00258900_0x258900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258900_0x258900");
#endif

    ctx->pc = 0x258900u;

    // 0x258900: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x258900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x258904: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x258904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x258908: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x258908u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x25890c: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x25890Cu;
    {
        const bool branch_taken_0x25890c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x258910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25890Cu;
        // 0x258910: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25890c) {
            ctx->pc = 0x258930u;
            goto label_258930;
        }
    }
    ctx->pc = 0x258914u;
    // 0x258914: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x258914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x258918: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x258918u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25891c: 0x9042cde0  lbu         $v0, -0x3220($v0)
    ctx->pc = 0x25891cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x56CDE0u));
    // 0x258920: 0x2463cdbc  addiu       $v1, $v1, -0x3244
    ctx->pc = 0x258920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954428));
    // 0x258924: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x258924u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x258928: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x258928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25892c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x25892cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_258930:
    // 0x258930: 0x38820006  xori        $v0, $a0, 0x6
    ctx->pc = 0x258930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)6);
    // 0x258934: 0x3e00008  jr          $ra
    ctx->pc = 0x258934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258934u;
        // 0x258938: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25893Cu;
    // 0x25893c: 0x0  nop
    ctx->pc = 0x25893cu;
    // NOP
    // 0x258940: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x258940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x258944: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x258944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x258948: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x258948u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x25894c: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x25894Cu;
    {
        const bool branch_taken_0x25894c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x258950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25894Cu;
        // 0x258950: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25894c) {
            ctx->pc = 0x258970u;
            goto label_258970;
        }
    }
    ctx->pc = 0x258954u;
    // 0x258954: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x258954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x258958: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x258958u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25895c: 0x9042cde0  lbu         $v0, -0x3220($v0)
    ctx->pc = 0x25895cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x56CDE0u));
    // 0x258960: 0x2463cdbc  addiu       $v1, $v1, -0x3244
    ctx->pc = 0x258960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954428));
    // 0x258964: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x258964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x258968: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x258968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25896c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x25896cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_258970:
    // 0x258970: 0x38820005  xori        $v0, $a0, 0x5
    ctx->pc = 0x258970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)5);
    // 0x258974: 0x3e00008  jr          $ra
    ctx->pc = 0x258974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258974u;
        // 0x258978: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25897Cu;
    // 0x25897c: 0x0  nop
    ctx->pc = 0x25897cu;
    // NOP
    ctx->pc = 0x258980u;
}
